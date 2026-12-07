#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"

int32_t sub_1403948d0(struct s_1403948d0_0 *a1, void *a2)
{
    struct s_1403948d0_32 *v1;
    struct s_1403948d0_33 *v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_1403948d0_32 *)sub_144fdddd0(a1->f0x48_32, a1->f0x4c_32);
    if (v1 != NULL) {
        v2 = (struct s_1403948d0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x70_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = *(uint32_u *)v3;
                *(uint32_u *)a2 = v4;
                return v4;
            }
        }
    }
    v3 = (void *)a1 + 24;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)a2 = v4;
    return v4;
}
