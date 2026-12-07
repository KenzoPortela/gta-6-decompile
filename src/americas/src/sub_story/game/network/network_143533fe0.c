#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143533fe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b2f910.h"

void sub_143533fe0(void)
{
    sub_143533ff0(&g_1499fd220); return;
}

void sub_143533ff0(struct s_143533ff0_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x5a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145b2f9b0(a1->f0x50_64, v1);
    }
    v2 = a1->f0x4a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145b2f9b0(a1->f0x40_64, v2);
    }
    v3 = a1->f0x3a_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_145b2f9b0(a1->f0x30_64, v3);
    }
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143534080(void)
{
    return *(ptr_u *)&g_146b4d630;
}

void sub_143534090(uint64_t a1, struct s_143533ff0_0 *a2)
{
    sub_143533ff0(a2); return;
}
