#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141046ed0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140531240.h"
#include "unsorted/140604ec0.h"

int8_t sub_141046ed0(struct class_146395130 *a1, uint32_t a2)
{
    struct s_141046ed0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    uint8_t v6, v7;

    if (a2 == 0xa1212100) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_141046ed0_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v3 + v4 + 8);
        v6 = (v5 == a2) & (v5 != 0xa1212100);
        v7 = v6;
        if (v6 != 0) {
            return v7;
        }
        if (((uint64_t)v2 << 4) - 16 != v4) {
            v4 = v4 + 16;
        } else {
            break;
        }
    }
    return v7;
}
