#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430f160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14203cc30.h"
#include "americas/src/sub_story/game/audio/audio_14205f7b0.h"
#include "americas/src/sub_story/game/peds/peds_14364b010.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465c6250::vf4(struct s_14364b010_2 *a2, struct s_14430f160_2 *a3)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v15;
    uint64_t v3, v4, v16, v24;
    struct s_14430f160_33 *v6;
    uint32_t v8, v11, v12, v13, v17, v18, v20, v22;
    struct s_14430f160_34 *v9, *v10;
    uint128_t v14;
    struct s_14430f160_36 *v19;
    struct s_14430f160_37 *v21;
    struct s_14430f160_38 *v23;
    struct s_1400b25e0_0 *v25;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_14430f160_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (v6 != NULL) {
        v7 = (void *)v6->f0x10_64;
        if (v7 != NULL) {
            *(ptr_u *)local_78 = &local_80;
            *(ptr_u *)&local_78[8] = (void *)sub_14203cc30;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            local_80 = (uint64_t)a2;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            VCALL(v7, 15)(v7, local_78, sub_140004380, sub_1401167b0);
        }
    }
    if (a3->f0x94_32 == 0) {
        if (a3->f0xd4_32 == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_14430f160_34 *)a3->f0xd8_64;
            v8 = v9->f0x0_32;
        }
    } else {
        v10 = ((struct s_140026270_2 *)(((char *)((void *)a3)) + 100));
        v8 = v10->f0x0_32;
    }
    if (a3->f0xc8_32 == 0) {
        if (a3->f0x124_32 == 0) {
            local_84 = 0;
        } else {
            v11 = *(uint32_u *)a3->f0x128_64;
            local_84 = v11;
        }
    } else {
        v12 = a3->f0x98_32;
        local_84 = v12;
    }
    v13 = a3->f0x174_32;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = (void *)a3->f0x178_64;
        v16 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
        while (*(uint32_u *)v15 != 0xf997622b) {
            if (v16 == 12) {
                v14 = 0;
                goto L_b24;
            }
            v15 = ((char *)(v15)) + 12;
            v16 = v16 - 12;
        }
        v14 = *(uint32_u *)(((char *)(v15)) + 4);
    }
L_b24:
    if (a3->f0x124_32 == 0) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)(a3->f0x128_64 + 8);
    }
    if (a3->f0xd4_32 == 0) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)(a3->f0xd8_64 + 8);
    }
    v19 = (struct s_14430f160_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (local_84 != 0) {
        if (v17 != 0) {
            v20 = v19->f0x9c_32;
            if ((uint8_t)sub_14205f7b0(v20, 0, v14) != 0 || v8 == 0 || v18 == 0) {
                v21 = (struct s_14430f160_37 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v20, 0);
                if (v21 != NULL) {
                    v22 = v21->f0x14_32;
                    if (((uint8_t)v22 & 4) == 0) {
                        v21->f0x14_32 = v22 | 4;
                        if ((v21->f0x28_64 | v21->f0x18_64) != 0) {
                            ((fn_t)v21->f0x30_64)(((char *)((void *)v21)) + 24, 34, v14);
                        }
                    }
                }
                v23 = (struct s_14430f160_38 *)sub_140656e00(((void *)(a2->f0x40_64)));
                if (v23 != NULL) {
                    sub_1402f0750(((struct class_14633aab0 *)(v23->f0x50_64)), 0x87059d92);
                }
                ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf12(v19, a2, local_84, v17, ((uint64_t)(a3)));
                goto L_b43;
            }
        }
    }
    if (v8 != 0) {
        if (v18 != 0) {
            ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf13(v19, a2, v8, v18, ((uint64_t)(a3)));
        }
    }
L_b43:
    v24 = sub_144e6ea40(v19->f0x9c_32);
    if (v24 != 0) {
        v25 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v24)));
        sub_1400b25e0(v25, 0x3d3aabb52);
        sub_1400b25e0(v25, 0x3abedce49);
        v24 = sub_1400b25e0(v25, 0x3f5786543);
    }
    return v24;
}
