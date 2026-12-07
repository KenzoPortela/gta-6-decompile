#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a0480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a0480(struct s_1437a0480_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1, v4, v5;
    uint64_t v2, v3, v6, v8, v10;
    void *v7, *v9;

    v1 = a1->f0x1_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != a1->f0x0_8) {
        v3 = a1->f0x8_64;
    } else {
        v4 = (uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1;
        v3 = sub_144d9c140(4, (uint32_t)v4 << 3);
        v5 = a1->f0x1_8;
        if (v5 == 0) {
            v6 = v5;
        } else {
            v7 = (void *)a1->f0x8_64;
            v6 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = *(uint64_u *)(v7 + v8);
                }
                v8 = v8 + 8;
            } while (v6 != v8);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &v6);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_8 = v4;
        v2 = (v6 & 0xffffffffffffff00) | a1->f0x1_8;
    }
    a1->f0x1_8 = v2 + 1;
    if (v3 != 0) {
        *(uint64_u *)(v3 + ((uint64_t)(uint8_t)v2 << 3)) = *(uint64_u *)a2;
    }
    return;
}
