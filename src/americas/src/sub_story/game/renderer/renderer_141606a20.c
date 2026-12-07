#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t sub_141606a20(uint32_t a1, struct s_141606a20_1 *a2)
{
    struct s_144f01450_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01450(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)v2;
    v4 = sub_140af9b10(v3);
    if ((uint8_t)v4 == 0) {
        v4 = sub_140afa5b0(v3);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    }
    if (a2 != NULL) {
        v5 = a2->f0xd0_32 & 0x7ff;
        if (v5 == 366) {
            return 0;
        }
        v4 = v5;
    }
    return 1;
}
