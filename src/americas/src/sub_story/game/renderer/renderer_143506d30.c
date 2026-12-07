#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143506d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int8_t class_14641a8b0__vf1(uint64_t a1, struct s_143506d30_1 *a2)
{
    struct s_143506d30_32 *v1;
    uint64_t v2;

    v1 = (struct s_143506d30_32 *)a2->f0x168_64;
    if (v1 != NULL) {
        v2 = sub_144f47580(v1->f0x9c_32, 0, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
