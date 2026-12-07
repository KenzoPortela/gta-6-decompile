#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1453b5ee0(struct s_1453b5ee0_0 *a1)
{
    void *v1;
    struct s_144e25680_0 *v2;
    uint64_t v3;

    v1 = (void *)sub_144fbe030(a1->f0x7e_8);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e25680_0 *)sub_145310cd0(a1->f0x8_64);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 80);
        if (v3 != (uint64_t)sub_1453b5f50) {
            ((fn_t)v3)(v1, v2, a1); return;
        }
        sub_1453b5f50(80, v2, a1); return;
    }
    return;
}

void sub_1453b5f50(uint64_t a1, struct s_144e25680_0 *a2, struct s_1453b5f50_2 *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a3->f0x40_64 + 60);
    sub_145219530(a2, v1 != 255 ? (uint32_t)v1 : 0xffffffff); return;
}
