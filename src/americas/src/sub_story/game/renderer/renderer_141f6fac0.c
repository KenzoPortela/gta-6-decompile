#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fac0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f6fac0(struct s_141f6fac0_0 *a1, struct s_141f6fac0_1 *a2)
{
    uint64_t v1, v6, v7, v8, v10;
    uint32_t v2, v5;
    uint16_t v3;
    void *v4, *v9;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        v2 = a2->f0x4_32;
    } else {
        v2 = 0;
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v3 = a1->f0x4c_16;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a2->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v3;
    }
    a2->f0x4_32 = v3;
    if (a1->f0x4c_16 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)a1->f0x8_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint64_u *)(v9 + v7);
        }
        *(uint64_u *)(a2->f0x8_64 + (v8 << 3)) = v10;
        v8 = v8 + 1;
        v7 = v7 + 80;
    } while (v8 < a1->f0x4c_16);
    return;
}
