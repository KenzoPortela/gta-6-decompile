#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f2990.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"

void sub_1435f2990(struct s_1435f2990_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 < a1->f0x4_32) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        do {
            sub_1451ea970(*(uint64_u *)(v2 + (v3 << 3) + 0x63c18));
            v3 = v3 + 1;
        } while (v3 < a1->f0x4_32);
    }
    return;
}
