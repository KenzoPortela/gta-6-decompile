#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c0a350.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c0a350(struct s_141c0a350_0 *a1)
{
    struct s_141c0a350_32 *v1;
    uint32_t v2, v3, v4, v10, v11;
    void *v5, *v7, *v8;
    uint64_t v6, v12, v13;
    struct s_141c0a350_33 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141c0a350_32 *)a1->f0x2098_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = a1->f0x19c_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 528;
        v6 = ((uint64_t)v4 << 8) + ((uint64_t)v4 << 3);
        do {
            *(uint32_u *)(v5 - 12) = 0;
            v7 = v5 - 8;
            v8 = *(ptr_u *)v7;
            if (v5 != v8 && v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v5 - 16) = 8;
            *(uint64_u *)v7 = 0;
            v9 = *(ptr_u *)(v5 - 32);
            if (v9 == NULL) goto continue_b7;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b7;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b7:
            v5 = v5 + 264;
            v6 = v6 - 264;
        } while (v6 != 0);
    }
    a1->f0x198_64 = 30;
    a1->f0x184_32 = 0;
    v12 = a1->f0x188_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x164_32 = 0;
    v13 = a1->f0x168_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176); return;
}
