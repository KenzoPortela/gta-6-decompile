#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"

void sub_14010a760(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)(a2 + v2) + 372);
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a3 = v4;
                return;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = 0;
    *(uint32_u *)a3 = v4;
    return;
}
