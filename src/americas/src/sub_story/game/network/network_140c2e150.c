#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2e150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c2e150(struct s_140c2e150_0 *a1)
{
    void *v1;
    struct s_140c2e150_32 *v2;
    uint32_t v3, v4;

    sub_140c2e1d0((void *)a1 + 32);
    a1->f0x54_32 = 0;
    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!((uint64_t)a1 + 96 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(v1);
    }
    a1->f0x50_32 = 1;
    a1->f0x58_64 = 0;
    v2 = (struct s_140c2e150_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2); return;
            }
        }
    }
    return;
}
