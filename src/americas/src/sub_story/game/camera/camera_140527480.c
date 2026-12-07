#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140527480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_140527480(struct s_140527480_0 *a1, struct s_140527480_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint8_t v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)a2 + (v2 << 3);
        v4 = sub_144dd0bd0(*(uint32_u *)(v3 + 8));
        if (v4 == (uint64_t)a1) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v5 = *(uint8_t *)(v3 + 12);
    if ((v5 & 1) != 0) {
        return ((v5 & 2) == 0) & (((v5 & 4) | (a1->f0x30_8 ^ 3)) != 0);
    }
    return 0;
}
