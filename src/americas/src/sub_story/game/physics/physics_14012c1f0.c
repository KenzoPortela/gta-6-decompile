#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_14012c1f0(struct s_14012c1f0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v9;
    struct s_14012c1f0_33 *v7;
    struct s_14012c1f0_35 *v8;
    uint16_t v10;

    v1 = a1->f0x7c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = a2 & 0xffffffffffff;
        v4 = 0;
        do {
            if ((*(uint64_u *)((void *)a1 + v4 + 128) & 0xffffffffffff) == v3) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        return v5;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return v5;
    }
    v8 = *(ptr_u *)(v7->f0x8_64 + 32);
    if (v8 == NULL) {
        return v5;
    }
    v9 = a2 >> 32;
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v8->f0x10_8 != 6)) == 0) {
        v10 = (uint16_t)sub_1403dc2f0(v7, v9);
        if (v10 == 0xffff || v10 >= v8->f0x9a_16) {
            return v5;
        }
        v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3));
        if (v8 == NULL) {
            return v5;
        }
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v8->f0x18_32 != 0xc8715735);
}
