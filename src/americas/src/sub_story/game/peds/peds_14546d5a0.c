#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546d5a0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/physics/physics_140168c50.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/scene/scene_145024380.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_14546d5a0(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (*(uint8_t *)(g_14928efc0 + (uint64_t)*(uint32_u *)&g_14928f988 * 2496) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14928f994 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14928f998 + (v1 << 3));
        if ((uint8_t)sub_144f16110(v3) == 0) goto continue_b5;
        if ((uint32_t)sub_145024890(*(uint32_u *)&g_149296504, *(uint64_u *)&g_149296508, v3) != -1) goto continue_b5;
        v4 = v2 + 1;
        if (__builtin_expect(!!(v4 >= *(uint32_u *)&g_149290318), 1)) {
            *(uint16_u *)&g_149290344 = 256;
            break;
        }
        v2 = v4;
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14928f994);
    return;
}

uint64_t sub_14546d630(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14928e604;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 * 2496;
    v3 = 0;
    do {
        if (__builtin_expect(!!(*(int32_u *)(g_14928ef94 + v3) < 3), 0)) {
            *(uint8_t *)(g_14928efc4 + v3) = 0;
        }
        v3 = v3 + 2496;
    } while (v2 != v3);
    return v2;
}

void sub_14546d670(void)
{
    uint8_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    void *v8, *v10, *v12;
    uint64_t v9, v11;

    if (__builtin_expect(!!((uint8_t)sub_140075140() != 0), 0)) {
        v1 = (uint8_t)sub_140c28410();
    } else {
        v1 = *(uint8_t *)&g_146d30fee;
    }
    v2 = *(uint32_u *)&g_14928e604;
    v3 = *(uint32_u *)&g_1492964d4 != 0;
    if (v2 == 0) {
        return;
    }
    v4 = v1 & v3;
    v5 = (uint8_t)sub_140b09f20();
    v6 = (v5 ^ 1) | v4;
    *(uint8_t *)&g_14928efc4 = *(uint8_t *)&g_14928efc4 & v6;
    v7 = (*(uint32_u *)&g_14928ef94 == 0) | *(uint8_t *)&g_14928efc0;
    if (v5 == 0) {
        if (v7 != 0) {
            *(uint16_u *)&g_14928efc4 = 256;
        }
        if (v2 == 1) {
            return;
        }
        *(uint8_t *)&g_14928f984 = *(uint8_t *)&g_14928f984 & v6;
        if (*(uint8_t *)&g_14928f980 != 0 || *(uint32_u *)&g_14928f954 == 0) {
            *(uint16_u *)&g_14928f984 = 256;
        }
        if (v2 != 2) {
            v8 = (void *)&g_149290345;
            v9 = (uint64_t)v2 - 2;
            do {
                *(uint16_u *)(v8 - 1) = 256;
                v8 = v8 + 2496;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    } else {
        if (v7 != 0) {
            *(uint16_u *)&g_14928efc4 = 256;
        }
        if (v2 == 1) {
            return;
        }
        *(uint8_t *)&g_14928f984 = *(uint8_t *)&g_14928f984 & v6;
        if (*(uint8_t *)&g_14928f980 != 0 || *(uint32_u *)&g_14928f954 == 0) {
            *(uint16_u *)&g_14928f984 = 256;
        }
        if (v2 == 2) {
            return;
        }
        v10 = (void *)&g_149290345;
        v11 = (uint64_t)v2 - 2;
        do {
            v12 = v10 - 1;
            *(uint8_t *)v12 = *(uint8_t *)v12 & v4;
            if (__builtin_expect(!!(*(uint8_t *)(v10 - 5) != 0 || *(uint32_u *)(v10 - 49) == 0), 0)) {
                *(uint16_u *)v12 = 256;
            }
            v10 = v10 + 2496;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return;
}
