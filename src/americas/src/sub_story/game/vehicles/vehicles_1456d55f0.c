#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d55f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

int32_t sub_1456d55f0(struct class_1463ba0c0 *a1, uint8_t a2)
{
    struct s_144fe47a0_0 *v1;
    struct s_140a0ae50_0 *v2;
    uint64_t v3;
    uint32_t v4;

    if ((uint8_t)sub_140392ba0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
        v1 = (struct s_144fe47a0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
            if (v2 != NULL) {
                if (((uint32_t)sub_140a0ade0(v2) & 0xfffffffe) == 2) {
                    v3 = a1->f0x7f0_64;
                    if ((v3 >> 10) & 1) {
                        return 6;
                    }
                    a1->f0x7f0_64 = v3 | 0x400;
                    return 6;
                }
            }
        }
    }
    if (a2 != 0) {
        return 9;
    }
    v4 = (uint8_t)sub_140754e20(a1->f0x150_64) != 0 ? (uint32_t)15 : 2;
    return v4;
}
