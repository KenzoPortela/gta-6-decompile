#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bae460.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"

void sub_142bae460(struct s_142bae460_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v8;

    if (a1->f0x0_8 != 254) {
        sub_142bae510(a1);
    }
    v1 = a1->f0x8072_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8068_64;
        v3 = (uint64_t)v1 * 112;
        v4 = v2 + 23;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v2 + v5 + 104);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 112;
        } while (v3 != v5);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x4c_32, 0));
    a1->f0x48_32 = 1024;
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x40_64;
    if (v8 == 0) {
        return;
    }
    sub_144d9c130(v8); return;
}

void sub_142bae510(struct s_140b7a920_0 *a1)
{
    sub_142bae530(a1);
    sub_140b7a920(a1); return;
}

void sub_142bae530(struct s_142bae530_0 *a1)
{
    sub_144d9d900(a1);
    sub_1448b4c00(*(uint64_u *)&g_147c17a00, (uint32_t)(int8_t)a1->f0x0_8); return;
}
