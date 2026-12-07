#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140a7c330.h"

void sub_140019ba0(struct s_140019ba0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3, v4;
    bool v8;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5204;
    v3 = *(uint32_u *)v2;
    if (v3 == -1) {
        v4 = (uint32_t)GetCurrentThreadId();
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if ((uint32_t)v5 != (uint32_t)(v1 >> 32)) {
        v6 = (v5 << 32) + 1;
        for (;;) {
            if (v1 != 0xffffffff00000000) {
                if ((uint8_t)sub_140a7c330(a1, (uint32_t)v5, v1) != 0) break;
                v1 = a1->f0x0_64;
            } else {
                v7 = atomic_cas64((uint64_t)a1, 0xffffffff00000000, v6);
                v8 = v7 == 0xffffffff00000000;
                v1 = v8 ? 0xffffffff00000000 : v7;
                if (v8) {
                    a1->f0x10_32 = 1;
                    break;
                }
            }
        }
    } else {
        a1->f0x10_32 = a1->f0x10_32 + 1;
    }
    return;
}
