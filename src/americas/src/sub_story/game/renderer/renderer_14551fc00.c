#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc00.h"

uint64_t sub_14551fc00(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + (v1 << 3));
            if (*(uint64_u *)v2 == (uint64_t)a3) {
                return (uint64_t)v2;
            }
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return 0;
}
