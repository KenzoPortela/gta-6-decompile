#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0110.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"

int32_t sub_140f46e20(struct class_146535930 *a1, struct s_140f46e20_1 *a2, int16_t a3)
{
    uint8_t v1, v2;
    uint64_t v3;
    bool v4, v5, v6;
    uint32_t v7, v8, v9, v10, v11;

    v1 = *(uint8_t *)(a2->f0x40_64 + 60);
    v2 = v1;
    v3 = sub_1450879e0(a2->f0x7e_8);
    v4 = a3 == -1;
    if (v4 || (uint8_t)v3 != 6) {
        v5 = a3 != -1;
        v6 = v1 == 255;
        if (v4) {
            return 2 - (uint32_t)(v5 | v6);
        }
    } else {
        v7 = v1 != 255 ? (uint32_t)v1 : 0xffffffff;
        if ((uint32_t)sub_144fb1a90(a1, (uint16_t)a3) == v7) {
            return 0;
        }
        v2 = *(uint8_t *)(a2->f0x40_64 + 60);
    }
    if (v2 == 255) {
        return 1;
    }
    v8 = (uint32_t)v2 + 1;
    v9 = 0;
    v10 = 1;
    for (;;) {
        v10 = (int16_t)sub_144fd0110(a1, v9) >= a3 ? 2 : v10;
        v11 = v9 + 1;
        if (v8 == v11) {
            return v10;
        }
        v9 = v11;
    }
}
