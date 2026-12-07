#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f82a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14042cc10.h"
#include "americas/src/sub_story/game/scene/scene_1438e9f30.h"

void sub_141f82a00(struct s_14042cc10_0 *a1)
{
    struct s_141f82a00_32 *v1;
    uint32_t v2;
    struct s_141f82a00_33 *v3;
    uint64_t v4;

    v1 = (struct s_141f82a00_32 *)sub_14042cc10(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141f82a00_33 *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
    do {
        if ((*(uint8_t *)(v3->f0x90_64 + 144) & 1) == 0) {
            sub_1438e9f30(v3, 0.0f);
        }
        v3 = (void *)v3 + 192;
        v4 = v4 - 192;
    } while (v4 != 0);
    return;
}
