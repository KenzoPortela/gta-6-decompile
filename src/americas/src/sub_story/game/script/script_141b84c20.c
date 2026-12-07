#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b84c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140457e10.h"
#include "americas/src/sub_story/game/task/ai_140457e80.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/network/network_141b46c10.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141b84c20(struct s_141b84c20_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144fa1860(v2);
    if ((*(uint8_t *)(v3 + 3649) & 4) != 0 || (*(uint8_t *)(v3 + 3689) & 4) != 0) {
        return v1;
    }
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 106) & 0x10) != 0 || (*(uint8_t *)(v4 + 246) & 0x10) != 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_140528a10(a1) == 0) {
        v5 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 30))(v5)   != 0) {
            sub_141b84cb0(a1);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_141b84cb0(struct s_141b46d10_1 *a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_141b46d10_0 *v4;

    v1 = (uint32_t)sub_140457e80();
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_141b46d10_0 *)sub_140457e10(v3);
            if (v4 == NULL) goto continue_141b84cd7;
            if ((uint8_t)sub_141b46d10(v4, a1) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_141b84cd7:
            v5 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
            v3 = v5;
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
