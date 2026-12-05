#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14045c620.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1424e5c40.h"

void sub_14045c620(uint32_t a1, void *a2, struct s_14045c620_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    void *v6;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = a3->f0x4_32;
        if (v4 == a3->f0x0_32) {
            sub_1424e5c40(a3, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a3->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a3->f0x8_64;
        v2 = v2 + 48;
        a3->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    } while ((v1 << 4) + (v1 << 5) != v2);
    return;
}
