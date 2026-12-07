#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_1408c6bd0(struct class_1463c0050 *a1, uint32_t a2)
{
    struct s_1408c6bd0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v5;

    if ((uint8_t)sub_144da28f0(a2) != 0 && a1->f0x328_32 < *(uint32_u *)&g_14a943768) {
        v1 = (struct s_1408c6bd0_32 *)sub_144d9f7c0(a2);
        if (v1 != NULL) {
            v2 = 1;
            if (a1->f0x780_32 != v1->f0x149c_32) {
                return v2;
            }
        }
    }
    v3 = sub_1408c6c60(a1->f0x10_64);
    if ((uint8_t)v3 == 0) {
        v4 = a1->f0x328_32;
        if (v4 != 0) {
            v5 = (uint8_t)sub_144da28f0(a2) != 0 ? (uint32_t)250 : 1000;
            v3 = sub_144dc06d0(v4, *(uint32_u *)&g_14a943768);
            if ((uint32_t)v3 < v5) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
