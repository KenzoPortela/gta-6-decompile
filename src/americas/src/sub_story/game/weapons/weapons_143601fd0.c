#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143601fd0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_143601fd0(struct s_143601fd0_0 *a1, struct s_144e6e530_1 *a2)
{
    struct class_146600350 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = (struct class_146600350 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b6;
        v7 = VCALL(v6, 1)(v6);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_b6:
        v5 = v5 + 8;
        if (v4 == v5) {
            return 0;
        }
    }
}
