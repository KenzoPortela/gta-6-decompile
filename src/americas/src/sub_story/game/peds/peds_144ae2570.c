#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae2570.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int16_t sub_144ae2570(struct s_144ae2570_0 *a1, void *a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    v1 = VCALL(a2, 1)(a2);
    v2 = a1->f0x18_16;
    v3 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != a1->f0x1a_16), 0)) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x1a_16 = v2 + 16;
        a1->f0x10_64 = (uint64_t)v5;
        v4 = a1->f0x18_16;
    }
    a1->f0x18_16 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    return v4;
}
