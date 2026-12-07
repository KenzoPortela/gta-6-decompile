#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1459bc3a0(struct s_1459bc3a0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_144fb0750(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
