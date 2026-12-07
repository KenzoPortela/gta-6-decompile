#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141dc8f20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141dc8f20(struct s_141dc8f20_0 *a1, uint16_t a2)
{
    uint16_t v1, v6;
    uint32_t v2, v3, v7;
    void *v4, *v5, *v8;

    if (a1->f0xa_16 >= a2) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (uint32_t)a2 + 31;
    v3 = v2 >> 5;
    if (__builtin_expect(!!(v3 <= v1), 1)) {
        a1->f0xa_16 = a2;
        return;
    }
    v4 = (void *)sub_144f97130(v3 << 2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = (void *)a1->f0x0_64;
        memcpy(v4, v5, (uint32_t)v1 << 2);
        if (v5 == NULL) {
            v6 = v1;
        } else {
            sub_144d9c130(v5);
            v6 = a1->f0x8_16;
        }
    } else {
        v6 = 0;
    }
    v7 = v3 - v6;
    v8 = v4 + ((uint64_t)v6 << 2);
    if (v7 != 1) {
        memset(v8, 0, (int64_t)(int32_t)(v7 << 2));
    } else {
        *(uint32_u *)v8 = 0;
    }
    a1->f0x8_16 = (uint16_t)(v2 >> 5);
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0xa_16 = a2;
    return;
}
