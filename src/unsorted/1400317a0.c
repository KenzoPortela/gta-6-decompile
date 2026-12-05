#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400317a0.h"
#include "unsorted/144fd29e0.h"

void sub_1400317a0(struct s_1400317a0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffffc;
    v2 = *(uint8_t *)(v1 + 11) + (uint32_t)*(uint8_t *)(v1 + 10);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)(v1 + 24 + (v3 << 2));
        if ((*(uint32_u *)v4 & 0x7ff) == (uint32_t)a2 >> 2) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            return;
        }
    }
    sub_144fd2b30(a1, v4, a3); return;
}
