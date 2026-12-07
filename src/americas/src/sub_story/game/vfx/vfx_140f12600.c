#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5020.h"

void sub_140f12600(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140f12650_0 *v5;

    v1 = *(uint32_u *)&g_14928d7d4;
    if (v1 == 0) {
        *(uint32_u *)&g_14928d7d4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14928d7d8;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = (struct s_140f12650_0 *)sub_144f1f810(*(uint32_u *)(v2 + v4));
        if (v5 != NULL) {
            sub_140f12650(v5);
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    *(uint32_u *)&g_14928d7d4 = 0;
    return;
}

void sub_140f12650(struct s_140f12650_0 *a1)
{
    struct s_1454d5020_0 *v1;
    uint32_t v2, v10, v17;
    struct s_140f12650_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v11, v12, v14, v15, v16;
    struct s_140f12650_33 *v5;
    int32_t v13;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1454d5020_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 125);
    if (v1 != NULL) {
        sub_1454d5020(v1, a1);
    }
    if (*(uint8_t *)&g_149283b50 != 0) {
        return;
    }
    if (*(uint64_u *)&g_14927f928 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 == *(uint32_u *)&g_14928d7bc) {
        return;
    }
    v3 = *(ptr_u *)&g_149276e58;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == 0) {
        return;
    }
    sub_144ebabe0(&local_58);
    v4 = *(uint128_t *)((void *)a1 + 160);
    v5 = *(ptr_u *)&g_14927f928;
    v6 = insert128(*(uint128_u *)((void *)a1 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v4, 64, 64);
    v7 = v_shuffle32x4(v4, v4, 0, 1, 5, 5);
    v8 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = *(uint32_u *)(v5->f0x38_8 == 0 ? (uint64_t)v5 : (uint64_t)v5 + 60) + 32;
    v11 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(local_58, v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9));
    v12 = v_fmul32x4(v11, v11);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > (float)(int32_t)(v10 * v10)) {
        v13 = (uint32_t)sub_1400f5030();
        if (v13 <= 0) {
            return;
        }
        sub_140e04e90(&local_68);
        v14 = local_68;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
            return;
        }
        v15 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v14, v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9));
        v16 = v_fmul32x4(v15, v15);
        if (!((float)(v13 * v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
            return;
        }
    }
    v17 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14928d7bc = v2;
    *(uint32_u *)&g_14928d7c0 = v17;
    return;
}
