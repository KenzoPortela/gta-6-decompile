#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/scene/scene_142961770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1419b3c10(struct s_1419b3c10_0 *a1)
{
    uint32_t v1, v3, v4, v7, v10, v11, v16, v18, v19, v21, v22;
    struct s_1419b3c10_32 *v2;
    void *v5, *v6, *v12, *v13, *v20;
    uint64_t v8, v14;
    struct s_1419b3c10_34 *v9;
    struct s_1455ba040_0 *v15;
    struct s_1419b3c10_33 *v17;
    uint8_t local_11;

    v1 = a1->f0x154_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if (a1->f0x118_32 != 0) {
                        v7 = a1->f0x150_32;
                        v8 = (uint64_t)v7 & 0x1ffff;
                        if (v8 != 0x1ffff) {
                            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                            if (v9 != NULL) {
                                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                                    v11 = v9->f0x30_32;
                                    if ((v10 & v11) == v11) {
                                        v12 = (void *)v9->f0x0_64;
                                        if (v12 != NULL) {
                                            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                                                v14 = sub_144e6ea40(*(uint32_u *)(((char *)(v13)) + 156));
                                                if (v14 != 0) {
                                                    v15 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v14)));
                                                    local_11 = 255;
                                                    sub_14128a220(v15, 0xbc337ba, ((uint64_t)(sub_142961770)), a1, ((uint64_t)(&local_11)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    a1->f0x154_32 = 0x1ffff;
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(v6)));
                }
            }
        }
    }
    v16 = a1->f0x158_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v20 + v18 * v17->f0x8_32)))->class_14633e180__vf79_off1();
                    a1->f0x158_32 = 0x1ffff;
                }
            }
        }
    }
    v21 = a1->f0xfc_32;
    if (v21 != -1) {
        sub_141276940(v21);
        a1->f0xfc_32 = 0xffffffff;
    }
    a1->f0x150_32 = 0x1ffff;
    v22 = a1->f0xf8_32;
    if (v22 != -1) {
        sub_141276940(v22);
        a1->f0xf8_32 = 0xffffffff;
    }
    a1->f0x138_8 = 0;
    return;
}
