#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fee260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141fee260(struct s_141fee260_0 *a1, struct s_144fa4df0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_144fa4c80(a2, 9);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    if ((a1->f0x97_8 & 1) != 0) {
        *(uint8_t *)a4 = 1;
    }
    v2 = a1->f0x88_32;
    v3 = 1;
    if ((v2 & 0xc020000) != 0) {
        return v3;
    }
    if ((v2 >> 28) & 1) {
        *(uint8_t *)a3 = 1;
        return v3;
    }
    return 0;
}
