#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e10700.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9ca0.h"

int8_t sub_140e10700(struct s_140e10700_0 *a1, struct s_140e10700_1 *a2, uint32_t a3)
{
    uint16_t v1, v9;
    uint64_t v2, v3;
    void *v4, *v6, *v7;
    struct s_140e10700_32 *v5;
    uint32_t v8;
    uint8_t v10;

    a1->f0x108_32 = a3;
    v1 = a2->f0x110_16;
    a1->f0x110_16 = v1;
    a1->f0x8_32 = 0;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 2;
            v4 = (void *)(a2->f0x0_64 + *(uint32_u *)((void *)a2 + v3 + 8));
            v5 = (struct s_140e10700_32 *)VCALL(v4, 17)(v4);
            v6 = (void *)a1 + v3;
            v7 = v6 + 8;
            v8 = v5->f0x4_32;
            memcpy(*(uint32_u *)v7 + a1->f0x0_64, v4, v8);
            v9 = a1->f0x110_16;
            v2 = v2 + 1;
            if ((uint32_t)v2 != v9) {
                *(uint32_u *)(v6 + 12) = ((v8 + 15) & 0xfffffff0) + *(uint32_u *)v7;
            }
        } while (v2 < v9);
    }
    a1->f0x112_16 = a2->f0x112_16;
    v10 = a2->f0x115_8;
    a1->f0x115_8 = v10;
    return v10;
}
