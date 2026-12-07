#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_141aef2b0(struct s_141aef2b0_0 *a1, struct s_141aef2b0_1 *a2)
{
    uint32_t v1, v4, v7, v11, v12, v13;
    uint64_t v2, v5, v8, v10;
    struct s_141aef2b0_32 *v3;
    void *v6, *v9;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = sub_141aef380(v1);
        if (v2 != 0) {
            sub_141aef2b0(v2, a2);
        }
    }
    v3 = (struct s_141aef2b0_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        a2->f0x0_32 = v4;
        v3 = (struct s_141aef2b0_32 *)a1->f0x8_64;
    }
    if (v3->f0xc_32 != 0) {
        v5 = 0;
        do {
            v6 = (void *)v3->f0x10_64;
            v7 = a2->f0xc_32;
            if (v7 != a2->f0x8_32) {
                v8 = v7;
            } else {
                sub_14571fe80((void *)a2 + 8, (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = a2->f0xc_32;
            }
            v9 = (void *)a2->f0x10_64;
            a2->f0xc_32 = v8 + 1;
            v10 = v5 + 1;
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)(v6 + (v5 << 2));
            v3 = (struct s_141aef2b0_32 *)a1->f0x8_64;
            v5 = v10;
        } while (v5 < v3->f0xc_32);
    }
    v11 = v3->f0x18_32;
    if (v11 != 0) {
        a2->f0x18_32 = v11;
        v3 = (struct s_141aef2b0_32 *)a1->f0x8_64;
    }
    v12 = v3->f0x1c_32;
    if (v12 != 0) {
        a2->f0x1c_32 = v12;
        v3 = (struct s_141aef2b0_32 *)a1->f0x8_64;
    }
    v13 = v3->f0x20_32;
    if (v13 != 0) {
        a2->f0x20_32 = v13;
    }
    return;
}
