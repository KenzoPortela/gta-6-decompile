#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void *sub_144efd1d0(struct s_144efd1d0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_144efd1d0_32 *v2;
    uint32_t v3;
    struct s_144efd1d0_34 *v4;
    int32_t v5;
    void *v6, *v9;
    uint64_t v7;
    struct s_144efd1d0_35 *v8;
    struct s_144efd1d0_33 *v10;

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_144efd1d0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 != NULL && (v2->f0xb79_8 & 8) != 0) {
            return sub_1450021b0(v2->f0x688_64);
        }
    } else {
        if (v1 == 4) {
            return sub_144efd290(a1);
        }
        if (v1 != 2) {
            return NULL;
        }
        v3 = a1->f0x9c_32;
        if (a2 != 0) {
            v4 = (struct s_144efd1d0_34 *)sub_14515d910(v3);
            if (v4 != NULL) {
                v5 = v4->f0x94_32;
                if (v5 >= 1) {
                    v6 = (void *)v4->f0x98_64;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)(v6 + (v7 << 3));
                        if (v8 != NULL) {
                            v9 = (void *)v8->f0x110_64;
                            if (v9 != NULL) {
                                return v9;
                            }
                        }
                        v7 = v7 + 1;
                    } while ((uint64_t)v5 != v7);
                }
            }
        }
        v10 = (struct s_144efd1d0_33 *)sub_144db7a10(v3);
        if (v10 != NULL) {
            return (void *)v10->f0x3f0_64;
        }
    }
    return NULL;
}
