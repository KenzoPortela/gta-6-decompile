#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f9bd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c2f40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_14627ebc0::vf120(struct s_14005feb0_0 *a2)
{
    struct s_141f9bd10_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_141f9bd10_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = sub_14523d110(a2, v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (((v1 == NULL) | (a2 == NULL)) != 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v3 = a2->f0xa4_32;
    if ((~v3 & 0x7ffe) == 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v4 = a2->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
        v5 = v1->f0xa4_32;
        if ((~v5 & 0x7ffe) != 0) {
            v6 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) {
                v2 = sub_141147dc0(v4, v3, v6, v5);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
