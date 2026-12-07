#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403158d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"

int8_t sub_1403158d0(struct s_1403158d0_0 *a1, uint32_t a2, struct s_1402648b0_0 *a3)
{
    struct s_1403158d0_32 *v1;
    uint64_t v2, v4;
    bool v3;
    uint8_t v5;
    uint32_t v6;

    if (a1->f0x2ff0_32 > a2) {
        v1 = *(ptr_u *)((void *)a1 + (uint64_t)a2 * 184 + 0x2bb0);
        if (v1 != NULL && v1->f0x30_32 == 0x20000) {
            return 1;
        }
    }
    v2 = sub_1402648b0(a3, 0xcd8e018a);
    v3 = a1->f0x4390_8 != 0;
    if (!v3) {
        if (a1->f0x6a8_64 != 0 && a1->f0x6b0_64 != 0 && a1->f0x6b8_64 != 0 && a1->f0x6c4_32 != (uint32_t)v2) {
            return 0;
        }
    }
    v4 = a1->f0x180_64;
    v5 = 1;
    if (v4 == 0 || (v6 = a2 + 1, !(((uint32_t)*(uint8_t *)(v4 + (v6 >> 3) + 285) >> (v6 & 7)) & 1)) || a1->f0x6b0_64 == v4 || v3) {
        return v5;
    }
    return 0;
}
