#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a7bd20(struct s_141a7bd20_0 *a1, struct class_14636a2d0 *a2)
{
    struct s_141a7bd20_32 *v1;
    uint32_t v2, v5, v8, v9, v11;
    uint64_t v3, v4, v6, v10;
    void *v7;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141a7bd20_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * v2 + 40);
        if (v3 == 0) goto continue_b11;
        local_48 = v3;
        v4 = sub_141a7be30(&local_48);
        if (v4 == 0) goto continue_b11;
        v5 = a2->f0x1c_32;
        if (__builtin_expect(!!(v5 != a2->f0x18_32), 0)) {
            v6 = v5;
            v7 = (void *)a2->f0x20_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a2->f0x1c_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v7, a2->f0x20_64, (uint64_t)v9 << 3);
            }
            v10 = a2->f0x20_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            a2->f0x20_64 = (uint64_t)v7;
            a2->f0x18_32 = v8;
            v6 = a2->f0x1c_32;
        }
        a2->f0x1c_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    continue_b11:
        v1 = (struct s_141a7bd20_32 *)a1->f0x8_64;
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v1->f0x8_32);
    return;
}
