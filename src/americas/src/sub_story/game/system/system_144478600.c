#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144478600.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144478600(struct s_144478600_0 *a1, struct s_144478600_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    *(uint128_u *)&a1->f0x10_32 = 0;
    v5 = a2->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x18_64;
        v7 = (uint64_t)v5 << 2;
        v8 = (void *)sub_144d9c140(4, v7);
        a1->f0x18_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        a1->f0x10_32 = v5;
        memcpy(v8, v6, v7);
        a1->f0x14_32 = v5;
    }
    return;
}
