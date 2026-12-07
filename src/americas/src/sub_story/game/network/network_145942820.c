#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145942820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145942820(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_145942820_32 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1 + v3 + 16);
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        v3 = v3 + 24;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
