#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f340.h"
#include "americas/src/sub_story/game/physics/physics_1400569f0.h"

void sub_144e7f340(struct s_144e7f370_0 *a1, uint8_t a2, uint32_t a3)
{
    sub_1400569f0(*(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3)), a3);
    sub_144e7f370(a1, a2); return;
}

void sub_144e7f370(struct s_144e7f370_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v7, v8, v11, v14, v15;
    uint32_t v2, v9, v18;
    uint8_t v3, v5, v10, v16;
    bool v6, v13, v17;
    uint16_t v12;

    v1 = (uint64_t)a1 + a2 + 1016;
    v2 = *(uint8_t *)v1;
    for (;;) {
        v3 = (uint8_t)v2 & 0x7f;
        if (v3 == 1) {
            v4 = v2;
            v5 = atomic_cas8(v1, (uint8_t)v2, 255);
            v6 = (uint8_t)v2 == v5;
            v7 = v6 ? v4 : (v4 & 0xffffffffffffff00) | v5;
            if ((uint8_t)v2 != (uint8_t)v7) {
                v2 = v7;
                continue;
            }
            v8 = (v7 & 0xffffffffffff0000) | a1->f0x478_16;
            for (;;) {
                v9 = ~(uint32_t)v8;
                if (((uint8_t)v9 & 0x7f) == 0) {
                    v10 = 255;
                } else {
                    v10 = (uint8_t)v8 | 0x80;
                }
                *(uint8_t *)v1 = v10;
                v11 = (uint32_t)v8;
                v12 = atomic_cas16((uint64_t)&a1->f0x478_16, (uint16_t)v8, (uint16_t)(((uint32_t)(v8 + 128) & 0x7f80) | a2));
                v13 = (uint16_t)v8 == v12;
                v14 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
                if ((uint16_t)v8 == (uint16_t)v14) {
                    return;
                }
                v8 = v14;
            }
        }
        v15 = v2;
        v16 = atomic_cas8(v1, (uint8_t)v2, (uint8_t)(v3 - 1));
        v17 = (uint8_t)v2 == v16;
        v18 = v17 ? v15 : (v15 & 0xffffffffffffff00) | v16;
        if ((uint8_t)v2 != (uint8_t)v18) {
            v2 = v18;
            continue;
        }
        return;
    }
}
