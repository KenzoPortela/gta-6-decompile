#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6c9e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144df2420.h"
#include "unsorted/14571bb90.h"
#include "unsorted/145f32f50.h"

void sub_140e6c9e0(void *a1, void *a2)
{
    sub_140e6c9f0(a1 + 376, a2); return;
}

void sub_140e6c9f0(struct s_140e6c9f0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6;

    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 638) == 1) {
        if (a1->f0x46c_32 != 0) {
            if (*(uint32_u *)a1->f0x470_64 <= *(uint32_u *)a2) {
                return;
            }
            a1->f0x46c_32 = 0;
        }
        sub_145f32f50((void *)a1 + 1128, a2); return;
    }
    v1 = (void *)a1->f0x470_64;
    v2 = a1->f0x46c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(v1 + v4) == v3) {
                return;
            }
            v4 = v4 + 4;
            if ((uint64_t)v2 << 2 == v4) break;
        }
    }
    if (v2 == a1->f0x468_32) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_14571bb90((void *)a1 + 1128, v5);
        v6 = a1->f0x46c_32;
        v1 = (void *)a1->f0x470_64;
    } else {
        v6 = v2;
    }
    a1->f0x46c_32 = v6 + 1;
    if (v1 != NULL) {
        sub_144df8490(v1 + ((uint64_t)(uint32_t)v6 << 2), *(uint32_u *)a2); return;
    }
    return;
}
