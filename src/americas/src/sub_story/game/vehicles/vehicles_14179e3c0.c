#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14179e3c0(struct s_14179e3c0_0 *a1, struct s_14179e3c0_1 *a2)
{
    void *v1, *v3, *v6, *v10;
    uint16_t v2, v9;
    uint64_t v4, v5, v7, v8, v11;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)((uint64_t)v2 << 3);
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return (uint64_t)v3;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 != v4);
    }
    if (v2 == a1->f0xa_16) {
        v5 = (uint64_t)v2 << 3;
        v6 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v6, v1, v5);
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0xa_16 = v2 + 16;
        a1->f0x0_64 = (uint64_t)v6;
        v7 = a1->f0x8_16;
        v1 = v6;
        v8 = v7;
    } else {
        v7 = v2;
        v8 = v2;
    }
    a1->f0x8_16 = (uint32_t)v7 + 1;
    *(ptr_u *)(v1 + (v8 << 3)) = a2;
    v9 = a2->f0x10_16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != a2->f0x12_16) {
        v11 = v9;
        v3 = v10;
    } else {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 128);
        if (v9 != 0) {
            memcpy(v3, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        a2->f0x12_16 = v9 + 16;
        a2->f0x8_64 = (uint64_t)v3;
        v11 = a2->f0x10_16;
    }
    a2->f0x10_16 = v11 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v11 << 3)) = a1;
    return (uint64_t)v3;
}
