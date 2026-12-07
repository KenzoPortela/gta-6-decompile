#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e900.h"

uint64_t sub_14380b920(struct s_14380b920_0 *a1)
{
    struct s_1450e17d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1450e17d0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_1450e1760(sub_1450e17d0(v1, 0), 0, 0xffffffff);
        if ((uint32_t)v2 != -1) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14528e900)(a1, (uint32_t)v2, 255);
        }
    }
    return 0;
}

uint64_t sub_14380b970(struct s_14380b920_0 *a1)
{
    return sub_14380b920(a1);
}
