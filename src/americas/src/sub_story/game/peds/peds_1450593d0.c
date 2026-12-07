#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450593d0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_1450593d0(struct s_1450593d0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e2aa90(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < a1->f0x8_16);
    }
    return;
}
