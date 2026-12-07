#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffdf30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ffdf30(struct s_141ffdf30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = a1->f0x894_32;
    if (__builtin_expect(!!(v1 == a1->f0x890_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 3) {
            v3 = v1;
            v4 = (void *)a1 + 2208;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            v3 = a1->f0x894_32;
        }
        if (v3 != 0) {
            memcpy(v4, a1->f0x898_64, (uint64_t)v3 << 3);
        }
        v5 = (void *)a1->f0x898_64;
        if (__builtin_expect(!!((uint64_t)a1 + 2208 != (uint64_t)v5 && v5 != NULL), 1)) {
            sub_144d9c130(v5);
        }
        a1->f0x898_64 = (uint64_t)v4;
        a1->f0x890_32 = v2;
        v6 = a1->f0x894_32;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x898_64;
    }
    a1->f0x894_32 = v6 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}
