#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4090.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"

void sub_1400c4090(struct s_1400c4090_0 *a1, struct s_1400c4090_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v8;
    uint64_t v2, v3;
    struct s_1400c4090_32 *v4;
    bool v5;
    uint32_t v6, v7, v10, v11;
    struct s_1400c4090_33 *v9;

    v1 = (void *)a1->f0x38_64;
    v2 = a3;
    v3 = v2 << 3;
    v4 = *(ptr_u *)(v1 + v3);
    v5 = v4 == NULL;
    if (!v5) {
        v6 = atomic_add32((uint64_t)&v4->f0x18_32, 1);
        v1 = (void *)a1->f0x38_64;
        if (__builtin_expect(!!(*(uint64_u *)(v1 + v3) == (uint64_t)a2), 0)) {
            *(uint8_t *)(a1->f0x88_64 + v2) = a4;
            goto L_b5;
        }
    }
    v7 = atomic_add32((uint64_t)&a2->f0x18_32, 1);
    v8 = v1 + v3;
    v9 = *(ptr_u *)v8;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v10 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
        if (__builtin_expect(!!(v10 == 1), 0)) {
            VCALL(v9, 0)(v9, 1);
            a4 = (uint32_t)a4;
        }
    }
    *(ptr_u *)v8 = a2;
    *(uint8_t *)(a1->f0x88_64 + v2) = a4;
    if (__builtin_expect(!!(v5), 1)) {
        return;
    }
L_b5:
    v11 = atomic_add32((uint64_t)&v4->f0x18_32, 0xffffffff);
    if (v11 == 1) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}
