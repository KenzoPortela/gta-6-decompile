#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145457ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145457ee0(struct s_145457ee0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v9, v12;
    void *v4, *v6, *v10;
    struct s_145457ee0_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 2) + (v3 << 5);
    v6 = (void *)sub_144d9c140(4, v5);
    memcpy(v6, v4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5));
    if (a2 != 0) {
        v7 = (uint64_t)((uint32_t)v1 << 2) * 9;
        v8 = v6 + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_16 = 0;
                v8->f0x8_16 = 0xffff;
                *(uint64_u *)((void *)v8 + 12) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v8 + 20) = 0;
                v8->f0x1c_64 = 0xffff00000000;
            }
            v8 = (void *)v8 + 36;
            v9 = v9 - 36;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x20_32 >= v2) {
        return;
    }
    v10 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v11 = a1->f0x24_32;
    if (v11 != 0) {
        memcpy(v10, a1->f0x28_64, (uint64_t)v11 << 5);
    }
    v12 = a1->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x28_64 = (uint64_t)v10;
    a1->f0x20_32 = v2;
    return;
}
