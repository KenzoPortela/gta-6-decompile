#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b68d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6be0.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1417b68d0(struct s_1417b68d0_0 *a1, struct s_1417b6c00_0 *a2)
{
    struct s_140cebb50_0 *v1;
    void *v2, *v12;
    uint32_t v3, v5, v6, v9, v10, v11, v13, v14, v16, v17, v18, v20, v21;
    uint64_t v4, v25;
    struct s_1417b68d0_32 *v7;
    struct s_1417b68d0_33 *v8;
    struct s_1417b68d0_34 *v15;
    struct s_1417b68d0_35 *v19;
    uint8_t v22, v27, v28;
    struct s_1417b6c00_1 *v23;
    struct s_140ac8600_0 *v24;
    struct s_14120a580_1 *v26;
    uint8_t local_7a;
    uint8_t local_79[17];
    uint8_t local_68[24];
    uint32_t local_4c;
    uint64_t local_48;

    *(uint128_t *)local_68 = 0;
    v1 = (struct s_140cebb50_0 *)sub_1417b6be0(a1->f0x18_64);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        *(uint64_u *)&local_79[1] = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v2 = NULL;
        do {
            v7 = (struct s_1417b68d0_32 *)sub_140cebb50(v1, v3);
            if ((((void *)v7 == a1) | (v7 == NULL)) != 0) goto continue_b3;
            *(uint64_u *)&local_79[9] = v4;
            v8 = (struct s_1417b68d0_33 *)v7->f0x8c8_64;
            if (v8 != NULL) {
                *(ptr_u *)&local_68[16] = v7;
                v9 = v8->f0x4_32;
                if (v9 != 0) {
                    if (*(uint32_u *)&local_79[9] != v5) {
                        v10 = v9;
                    } else {
                        v11 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                        v2 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                        if (v5 != 0) {
                            memcpy(v2, *(uint64_u *)&local_79[1], (uint64_t)v5 << 2);
                        }
                        if (*(uint64_u *)&local_79[1] != 0) {
                            sub_144d9c130(*(uint64_u *)&local_79[1]);
                        }
                        *(ptr_u *)&local_68[8] = v2;
                        *(ptr_u *)&local_79[1] = v2;
                        *(uint32_u *)local_68 = v11;
                        v10 = v8->f0x4_32;
                        v6 = v11;
                        v5 = v11;
                    }
                    v12 = *(ptr_u *)&local_79[1];
                    v13 = *(uint64_u *)&local_79[9];
                    v14 = v13 + 1;
                    *(uint32_u *)&local_68[4] = v14;
                    *(uint32_u *)(v12 + ((uint64_t)v13 << 2)) = v10;
                    *(uint64_u *)&local_79[9] = v14;
                }
                v7 = *(ptr_u *)&local_68[16];
            }
            v15 = (struct s_1417b68d0_34 *)sub_141315870(v7);
            if (v15 == NULL) {
                v4 = *(uint64_u *)&local_79[9];
                goto continue_b3;
            }
            *(ptr_u *)&local_68[16] = v15;
            v16 = v15->f0x4_32;
            if (v16 == 0) {
                v4 = *(uint64_u *)&local_79[9];
            } else {
                if (*(uint32_u *)&local_79[9] != v6) {
                    v5 = v6;
                    v17 = v16;
                } else {
                    v18 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                    v2 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                    if (v6 != 0) {
                        memcpy(v2, *(uint64_u *)&local_79[1], (uint64_t)v6 << 2);
                    }
                    if (*(uint64_u *)&local_79[1] != 0) {
                        sub_144d9c130(*(uint64_u *)&local_79[1]);
                    }
                    v19 = *(ptr_u *)&local_68[16];
                    *(ptr_u *)&local_68[8] = v2;
                    *(uint32_u *)local_68 = v18;
                    v5 = v18;
                    v17 = v19->f0x4_32;
                }
                v20 = *(uint64_u *)&local_79[9];
                *(ptr_u *)&local_79[1] = v2;
                v21 = v20 + 1;
                *(uint32_u *)&local_68[4] = v21;
                *(uint32_u *)(v2 + ((uint64_t)v20 << 2)) = v17;
                v4 = v21;
                v6 = v5;
            }
        continue_b3:
            v3 = v3 + 1;
        } while (v3 != 4);
    }
    v22 = a1->f0x230_8 & 0x13;
    v23 = (struct s_1417b6c00_1 *)a1->f0x10_64;
    v24 = (struct s_140ac8600_0 *)a1->f0x238_64;
    local_7a = 0;
    *(uint8_t *)local_79 = 255;
    local_48 = 0;
    v25 = sub_1417b6c00(a2, v23, v24, v22 != 0, &local_48, local_79, &local_7a, 1, local_68, (void *)a1 + 2328, 6);
    v26 = (struct s_14120a580_1 *)local_48;
    if (((v26 != NULL) & (uint8_t)v25) == 1) {
        v27 = local_7a;
        v28 = *(uint8_t *)local_79;
        sub_14120a580(&local_4c, v26);
        sub_1417b7110(a1, local_4c, v28, v27, 0, 0, 0);
        v2 = *(ptr_u *)&local_68[8];
    } else {
        v26 = NULL;
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return (uint64_t)v26;
}
