#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543fe90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14543fe90(struct class_1463e32e0 *a1, struct s_14543fe90_1 *a2)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v8;
    uint64_t v5, v7, v10;
    struct class_1463e3290 *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < 256), 0)) {
        if (a2->f0x0_32 > 255) {
            v2 = v1;
            v3 = (void *)a2->f0x8_64;
        } else {
            v3 = (void *)sub_144d9c140(1, 256);
            v4 = a2->f0x4_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                memcpy(v3, ((void *)(a2->f0x8_64)), v4);
            }
            v5 = a2->f0x8_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            a2->f0x8_64 = (uint64_t)v3;
            a2->f0x0_32 = 256;
            v6 = a2->f0x4_32;
            if (v6 == 256) goto L_b9;
            v2 = v6;
        }
        v7 = v2;
        memset(((char *)(v3)) + v7, 0, 256 - v7);
    L_b9:
        a2->f0x4_32 = 256;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (struct class_1463e3290 *)a1->f0x10_64;
    v10 = 0;
    do {
        *(uint8_t *)(((char *)(v8)) + v10) = (uint8_t)((struct class_1463e3290 *)(v9))->sub_14543ff60((uint32_t)v10);
        v10 = v10 + 1;
    } while (v10 != 256);
    return;
}

int8_t class_1463e3290::sub_14543ff60(uint32_t a2)
{
    if (this->f0x6e_16 <= a2) {
        return 0;
    }
    return *(uint8_t *)(this->f0x40_64 + (uint64_t)a2 * 6 + 4);
}
