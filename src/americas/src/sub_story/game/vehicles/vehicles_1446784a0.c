#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446784a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t sub_1446784a0(uint32_t a1, uint8_t a2)
{
    struct s_1446784a0_32 *v1;
    uint32_t v2, v5;
    bool v3;
    uint8_t v4, v7;
    struct s_1446784a0_33 *v6;
    uint64_t v8;
    uint32_t local_34;

    v1 = (struct s_1446784a0_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    v3 = v1->f0xcc98_64 != 0;
    if ((v2 >> 14) & 1) {
        v4 = (int32_t)v1->f0x5f84_32 < 3;
    } else {
        v4 = 0;
    }
    sub_140019da0(v1->f0xcc00_32, &local_34);
    v5 = *(uint32_u *)sub_140081740(v1, local_34);
    v6 = (struct s_1446784a0_33 *)sub_1452fb8a0(v5, 0);
    if (v6 == NULL) {
        v7 = 1;
        if (v4 != 0) {
            if (a2 != 0 || ((((int32_t)v1->f0xcc80_32 < 3) | v7) & 1) != 0) {
                return 1;
            }
            return 0;
        }
    } else {
        v8 = sub_142f51b10(v6->f0xb240_64, v6->f0xb268_32);
        if ((v4 | (uint8_t)v8) != 0) {
            v7 = 1;
            if (a2 != 0 || ((((int32_t)v1->f0xcc80_32 < 3) | v7) & 1) != 0) {
                return 1;
            }
            return 0;
        }
    }
    v7 = v3 & (uint8_t)((v2 & 8) >> 3) & *(uint8_t *)&g_146d718de;
    if (a2 != 0 || ((((int32_t)v1->f0xcc80_32 < 3) | v7) & 1) != 0) {
        return 1;
    }
    return 0;
}
