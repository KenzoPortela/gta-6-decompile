#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453171d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1c00.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"

void sub_1453171d0(struct s_1453171d0_0 *a1, struct s_1453171d0_1 *a2, uint64_t a3)
{
    uint8_t v1;

    if (((uint8_t)a3 & 1) != 0 && a2->f0x28_64 == 0) {
        return;
    }
    v1 = (uint8_t)a3 & 2;
    if (v1 != 0 && a2->f0x18_64 == 0) {
        return;
    }
    if (((uint8_t)a3 & 8) != 0 && a2->f0x38_64 == 0) {
        return;
    }
    if (((uint8_t)a3 & 4) != 0 && a2->f0x8_64 == 0) {
        return;
    }
    if (a1->f0x51_8 == 1 && a1->f0x50_8 == 1) {
        sub_1453172b0(a2->f0x4a_16, (uint8_t)a3); return;
    }
    if (((uint32_t)(uint8_t)a3 & 0xf) == 8) {
        sub_1405d1c00(a1, a2); return;
    }
    if (v1 != 0) {
        sub_1429d0f30(a1, a2);
        a3 = (uint32_t)a3;
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_1429d10b0(a1, a2);
        a3 = (uint32_t)a3;
    }
    if (((uint8_t)a3 & 4) != 0) {
        sub_1429d1230(a1, a2);
        a3 = (uint32_t)a3;
    }
    if (((uint8_t)a3 & 8) == 0) {
        return;
    }
    sub_1405d1c00(a1, a2); return;
}

void sub_1453172b0(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((uint32_t)a1 << 4) + (uint64_t)g_14696215e;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a2;
    return;
}
