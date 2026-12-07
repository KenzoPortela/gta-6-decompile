#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410248c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d2d0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662f0b0::vf2()
{
    uint32_t v1;
    struct s_141024900_0 *v2;
    uint64_t v3;

    v1 = this->f0x74_32;
    if (v1 != 0) {
        v2 = (struct s_141024900_0 *)this->f0x80_64;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_141024900(v2, this);
            v2 = ((struct s_141024900_0 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    return;
}

uint64_t sub_141024900(struct s_141024900_0 *a1, struct class_14662f0b0 *a2)
{
    uint128_t xmm8;
    void *v1, *v4, *v6, *v7, *v13, *v14, *v15, *v16;
    uint128_t v2, v8, v9, v10, v11, v12;
    struct s_1409519a0_0 *v3;
    struct s_1400746e0_0 *v5;
    struct s_141024900_33 *v17;
    uint64_t v18;
    uint32_t v19;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    local_3f8 = v2;
    if ((uint8_t)sub_140c3d2d0(&local_3f8) == 0) {
        *(uint64_u *)local_3e8 = a1->f0x10_64;
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3e8)));
        if (v3 != NULL) {
            v3 = (struct s_1409519a0_0 *)sub_1409519a0(v3, 1, 0x7585d45d);
        }
    } else {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint8_t *)&local_6e[22] = 0;
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
            v4 = (void *)sub_140007d70(((struct class_1465fb480 *)(a2->f0x40_64)));
            v5 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
            if (v5 == NULL) {
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
            } else if ((uint8_t)sub_1400746e0(v5, a1->f0x0_32, &local_3fc) == 0) {
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
            } else {
                *(uint32_u *)&local_3e8[768] = (uint32_t)sub_141024b60(local_3fc);
            }
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a2)), *(uint64_u *)(a1->f0x8_64 + 4), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 16)), local_3e8, 1);
            sub_144de1380(local_6e);
        }
        v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            v8 = v_shuffle32x4(v2, 0, 4, 5, 2, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            VTCALL(v7, 3)(v6, 0x8378ec7c, v7, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11));
            v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
            v14 = *(ptr_u *)v13;
            VTCALL(v14, 3)(v13, 0xf2fdb384, v14);
            v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 3)(v15, 0x8ff7e5a7, v16);
            v17 = (struct s_141024900_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
            v18 = sub_14083c1e0(v17->f0x58_32, v17->f0x7f_8);
            VCALL(v17, 3)(v17, 0xf678e23, insert128(xmm8, as_u32((float)(int64_t)(uint64_t)(uint32_t)v18 * 0.001f), 0, 32));
        }
        v19 = *(uint32_u *)&g_14abbef40;
        a1->f0x30_32 = v19;
        v3 = (struct s_1409519a0_0 *)(uint64_t)v19;
    }
    *(uint128_t *)v1 = 0;
    return (uint64_t)v3;
}
