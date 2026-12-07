#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141d259c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/text/text_1418a50a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/network_145ab4ba0.h"

int8_t class_1465d5e10__vf4(uint64_t a1, struct s_141d259c0_1 *a2)
{
    struct s_141d259c0_32 *v1;
    struct s_1418a50a0_0 *v2;
    uint64_t v3;
    uint8_t local_b8[168];

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_141d259c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418a50a0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_140c8c270(local_b8);
    if (v2 != NULL) {
        if ((uint8_t)sub_1418a50a0(v2, local_b8) != 0) {
            v3 = sub_145ab4ba0(v1, local_b8);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
