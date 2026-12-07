#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133b3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/scene/scene_1405e8b40.h"
#include "americas/src/sub_story/game/scene/scene_14133b5e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

uint64_t class_1463a2e10::vf20(void *a2, struct s_1400016d0_33 *a3)
{
    struct class_1463a2e10 *self = this;
    uint32_t v1;
    struct s_1405e6610_0 *v2;
    uint64_t v3, v4;
    struct s_14133b3e0_32 *v5;
    void *v6;
    uint8_t local_84[4];
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[64];

    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), local_84, ((char *)((void *)self)) + 44, ((char *)((void *)self)) + 40);
    v1 = self->f0x48_32;
    v2 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    v3 = self->vt->vf26(self, a2, v1 == 0 ? (uint64_t)local_84 : (uint64_t)&self->f0x48_32, v1 != 0);
    sub_14133b5e0(v2, ((struct s_140696c40_1 *)(local_80)), (uint32_t)v3, 0);
    v4 = sub_144da31b0(((struct s_140837590_37 *)(local_80)));
    if (v4 != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        sub_14133b4f0(self, a3, local_84, ((struct s_140066da0_32 *)(local_68)));
        v5 = (struct s_14133b3e0_32 *)sub_144da31b0(((struct s_140837590_37 *)(local_80)));
        v6 = (void *)(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_78 = *(uint128_t *)&local_68[48];
        v4 = sub_145020110(((struct s_14501fd90_1 *)(v6)), &local_78, 1);
    }
    return v4;
}

void sub_14133b4f0(struct class_1463a2e10 *a1, struct s_14133b4f0_1 *a2, void *a3, struct s_14133b4f0_3 *a4)
{
    struct s_1400746e0_0 *v1;
    uint128_t v2, v3, v4, v6, v7;
    void *v5;
    v256_t v8;
    uint32_t local_2c;

    if (*(uint32_u *)a3 != 0) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            v1 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
            if (v1 != NULL) {
                local_2c = 0;
                if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)a3, &local_2c) != 0) {
                    sub_145026220(v1, local_2c, a4);
                    v2 = a1->f0x30_32;
                    v3 = a1->f0x34_32;
                    v4 = a1->f0x38_32;
                    v5 = ((char *)((void *)a4)) + 48;
                    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&a4->f0x20_64, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 16), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)v5)));
                    return;
                }
            }
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(v256_u *)(((char *)((void *)a2)) + 64);
    a4->f0x20_64 = a2->f0x60_64;
    a4->f0x28_64 = a2->f0x68_64;
    *(v256_u *)a4 = v8;
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    return;
}
