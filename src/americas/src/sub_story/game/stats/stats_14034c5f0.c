#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206180.h"

void sub_14034c5f0(struct s_14034c5f0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    sub_145206180(a2 + 80);
    sub_145206180(a2 + 48);
    sub_145206180(a2 + 16);
    v2 = a1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32);
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    v3 = (uint32_t)((int64_t)((uint64_t)a2 - a1->f0x8_64) / a1->f0x18_32) & 0x1ffff;
    v4 = a1->f0x10_64;
    for (;;) {
        *(uint32_u *)a2 = (uint32_t)v4 & 0x1ffff;
        v5 = atomic_cas64((uint64_t)&a1->f0x10_64, v4, ((v4 & 0xfffffffc00000000) | 0x3fffe0000) + (((v4 + 0x3fffe0000) & 0x3fffe0000) | v3) + 0x20000);
        v6 = v4 == v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    return;
}
