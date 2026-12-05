#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140873760.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/144d9dab0.h"

void sub_140873760(struct s_140873760_0 *a1, struct s_140873760_1 *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    uint32_t v6, v7;

    v1 = (void *)a1 + 248;
    sub_140004b40(v1);
    a2->f0x200_32 = 0;
    v2 = a1->f0xd0_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xc8_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v4);
            a2->f0x200_32 = v5 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)v5 << 2)) = v6;
            v7 = a2->f0x200_32;
            if (v7 == 128) break;
            if (((uint64_t)v2 << 2) - 4 != v4) {
                v4 = v4 + 4;
                v5 = v7;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(v1); return;
}
