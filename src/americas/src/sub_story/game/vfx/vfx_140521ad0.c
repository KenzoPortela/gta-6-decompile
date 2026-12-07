#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/network/network_1456c7870.h"

int32_t sub_140521ad0(struct s_140521ad0_0 *a1, struct s_140521ad0_1 *a2)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v4, v6, v7, v8;
    uint8_t v3, v5;

    a2->f0x3_16 = 0;
    v1 = (void *)sub_145009180(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 128) & 4) != 0 || (*(uint8_t *)(v2 + 268) & 4) != 0) {
            return 0;
        }
    }
    v3 = a2->f0x5_8;
    v4 = sub_1452ec100(v1, v3);
    v5 = a2->f0x0_8;
    if ((uint8_t)v4 != 0) {
        if ((v5 & 1) == 0) {
            v6 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v7 = sub_145009150(v1, 2, v3);
            v6 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
        if (a2->f0x1_8 == 1) {
            v6 = (uint8_t)sub_145009150(v1, 3, v3) == 0 ? (uint32_t)(uint8_t)v6 : 0;
        }
        if ((uint8_t)v6 != 0) {
            return v6;
        }
    } else {
        v6 = 0;
    }
    if ((v5 & 1) != 0 || a2->f0x2_8 != 0) {
        return v6;
    }
    if ((uint8_t)sub_140521bf0(*(uint64_u *)&g_14ab739c0, a1) == 0) {
        return v6;
    }
    if ((uint8_t)sub_1456c7870(*(uint64_u *)&g_14ab739c0, a1, 1500) == 0) {
        return v6;
    }
    a2->f0x3_8 = 1;
    v8 = sub_1456c7870(*(uint64_u *)&g_14ab739c0, a1, 500);
    v6 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 == 0) {
        return v6;
    }
    a2->f0x4_8 = 1;
    return v6;
}
