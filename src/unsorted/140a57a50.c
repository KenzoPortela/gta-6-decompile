#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a57a50.h"
#include "unsorted/140a57930.h"
#include "unsorted/144d9a260.h"

void sub_140a57a50(struct s_140a57a50_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    a1->f0x0_64 = 0x3f8000003f000000;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    v1 = a1->f0x2a_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 42) != 0) {
                v5 = *(uint64_u *)(v4 + 32);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v3 = v3 + 48;
            if ((uint64_t)((uint32_t)v1 << 4) * 3 == v3) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
