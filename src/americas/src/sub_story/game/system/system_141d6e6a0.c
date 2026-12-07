#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_141d6e6a0(struct s_141d6e6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;
    uint32_t v6, v7;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = (a2 + 7) & 0xfffffff8;
    v2 = (a2 << 11) + v1;
    v3 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), v2, 8);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v1);
    if (a2 > 0x1ffff) {
        return;
    }
    v4 = (void *)(v1 + a1->f0x0_64);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x18_32 = 2048;
    a1->f0x1c_32 = a2;
    if (a2 < 2) {
        v5 = v4;
    } else {
        v6 = 1;
        v5 = v4;
        do {
            *(uint32_u *)v5 = v6;
            v7 = v6 + 1;
            v5 = v4 + a1->f0x18_32 * v6;
            v6 = v7;
        } while (v6 < a1->f0x1c_32);
    }
    *(uint32_u *)v5 = 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}
