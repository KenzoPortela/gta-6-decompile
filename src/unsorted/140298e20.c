#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140298e20.h"
#include "unsorted/140055660.h"

void sub_140298e20(struct s_140298e20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0xf4_32 != 0) {
        v1 = 0;
        v2 = 68;
        do {
            v1 = v1 + 1;
            v3 = a1->f0xf8_64 + v2;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfc) | (((a2 ^ 1) << 1) | a2);
            v2 = v2 + 80;
        } while (v1 < a1->f0xf4_32);
    }
    return;
}
