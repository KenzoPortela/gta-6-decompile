#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145747db0(struct class_14640f810 *a1)
{
    struct s_145747db0_33 *v1;
    struct s_140a00f00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    sub_144ecf9d0(a1);
    v1 = (struct s_145747db0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1409c4a90(v2, 0, 0);
    }
    sub_14125c300(a1, 0, 0, 0);
    sub_1454640f0(a1, 12, 0);
    sub_1454640f0(a1, 15, 1);
    sub_1454640f0(a1, 16, 0);
    sub_140881990(a1->f0x10_64, 0xdfff0cc9, 0, __noarg);
    sub_140881990(a1->f0x10_64, 0x1dfbbb00, 0, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)((void *)a1 + 608) = 0;
    a1->f0x26d_64 = 0;
    a1->f0x278_64 = 0x100000002;
    sub_14125c3e0(a1, 0, 2, 0, 0);
    v3 = *(uint128_t *)((void *)a1 + 1120);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        local_78 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fsub32x4(v3, local_68);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        sub_1452444e0(local_58, &local_88);
        sub_14125bab0(a1, local_58, 2);
    }
    sub_1411e61f0(a1, 0xffffffff);
    sub_144ecf9b0();
    return;
}
