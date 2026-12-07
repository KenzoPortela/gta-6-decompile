#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367f4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14367f4d0(uint64_t a1, struct s_14367f4e0_0 *a2)
{
    sub_14367f4e0(a2); return;
}

void sub_14367f4e0(struct s_14367f4e0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10;
    void *v4, *v8;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x20_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x12_16 != 0) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}
