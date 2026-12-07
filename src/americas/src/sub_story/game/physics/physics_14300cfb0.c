#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"

void *sub_14300cfb0(struct s_14300cfb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7, *v9;

    if (a2 == 0) {
        return (void *)&g_148fe3e90;
    }
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return (void *)&g_148fe3e90;
    }
    v2 = a1->f0x30_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a2) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a2);
    }
    if (v6 == 0) {
        v9 = (void *)&g_148fe3e90;
    } else {
        v9 = (void *)(((uint32_t)((uint64_t)*(uint8_t *)(v2 + (v4 << 3) + 4) * 5) << 4) + a1->f0x20_64);
    }
    return v9;
}
