#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e4b980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3240.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_144e4b980(void)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149eddd18;
    v2 = *(ptr_u *)&g_149eddd20;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        sub_144e4b9f0(*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8));
        for (;;) {
            v5 = (uint32_t)v3 + 1;
            if (v5 >= v1) {
                if (v5 == v1) {
                    return;
                }
                v3 = v5;
            } else {
                if (*(uint64_u *)(v2 + ((uint64_t)v5 << 4)) != 0) break;
                v3 = v5;
            }
        }
        v3 = v5;
    }
}

void sub_144e4b9f0(struct s_1452f3240_0 *a1)
{
    sub_1452f3240(a1);
    sub_1453085a0(a1); return;
}
