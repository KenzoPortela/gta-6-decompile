#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b44390.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b44390(struct s_141b44390_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v10, v11;
    uint64_t v3, v5, v8, v9, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            v8 = VCALL(v7, 0)(v7);
            if ((uint32_t)v8 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2)) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x4_32;
        v4 = v1;
        v1 = (void *)a1->f0x8_64;
    }
    v9 = (uint32_t)v3;
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v9 << 3)), 1)) {
        return;
    }
    if ((uint32_t)v3 == a1->f0x0_32) {
        v10 = ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            memcpy(v1, a1->f0x8_64, (uint64_t)v11 << 3);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v10;
        v3 = a1->f0x4_32;
        v9 = v3;
    }
    a1->f0x4_32 = (uint32_t)v3 + 1;
    *(ptr_u *)(v1 + (v9 << 3)) = a2;
    return;
}
