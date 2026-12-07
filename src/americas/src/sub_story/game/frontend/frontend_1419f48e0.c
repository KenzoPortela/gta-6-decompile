#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f48e0.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabd90.h"
#include "americas/src/sub_story/game/system/system_145eb2560.h"

uint64_t sub_1419f48e0(uint8_t a1, uint64_t a2)
{
    struct class_1461ece20 *v1;
    struct s_145cabd90_0 *v2;
    uint32_t v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint64_t local_20;

    sub_145cabd50(&local_20);
    v1 = (struct class_1461ece20 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_140320090(v1, (uint32_t)a2, (uint16_t)(a1 != 4 ? (uint32_t)(((uint64_t)(a1 == 3) << 3) + 8) : 88), 2, 0, 2, 45, 0);
    v1->f0x3a_8 = a1;
    v1->f0x38_16 = 0;
    v1->f0x50_64 = 0;
    if (a1 != 2) {
        v2 = (struct s_145cabd90_0 *)sub_144f97130(56);
        sub_145eb2560(v2);
        v3 = v1->f0x8_32;
        v4 = sub_145cabd90(v2, v1, v3, v3 << 1);
        v1->f0x40_64 = (uint64_t)v2;
        if ((uint8_t)v4 == 0) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            return 0;
        }
    } else {
        v1->f0x40_64 = 0;
    }
    if ((uint8_t)sub_142481aa0(v1) != 0) {
        v5 = (void *)sub_144f97130(a2);
        v1->f0x48_64 = (uint64_t)v5;
        memset(v5, 0, a2);
        if (v1->f0x50_64 != 0) {
            return (uint64_t)v1;
        }
        v6 = ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32;
        v7 = (void *)sub_144f97130(v6);
        v1->f0x50_64 = (uint64_t)v7;
        memset(v7, 0, v6);
        v1->f0x39_8 = 1;
        return (uint64_t)v1;
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    return 0;
}
