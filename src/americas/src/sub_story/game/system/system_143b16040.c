#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16040.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_143b16040(struct s_143b16040_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t v6, v8, v9;
    void *v7;

    if ((uint32_t)a2 != 0) {
        v1 = a1->f0x64_32;
        if (v1 == 0) {
            v2 = a1->f0x60_32;
            if (v2 >= (uint32_t)a2) {
                v3 = 0;
                v4 = v2;
            } else {
                sub_143b16130((void *)a1 + 96, (uint32_t)a2);
                v3 = a1->f0x64_32;
                v4 = a1->f0x60_32;
            }
            if (v3 >= (uint32_t)a2) {
                a1->f0x64_32 = a2;
                v5 = 1;
                goto L_b12;
            }
        } else {
            if (v1 == (uint32_t)a2) {
                v5 = 0;
                goto L_b12;
            }
            a1->f0x64_32 = 0;
            v6 = a1->f0x68_64;
            if (v6 == 0) {
                v4 = 0;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x64_32;
            }
            a1->f0x68_64 = 0;
            a1->f0x60_32 = 0;
        }
        if (v4 >= (uint32_t)a2) {
            a1->f0x64_32 = a2;
            v5 = 1;
        } else {
            sub_143b16130((void *)a1 + 96, (uint32_t)a2);
            a1->f0x64_32 = a2;
            v5 = 1;
        }
    L_b12:
        a2 = (uint32_t)a2;
        v7 = (void *)(a1->f0x68_64 + 76);
        v8 = a2;
        do {
            *(uint8_t *)(v7 - 76) = 1;
            if (v5 != 0) {
                *(uint64_u *)(v7 - 4) = 0;
            }
            v7 = v7 + 80;
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        a1->f0x64_32 = 0;
        v9 = a1->f0x68_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
            a2 = (uint32_t)a2;
        }
        a1->f0x68_64 = 0;
        a1->f0x60_32 = 0;
    }
    return (uint32_t)a2 != 0;
}

void sub_143b16130(struct s_143b16130_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
