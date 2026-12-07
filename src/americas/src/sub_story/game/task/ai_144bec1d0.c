#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_144bec1d0(struct s_144bec1d0_0 *a1)
{
    uint32_t v1;
    struct s_144f01450_0 *v2;
    struct s_144bec1d0_32 *v3;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_144bec1d0_32 *)sub_144f01450(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                sub_140e81c00(*(uint64_u *)(v3->f0xfb8_64 + 56), &local_c);
                v1 = local_c;
            }
        }
    }
    return v1;
}
