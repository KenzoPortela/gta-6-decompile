#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094e0b0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/14023a120.h"
#include "unsorted/145429bf0.h"

int8_t sub_14094e0b0(void)
{
    sub_14094e0c0();
    return 1;
}

void sub_14094e0c0(void)
{
    sub_14094e0d0(); return;
}

void sub_14094e0d0(void)
{
    sub_14094e0f0(*(uint64_u *)&g_14a95dee0 + 8);
    sub_145429bf0(); return;
}

int32_t sub_14094e0f0(struct s_14094e0f0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v6;
    struct s_14094e0f0_32 *v4;
    uint64_t v5, v7;
    struct s_14023b840_0 *v8;

    v1 = (void *)a1->f0x120_64;
    v2 = a1->f0x11c_32;
    if (v2 == 0) {
        v3 = a1->f0x11c_32;
        a1->f0x11c_32 = 0;
        return v3;
    }
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 2);
    for (;;) {
        v6 = *(uint32_u *)v1;
        v7 = v4->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_14023b840(v8, v1);
                v4 = *(ptr_u *)&g_14abbf348;
            }
        }
        if (v5 == 132) break;
        v1 = v1 + 132;
        v5 = v5 - 132;
    }
    v3 = a1->f0x11c_32;
    a1->f0x11c_32 = 0;
    return v3;
}
