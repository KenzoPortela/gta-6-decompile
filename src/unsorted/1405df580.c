#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405df580.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140148d00.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1409d9030.h"
#include "unsorted/144d9eda0.h"

void sub_1405df580(void)
{
    struct s_1405df580_32 *v1;
    struct s_1405df580_33 *v2;
    struct s_1405df580_34 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_147455e68;
    if (v1->f0x480_8 == 1) {
        v2 = (struct s_1405df580_33 *)v1->f0x468_64;
        sub_1405df5f0(v2->f0x18_64, v2->f0x28_64, 0);
        sub_1405df660(sub_144d9eda0());
    }
    if (*(uint8_t *)&g_147455e70 == 1) {
        v3 = (struct s_1405df580_34 *)sub_144d9eda0();
        v4 = v3->f0x168f0_32 - 1;
        v3->f0x168f0_32 = v4;
        sub_1409daae0((void *)v3 + ((uint64_t)v4 << 3) + 0x168f4);
        *(uint8_t *)&g_147455e70 = 0;
    }
    return;
}

uint64_t sub_1405df5f0(void *a1, void *a2, uint8_t a3)
{
    return sub_1405df600(a1, a2, a3);
}

uint64_t sub_1405df600(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3, *v5;
    int8_t v4;
    uint32_t v6;

    v1 = a3;
    v2 = v1 * 5;
    v3 = a1 + v1 * 20;
    if (*(int32_u *)(v3 + 8) < 0) {
        return v2;
    }
    v4 = *(uint8_t *)(v3 + 16);
    if (v4 < 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)v4;
    }
    v2 = (uint32_t)(uint8_t)v4 << 4;
    v5 = a2 + v2;
    if (*(uint32_u *)v5 != 0) {
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 + 0x80000000;
        if (v6 != 0) {
            v2 = sub_1401784d0(*(uint64_u *)(v5 + 8));
        }
        *(uint32_u *)v5 = 0;
    }
    return v2;
}

void sub_1405df660(struct s_1405df660_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x1670c_32;
    if (v1 != 0) {
        v2 = a1->f0x16710_64 + 16;
        v3 = 0;
        do {
            *(v256_u *)(v2 + v3) = v256(0, 0, 0, 0);
            v3 = v3 + 0x2ca8;
        } while ((uint64_t)v1 * 0x2ca8 != v3);
    }
    *(v256_u *)((void *)a1 + 0x169a8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16998) = v256(0, 0, 0, 0);
    sub_1405df6f0(*(uint64_u *)&g_14764b400, (void *)a1 + 0x16990);
    a1->f0x4_8 = 0;
    v4 = *(ptr_u *)&g_147bc5d90;
    if (v4 == NULL) {
        __trap("bp");
    }
    SetEvent(*(uint64_u *)v4); return;
}

void sub_1405df6f0(struct s_1405df6f0_0 *a1, void *a2)
{
    if (*(uint64_u *)a2 != 0) {
        a1->f0xc_8 = 0;
        *(uint64_u *)a2 = 0;
    }
    return;
}
