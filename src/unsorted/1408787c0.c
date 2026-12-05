#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408787c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086830.h"
#include "unsorted/144ed4a70.h"

void sub_1408787c0(void *a1)
{
    struct s_1408787c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408787c0_32 *)VCALL(a1, 16)(a1);
    v2 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_144ed4b00(v1->f0x18_16, v1->f0x5c_32)) break;
        sub_140878810(a1 + 16 + ((int64_t)(int32_t)v2 << 4));
        v2 = v2 + 1;
    }
    return;
}

void sub_140878810(struct s_140878810_0 *a1)
{
    uint64_t v1;
    struct class_1463ce850 *v2;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v2->vt->vf23(v2, v1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}
