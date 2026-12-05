#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140794b60.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/145358350.h"

int8_t sub_140794b60(struct s_145358350_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5, v7;
    struct s_140794b60_32 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint8_t local_38[12];

    *(uint64_u *)local_38 = a3;
    v1 = sub_140794bf0(a2);
    v2 = (struct s_140794b60_32 *)sub_140794be0((void *)a1 + 128, (uint32_t)v1);
    v3 = v2->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 != NULL) {
            *(uint32_u *)&local_38[8] = *(uint32_u *)v6;
            v7 = sub_145358350(a1, local_38);
            if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                return 1;
            }
        }
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return 0;
}

void *sub_140794be0(void *a1, uint32_t a2)
{
    return a1 + ((uint64_t)a2 << 4) + 896;
}

int32_t sub_140794bf0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 0xdd9db122), 0)) {
        return 0;
    }
    if (a1 == 0x4f31c2d3) {
        return 1;
    }
    if (a1 == 0x8bc157a3) {
        return 2;
    }
    if (a1 == 0xaa0907b3) {
        return 3;
    }
    return 4;
}
