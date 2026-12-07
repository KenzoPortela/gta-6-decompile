#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a9f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void *sub_14433a9f0(struct s_14433a9f0_0 *a1)
{
    struct s_14433a9f0_32 *v1;
    void *v2;

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_14433a9f0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144eb7510(v1->f0x650_64, 443);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                return v2;
            }
        }
    }
    return NULL;
}
