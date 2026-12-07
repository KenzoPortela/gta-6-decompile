#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"
#include "americas/src/sub_story/game/network/network_141a587c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

int8_t sub_141a58580(struct s_141a58580_0 *a1, struct s_141a58580_1 *a2, struct s_141a58580_2 *a3, uint32_t a4)
{
    struct s_141a58580_32 *v1;
    struct s_141a58580_35 *v2;
    uint32_t v3, v5, v7, v8;
    struct s_141a58580_34 *v4;
    struct s_141a58580_33 *v6;
    uint128_t v9, v10, v11;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (a4 != 4) {
        if (a4 - 2 > 1) {
            if (a4 != 1) {
                return 0;
            }
            v1 = (struct s_141a58580_32 *)sub_140871a00();
            if (v1 == NULL) {
                return 0;
            }
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            local_7c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            ((struct class_146215810 *)((struct class_146215810 *)v1))->ctor(&local_7c);
            v1->f0x0_64 = (uint64_t)&g_1462af630;
            v1->f0x10_32 = 14;
        } else {
            v1 = (struct s_141a58580_32 *)sub_140871a00();
            if (v1 == NULL) {
                return 0;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_7c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            ((struct class_146215810 *)((struct class_146215810 *)v1))->ctor(&local_7c);
            v1->f0x0_64 = (uint64_t)&g_1462afab0;
            v1->f0x10_32 = 13;
        }
    } else {
        v1 = (struct s_141a58580_32 *)sub_140871a00();
        if (v1 == NULL) {
            return 0;
        }
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        local_7c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        ((struct class_146215810 *)((struct class_146215810 *)v1))->ctor(&local_7c);
        v1->f0x0_64 = (uint64_t)&g_1462aff30;
        v1->f0x10_32 = 15;
    }
    v8 = a1->f0x78_32;
    if (v8 != 0) {
        if ((uint32_t)sub_144dc06c0(v8) <= 2999) {
            local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v9 = v_fsub32x4(local_58, local_48);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)sub_144e52850(a3->f0x9c_32) == 0) goto L_b8;
                if (sub_1452e6fb0(a3, 0, 0) == 0) goto L_b8;
            }
        }
    }
    v1->f0xd0_8 = 1;
    a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
L_b8:
    v1->f0x28_8 = v1->f0x28_8 | 0x10;
    sub_140871790(a2->f0x9c_32, v1);
    return 1;
}
