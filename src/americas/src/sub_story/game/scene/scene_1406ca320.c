#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void *sub_1406ca320(struct s_1406ca320_0 *a1)
{
    struct s_1406ca320_32 *v1;
    struct s_1406ca320_33 *v2;

    v1 = (struct s_1406ca320_32 *)sub_144e2a320(a1->f0x9c_32);
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1406ca320_33 *)v1->f0x20_64;
            if (v2 == NULL) {
                return (void *)a1;
            }
            v1 = (struct s_1406ca320_32 *)sub_144e2a320(v2->f0x9c_32);
            a1 = (struct s_1406ca320_0 *)v2;
        }
    }
    return (void *)a1;
}
