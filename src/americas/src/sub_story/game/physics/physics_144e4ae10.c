#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140b02ec0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_144e4ae10(struct s_144e4ae10_0 *a1, struct s_144e4ae10_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v8, v10, v11;
    uint64_t v2, v4, v5, v7, v9, v12;
    struct s_140b02ec0_1 *v13;

    if ((int8_t)a2->f0x1c_8 < 0) {
        rsi = 0;
        return rsi;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    v2 = (uint64_t)v1 << 2;
    if (a3 == 0) {
        v3 = a2->f0x10_32;
        v4 = v2 - 4;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)((void *)a1 + v5 + 8);
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 != v6);
            if (v3 == v6) {
                return rsi;
            }
            if (v4 == v5) {
                return rsi;
            }
            v5 = v5 + 4;
        }
    }
    v7 = 0;
    do {
        v8 = a2->f0x10_32;
        v9 = (uint64_t)a1 + v7 + 8;
        v10 = *(uint32_u *)v9;
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v8 != v10);
        if (v8 == v10) {
            return rsi;
        }
        sub_140004b40(&g_149dd7a60);
        v11 = *(uint32_u *)v9;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) goto continue_b12;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) goto continue_b12;
        if ((uint8_t)sub_140b02ec0(a2, v13) != 0) {
            sub_144d9dab0(&g_149dd7a60);
            rsi = 0;
            return rsi;
        }
    continue_b12:
        sub_144d9dab0(&g_149dd7a60);
        v7 = v7 + 4;
    } while (v2 != v7);
    return rsi;
}
