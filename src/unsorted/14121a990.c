#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121a990.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14121aa40.h"
#include "unsorted/14121ac60.h"

void sub_14121a990(struct s_14121a990_0 *a1)
{
    struct s_14121a990_32 *v1;
    uint32_t v2, v4, v8;
    uint8_t v3, v5;
    uint64_t v6, v7;

    v1 = (struct s_14121a990_32 *)a1->f0x40_64;
    v2 = v1->f0x34_32;
    v3 = ((v2 & 0x280000) != 0x80000) & (uint8_t)v2;
    v4 = v2 & 0x300000;
    v5 = (v4 != 0) | v3;
    if (v5 == 1) {
        v1->f0x34_32 = v2 & 0xffcffffe;
    }
    v1->f0x102_8 = v1->f0x102_8 | 2;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 238));
    sub_14121aa40(a1);
    sub_14121ac60(a1);
    v6 = a1->f0x40_64 + 36;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    if (v5 != 0) {
        v7 = a1->f0x40_64 + 52;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = ((v8 & 0xffcfffff) ^ ((uint32_t)(v3 ^ (uint8_t)v8) & 1)) | v4;
    }
    return;
}
