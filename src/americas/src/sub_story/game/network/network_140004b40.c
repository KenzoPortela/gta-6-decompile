#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140a7c330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"

void *sub_140004b40(struct s_140004b40_0 *a1)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v3, v6, v7, v8, v10, v12;
    bool v11, v13;

    v2 = a1->f0x0_64;
    v1 = a1->f0x1c_32;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5204;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 == -1), 0)) {
        v5 = (uint32_t)GetCurrentThreadId();
        *(uint32_u *)v3 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    v7 = v2 >> 32;
    if ((uint32_t)v6 != (uint32_t)(v2 >> 32)) {
        v8 = (v6 << 32) + 1;
        v9 = v1;
        while (v9 != 0) {
            v10 = atomic_cas64((uint64_t)a1, 0xffffffff00000000, v8);
            v11 = v10 == 0xffffffff00000000;
            if (__builtin_expect(!!(v11), 1)) {
                v2 = v11 ? 0xffffffff00000000 : v10;
                a1->f0x10_32 = 1;
                return (void *)v2;
            }
            sub_144f4b620();
            v9 = v9 - 1;
        }
        for (;;) {
            if (__builtin_expect(!!(v2 != 0xffffffff00000000), 0)) {
                v7 = sub_140a7c330(a1, (uint32_t)v6, v2);
                if ((uint8_t)v7 != 0) {
                    return (void *)v7;
                }
                v2 = a1->f0x0_64;
            } else {
                v12 = atomic_cas64((uint64_t)a1, 0xffffffff00000000, v8);
                v13 = v12 == 0xffffffff00000000;
                v2 = v13 ? 0xffffffff00000000 : v12;
                if (v13) {
                    a1->f0x10_32 = 1;
                    return (void *)v2;
                }
            }
        }
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return (void *)v7;
}
