#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

void sub_1401a7830(struct s_1401a7830_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v10;
    bool v6;
    uint64_t v9;

    if (a2 != 0) {
        v1 = a1->f0x0_32;
        v2 = a1->f0x4_32;
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = v2 + v1;
        v5 = v3 + a2;
        v6 = v1 == 0;
        v7 = v6 ? v1 : v4;
        if ((uint8_t)sub_144e3f230(v7, v5) != 0) {
            a1->f0x0_32 = 0;
        } else {
            v8 = a1->f0x8_32;
            if (v6) {
                if (v8 != -1) {
                    if ((uint8_t)sub_144e3f230(0xffffffff, v5) == 0) {
                        return;
                    }
                }
            } else {
                if (v8 != -1) {
                    if ((uint8_t)sub_144e3f230(v8 + v1 + v2, v5) == 0) {
                        return;
                    }
                }
                if ((uint8_t)sub_144f982f0(v4) == 0) {
                    a1->f0x0_32 = v3;
                    a1->f0x8_32 = a2;
                    return;
                }
            }
            v9 = sub_1401a7910(v7);
            v10 = (uint32_t)sub_1401a7910(v5) - (uint32_t)v9;
            a1->f0x0_32 = v3;
            a1->f0x4_32 = v9;
            a1->f0x8_32 = v10;
        }
    } else {
        a1->f0x0_32 = 0;
    }
    return;
}
