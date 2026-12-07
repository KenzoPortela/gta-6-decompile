#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142355800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/network/network_142263350.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142355800(struct s_142355800_0 *a1)
{
    struct s_142355800_32 *v1;
    uint32_t v2;
    struct s_142355800_33 *v3, *v4;
    bool v5;
    void *v6;
    struct s_142355800_34 *v7;
    struct s_142355800_35 *v8;
    struct s_142355800_36 *v9, *v10;
    struct s_142355800_37 *v11, *v12;
    struct s_142355800_38 *v13;
    uint64_t v14;
    uint64_t local_20;

    sub_142354a70(a1);
    v1 = (struct s_142355800_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_142355800_33 *)a1->f0x480_64;
    if (v3 != NULL) {
        v4 = (struct s_142355800_33 *)atomic_cas64((uint64_t)&a1->f0x480_64, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = ((char *)((void *)a1)) + 1120;
            v7 = (struct s_142355800_34 *)v3->f0x18_64;
            for (; v7 != NULL; v7 = ((struct s_142355800_34 *)(v7->f0x0_64))) {
                v8 = (struct s_142355800_35 *)v7->f0x8_64;
                if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                    v7->f0x8_64 = v8->f0x10_64;
                    v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                }
            }
            v9 = (struct s_142355800_36 *)v3->f0x0_64;
            if (v9 == v6) {
                v3->f0x0_64 = v9->f0x10_64;
                a1->f0x470_64 = 0;
                v10 = (struct s_142355800_36 *)v3->f0x0_64;
                if (v10 == NULL) {
                    v3->f0x8_64 = 0;
                } else {
                    v10->f0x18_64 = 0;
                }
            } else {
                v11 = (struct s_142355800_37 *)v3->f0x8_64;
                if (v11 == v6) {
                    v3->f0x8_64 = v11->f0x18_64;
                    a1->f0x478_64 = 0;
                    v12 = (struct s_142355800_37 *)v3->f0x8_64;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                } else {
                    v13 = (struct s_142355800_38 *)a1->f0x470_64;
                    *(ptr_u *)(a1->f0x478_64 + 16) = v13;
                    v13->f0x18_64 = a1->f0x478_64;
                    *(uint128_u *)&a1->f0x470_64 = 0;
                }
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 800)))->dtor();
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 496)))->dtor();
    sub_142263350(((struct s_142263350_0 *)(((char *)((void *)a1)) + 152)));
    a1->f0x8c_32 = 0;
    v14 = a1->f0x90_64;
    sub_144fc9930(&local_20, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_20);
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x90_64 = 0;
    ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor();
    return;
}
