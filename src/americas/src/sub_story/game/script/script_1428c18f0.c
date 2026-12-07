#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c18f0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428c18f0(struct s_1428c18f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v10;
    bool v3;
    void *v4, *v8;
    uint32_t v5, v9;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = a2 == 0;
    if (!v3) {
        v4 = (void *)sub_144d9c140(4, v2 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
    }
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    if (v3) {
        return;
    }
    v8 = (void *)sub_144d9c140(4, v2 << 2);
    v9 = a1->f0x14_32;
    if (v9 != 0) {
        memcpy(v8, a1->f0x18_64, (uint64_t)v9 << 2);
    }
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x18_64 = (uint64_t)v8;
    a1->f0x10_32 = a2;
    return;
}
