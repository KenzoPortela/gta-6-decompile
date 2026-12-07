#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14472ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_14472ea20(struct class_146670a50 *a1)
{
    uint32_t v1, v9, v11, v12, v13, v19;
    struct s_14472ea20_33 *v2;
    struct s_14472ea20_34 *v3;
    uint16_t v4;
    void *v5, *v14, *v15;
    struct s_14472ea20_35 *v6;
    struct s_14472ea20_32 *v7;
    uint64_t v8;
    struct s_14472ea20_36 *v10;
    uint128_t v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 15 && v1 != 5) {
        return 0;
    }
    v2 = (struct s_14472ea20_33 *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x2b58_32 != 1) {
        return 0;
    }
    v3 = (struct s_14472ea20_34 *)VCALL(v2, 43)(v2);
    if (v3 != NULL && v3->f0x6138_64 != 0) {
        return 0;
    }
    v4 = v2->f0x20_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v2->f0x18_64;
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = (struct s_14472ea20_32 *)a1->f0x10_64;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (struct s_14472ea20_36 *)sub_1454382e0(v5, v4, (uint32_t)v8);
        if (v10 == NULL) goto continue_b17;
        v11 = v10->f0x58_32;
        if (v11 == 0x1ffff) goto continue_b17;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v6->f0x30_32) != 0) goto continue_b17;
        if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b17;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) goto continue_b17;
        v15 = v14 + v12 * v6->f0x8_32;
        if (v15 == v7) goto continue_b17;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v15 + 32) + 612)) == 0) goto continue_b17;
        local_98 = *(uint128_t *)(v15 + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)((void *)v7 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v16 = v_fsub32x4(local_78, local_88);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 225.0f) goto continue_b17;
        if (v9 == 1) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v9 = 1;
    continue_b17:
        v19 = (uint32_t)v8 + 1;
        v8 = v19;
    } while (v4 != v19);
    return 0;
}
