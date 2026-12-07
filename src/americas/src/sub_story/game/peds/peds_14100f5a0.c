#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14100f5a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14100f5a0(struct s_14100f5a0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x1c_32;
    v2 = (void *)a1->f0x20_64;
    if ((uint8_t)sub_14100f660(v1, v2, a2) != 0) {
        return;
    }
    if (v1 != a1->f0x18_32) {
        v3 = v1;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x1c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v2, a1->f0x20_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x20_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v2;
        a1->f0x18_32 = v4;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

int8_t sub_14100f660(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = a2 + v2;
        if (a1 == 0) {
            return a2 != v3;
        }
        do {
            if (*(uint64_u *)a2 == a3) {
                return a2 != v3;
            }
            a2 = a2 + 8;
            v2 = v2 - 8;
        } while (v2 != 0);
        a2 = v3;
        v1 = a2 != v3;
    }
    return v1;
}
