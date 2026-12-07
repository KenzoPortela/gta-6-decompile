#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_144f65b50(struct s_144f65b50_0 *a1, struct s_144f65b50_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            v3 = ((fn_t)v2)();
        } else {
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint8_t)v3 == 1) break;
        a1 = (struct s_144f65b50_0 *)a1->f0x38_64;
    } while (a1 != NULL);
    return;
}
