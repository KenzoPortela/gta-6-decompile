#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141110ea0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/animation/animation_141110f60.h"
#include "americas/src/sub_story/game/animation/animation_141110fc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

uint64_t sub_141110ea0(struct s_141110ea0_0 *a1, struct s_141110ea0_1 *a2)
{
    struct s_141110ea0_32 *v1;
    uint32_t v2, v3, v8;
    void *v4, *v9, *v12;
    uint64_t v5, v6, v10, v11;
    struct s_140bea410_0 *v7;

    v1 = (struct s_141110ea0_32 *)a2->f0x8_64;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        if (v2 != 1) {
            return (uint64_t)v1;
        }
        v3 = v1->f0x2c_32;
        if (v3 == 0) {
            return (uint64_t)v1;
        }
        v4 = (void *)v1->f0x30_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        for (;;) {
            v1 = (struct s_141110ea0_32 *)sub_144fcd1c0(*(uint32_u *)(v4 + v6));
            if (v1 != NULL) {
                v7 = *(ptr_u *)((void *)v1 + 384);
                if (v7 != NULL) {
                    sub_140bea410(v7, 1);
                }
                v1 = (struct s_141110ea0_32 *)sub_141110fc0(v1, 1);
            }
            v6 = v6 + 4;
            if (v5 == v6) break;
        }
    } else {
        v8 = v1->f0x2c_32;
        if (v8 == 0) {
            return (uint64_t)v1;
        }
        v9 = (void *)v1->f0x30_64;
        v10 = (uint64_t)v8 << 2;
        v11 = 0;
        do {
            v12 = v9 + v11;
            sub_141110f60(*(uint32_u *)v12);
            v1 = (struct s_141110ea0_32 *)sub_144fcd1c0(*(uint32_u *)v12);
            if (v1 != NULL) {
                *(uint8_t *)((void *)v1 + 276) = 1;
                v1 = (struct s_141110ea0_32 *)sub_141110fc0(v1, 0);
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    return (uint64_t)v1;
}
