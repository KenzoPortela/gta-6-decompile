#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void *sub_145001f10(struct s_145001f10_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145001f10_39 *v1;
    uint32_t v2, v4, v5, v11, v14, v17, v18;
    struct s_145001f10_36 *v3;
    uint64_t v6, v7, v10, v15, v20;
    struct s_145001f10_37 *v8;
    struct s_145001f10_38 *v9;
    void *v12, *v13, *v19;
    struct s_145001f10_35 *v16;
    uint8_t local_54[4];
    uint8_t local_50[16];

    v1 = (struct s_145001f10_39 *)sub_1450021f0(a1->f0x234_32, a1->f0xb30_32);
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_145001f10_39 *)sub_145002240(a1->f0x238_32, a1->f0xb38_32);
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = a1->f0x980_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    return (void *)(v6 + v4 * v3->f0x8_32);
                }
            }
        }
    }
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2 != 0) {
        v8 = (struct s_145001f10_37 *)sub_144da10f0(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            v9 = (struct s_145001f10_38 *)sub_144f3ea40(v8->f0x650_64, 1);
            if (v9 != NULL) {
                v10 = v9->f0xa70_64;
                sub_140073530(local_50, v10, v10 >> 32);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) != 0) {
                    v1 = (struct s_145001f10_39 *)sub_141792f50(local_50, local_54);
                    if (v1 != NULL && v1->f0x30_8 == 2) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
    v11 = a1->f0x14c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x150_64;
        v13 = v12 + (uint64_t)v11 * 12;
        for (;;) {
            if (*(uint32_u *)(v12 + 4) == 0x9f279f61) {
                v14 = *(uint32_u *)v12;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) == v18) {
                                v19 = (void *)v16->f0x0_64;
                                if (v19 != NULL && *(uint8_t *)(v19 + (uint32_t)v15 * v16->f0x8_32 + 48) == 2) {
                                    v1 = (struct s_145001f10_39 *)sub_1450fb340(v14);
                                    return (void *)v1;
                                }
                            }
                        }
                    }
                }
            }
            v12 = v12 + 12;
            if (v12 == v13) break;
        }
    }
    v20 = *(uint32_u *)(v7 + 156);
    for (;;) {
        v1 = (struct s_145001f10_39 *)sub_144de6230(v20);
        if (v1 == NULL) break;
        if (v1->f0x30_8 == 2) {
            return (void *)v1;
        }
        v20 = *(uint32_u *)((void *)v1 + 156);
    }
    if (a3 != 0) {
        v1 = (struct s_145001f10_39 *)sub_144ecd460(a1->f0x8_64);
        if (v1 != NULL && v1->f0x30_8 == 2) {
            return (void *)v1;
        }
    }
    v1 = (struct s_145001f10_39 *)sub_1450021b0(a1->f0x688_64);
    if (v1 != NULL) {
        for (;;) {
            if (v1->f0x30_8 == 2) {
                return (void *)v1;
            }
            v1 = (struct s_145001f10_39 *)sub_144de6230(*(uint32_u *)((void *)v1 + 156));
            if (v1 == NULL) {
                return NULL;
            }
        }
    }
    return NULL;
}
