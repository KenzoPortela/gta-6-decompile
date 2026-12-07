#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372b10.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144372b10(struct s_144372b10_0 *a1)
{
    struct s_144372b10_32 *v1;
    uint32_t v2, v4, v8;
    void *v3;
    uint64_t v5, v6;
    struct s_144372b10_33 *v7;

    v1 = (struct s_144372b10_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x70_64 = 0;
    }
    v3 = (void *)a1->f0x80_64;
    v4 = a1->f0x7c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v3 + v6);
            if (v7 == NULL) goto continue_b9;
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        continue_b9:
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    return;
}
