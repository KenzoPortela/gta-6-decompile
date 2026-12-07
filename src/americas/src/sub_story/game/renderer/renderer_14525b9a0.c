#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14525b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void sub_14525b9a0(void)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7;

    v1 = 0;
    do {
        v2 = sub_145037ab0();
        v3 = v1 + (uint64_t)g_14856f200;
        v4 = *(uint32_u *)v3;
        v5 = (uint32_t)v2 + 1;
        if (v4 == v5) goto continue_b4;
        v6 = v4;
        for (;;) {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = atomic_cas32(v3, 0, v5);
                if (-v7 == 0) break;
            }
            pause();
            v6 = *(uint32_u *)v3;
        }
    continue_b4:
        v1 = v1 + 64;
    } while (v1 != 4096);
    return;
}
