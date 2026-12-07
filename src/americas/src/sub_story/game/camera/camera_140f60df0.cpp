#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60df0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_140f60df0(struct s_140f60df0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_140f60df0_32 *v3;
    struct s_140f60df0_33 *v4;
    uint32_t v5, v6;

    a1->f0xc4_32 = 0;
    v1 = (void *)a1->f0xc8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 208 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xc0_32 = 4;
    a1->f0xc8_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 128)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 64)))->dtor_7();
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (struct s_140f60df0_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140f60df0_33 *)v3->f0x18_64;
    v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v5 == 1), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    if (v4 != NULL) {
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    return;
}
