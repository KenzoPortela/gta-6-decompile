#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1409b28f0.h"
#include "americas/src/sub_story/game/task/ai_1409b2990.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/network/network_141b46c10.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_1409b2780(struct s_1409b2780_0 *a1, void *a2, void *a3, struct s_1409b2780_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t r12;
    struct s_141246180_2 *v1;
    uint64_t v2, v7;
    struct s_140082c90_2 *v3;
    struct s_1409b2780_32 *v4, *v6;
    void *v5;
    uint8_t v8;
    uint16_t v9;

    v1 = (struct s_141246180_2 *)a7;
    v2 = a8;
    v3 = (struct s_140082c90_2 *)a5;
    v4 = (struct s_1409b2780_32 *)a6;
    if (a4 != NULL) {
        if ((uint8_t)sub_1409b2990(a4->f0x80_64, v3, 0) != 0) {
            return 0;
        }
        v5 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 30))(v5)   != 0) {
            if ((uint8_t)sub_141b46d10(a4, v3) != 0) {
                return 0;
            }
            r12 = 0;
            v6 = NULL;
        } else {
            r12 = 0;
            v6 = NULL;
        }
    } else if (v4 == NULL) {
        v6 = NULL;
    } else if (v4->f0x30_8 != 3) {
        v6 = NULL;
    } else {
        v7 = sub_144ef6280(v4->f0x9c_32);
        if (v7 == 0) {
            v6 = v4;
        } else {
            if ((*(uint8_t *)(v7 + 115) & 2) != 0) {
                return 0;
            }
            if ((*(uint8_t *)(v7 + 255) & 2) != 0) {
                return 0;
            }
            v6 = v4;
        }
    }
    if ((a1->f0x0_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409b28f0(v3, a1->f0x8_32, a1->f0xc_32, v4, v2) != 0) {
        if (v6 == NULL || (a1->f0x8_32 & 0x400000) == 0) {
            return 0;
        }
        if ((uint8_t)sub_141246180(v3, v6, v1) == 0) {
            return 0;
        }
        r12 = 0;
    }
    v8 = a1->f0x0_32;
    if ((v8 & 0x18) != 0) {
        return 0;
    }
    v9 = a1->f0x4_32;
    if ((v9 >> 8) & 1 || ((v8 & 2) != 0 && *(uint8_t *)(a2 + 53) != 1)) {
        return 0;
    }
    if (((v8 & 1) != 0 && *(uint8_t *)(a2 + 52) != 1) || ((v8 & 4) != 0 && *(uint8_t *)(a2 + 54) != 1) || (((uint8_t)v9 & 0x40) != 0 && *(uint8_t *)a3 != 1)) {
        return 0;
    }
    return (r12 & 0xffffffffffffff00) | 1;
}
