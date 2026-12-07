#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e3f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/physics/physics_1455b8160.h"
#include "americas/src/sub_story/game/physics/physics_1455b8210.h"
#include "americas/src/sub_story/game/physics/physics_1455b8420.h"

void sub_142e3f980(struct s_142e3f980_0 *a1, void *a2)
{
    struct s_142e3f980_32 *v1;
    uint128_t v2, v3, v30, v31;
    struct s_142e3f980_33 *v4;
    uint32_t v5, v15, v20, v24, v25, v27, v28;
    void *v6, *v7, *v10, *v11, *v16, *v17;
    struct s_142e3f980_34 *v8;
    uint8_t v9;
    struct s_142e3f980_35 *v12;
    uint64_t v13, v14, v18, v19, v23, v26, v29;
    struct s_142e3f980_37 *v21;
    int32_t v22;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_142e3f980_32 *)a1->f0x0_64;
    v2 = a1->f0x14_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(ptr_u *)&local_144[4] = a2;
    v4 = (struct s_142e3f980_33 *)sub_144e68150(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x308_64;
    v7 = v6 + ((uint64_t)v5 << 3);
    do {
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x70_8;
        if (v9 == 0) goto continue_b29;
        v10 = (void *)v8->f0x30_64;
        v11 = v10 + ((uint64_t)v9 << 3);
        do {
            v12 = *(ptr_u *)&g_149a631e8;
            if (v12 == NULL) goto continue_b28;
            v13 = *(uint64_u *)(*(uint64_u *)v10 + 16);
            v14 = *(uint64_u *)sub_1403744e0(v13);
            if (v14 == 0) goto continue_b28;
            if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                v15 = v12->f0x14_32;
                if (v15 == 0) goto continue_b28;
                v16 = (void *)v12->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = (uint64_t)v15 << 2;
                v19 = 0;
                for (;;) {
                    v20 = *(uint32_u *)(v16 + v19);
                    v21 = v17 + v20;
                    if (*(uint64_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == v14) break;
                    v19 = v19 + 4;
                    if (v18 == v19) goto continue_b28;
                }
            } else {
                v22 = v12->f0x14_32 - 1;
                if (v22 < 0) goto continue_b28;
                v16 = (void *)v12->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v23 = (uint32_t)v22;
                for (;;) {
                    v24 = (uint32_t)(v19 + v23) >> 1;
                    v25 = *(uint32_u *)(v16 + ((uint64_t)v24 << 2));
                    v21 = v17 + v25;
                    v26 = *(uint64_u *)((v25 != 0 ? (uint64_t)v21 : (uint64_t)v25) + 32);
                    if (v26 == v14) break;
                    if (v26 > v14) {
                        v23 = v24 - 1;
                    } else {
                        v19 = v24 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v23) goto continue_b28;
                }
            }
            if (v21 == NULL || v21->f0x19_8 != 1) goto continue_b28;
            v27 = *(uint32_u *)sub_1404248f0(v13);
            if (v27 == 0) goto continue_b28;
            *(uint32_u *)local_144 = 0xffffffff;
            sub_1400746e0(VCALL(v1, 21)(v1, v16, v17, v19), v27, local_144);
            v28 = *(uint32_u *)local_144;
            if (v28 == -1) goto continue_b28;
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            VCALL(v1, 27)(v1, v28, local_f8);
            v29 = sub_144e9e090(v21->f0x10_64);
            v30 = v_fadd32x4(v3, *(uint128_u *)(v29 + 16));
            v31 = v_fsub32x4(*(uint128_t *)v29, v3);
            local_108 = v30;
            local_118 = v31;
            if ((uint8_t)sub_1455b8210(a1, &local_118, &local_108, local_f8) == 0) {
                local_128 = v30;
                local_138 = v31;
                sub_1455b8420(a1->f0x0_64, &local_138, &local_128, local_f8, local_b8);
                if ((uint8_t)sub_1455b8160(*(uint64_u *)&local_144[4], local_b8, 4) == 0) {
                    return;
                }
            }
        continue_b28:
            v10 = v10 + 8;
        } while (v10 != v11);
    continue_b29:
        v6 = v6 + 8;
    } while (v6 != v7);
    return;
}
