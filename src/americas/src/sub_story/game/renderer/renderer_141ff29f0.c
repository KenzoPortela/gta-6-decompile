#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff29f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69020.h"

void sub_141ff29f0(struct class_1463c0050 *a1)
{
    struct s_141ff29f0_32 *v1;
    struct s_1413199d0_1 *v2;
    uint64_t v3, v4, v5;
    uint128_t v6;
    struct s_141ff29f0_33 *v7;
    void *v8;
    uint32_t local_2c;

    v1 = (struct s_141ff29f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144f3e8f0() == 0) {
        return;
    }
    v2 = (struct s_1413199d0_1 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140dcee40(v1, a1->f0x2d8_32);
    if (v3 == 0 || (*(uint8_t *)(v3 + 6) & 0x20) == 0) {
        return;
    }
    v4 = sub_14307b010(a1, v1);
    if ((uint32_t)v4 != -1) {
        if (a1->f0x550_32 != (uint32_t)v4) {
            if ((uint32_t)sub_145b69020(v1, (uint32_t)v4, v2, sub_140fcd130(a1->f0x1e0_64)) != 0) {
                return;
            }
            if (*(uint8_t *)&g_1492de749 != 1) {
                v5 = 0;
                v6 = *(uint32_u *)&g_1492de750;
            } else {
                v5 = 1;
                v6 = 0xbf800000;
            }
            sub_1430846b0(a1, (uint32_t)v4, v5, v6); return;
        }
        sub_140dcf0a0(&local_2c, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16), v1);
        if ((uint8_t)((uint32_t)v4 != 2) == (uint8_t)sub_140dcf0f0(local_2c)) {
            return;
        }
    }
    if (a1->f0x24c_32 != 1) {
        return;
    }
    if ((uint8_t)sub_140e826c0(a1) != 0 && *(uint8_t *)&g_1492de74b == 1 && (*(uint8_t *)(v3 + 5) & 0x10) == 0) {
        return;
    }
    v7 = (struct s_141ff29f0_33 *)a1->f0x3f0_64;
    if (v7 == NULL || (v7->f0x3b_8 & 1) == 0) {
        if ((uint8_t)sub_140d34ae0(a1, 0) == 0 && (a1->f0x538_8 & 8) == 0) {
            if ((uint8_t)sub_140300360(a1) == 0 || *(uint8_t *)&g_1492de74a == 0) {
                if ((uint8_t)sub_140e826c0(a1) == 0 || *(uint8_t *)&g_1492de74c != 1) {
                    return;
                }
            }
        }
    }
    a1->f0x228_32 = *(uint32_u *)&g_14abbef40;
    v8 = (void *)(v3 + 9);
    *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    return;
}
