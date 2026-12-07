#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3fad0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d3fad0(struct s_145d3fad0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_145d3fad0_32 *v2, *v4, *v6, *v7;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_145d3fad0_32 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145d3fad0_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_140003910(v6, v7);
                v6->f0x28_32 = v7->f0x28_32;
                v6->f0x2c_8 = v7->f0x2c_8;
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_140e49880(v4);
            v4 = (void *)v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_140e49850_0 *sub_145d3fba0(struct s_145d3fba0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140e49850_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145d3fad0)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 48;
    if (v4 != NULL) {
        sub_140e49850(v5);
    }
    return v5;
}
