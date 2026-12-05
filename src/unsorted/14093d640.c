#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093d640.h"
#include "unsorted/1414bbe20.h"
#include "unsorted/1414bc290.h"
#include "unsorted/1441af7e0.h"

int8_t sub_14093d640(uint64_t a1, uint64_t a2, uint128_t a3)
{
    sub_14093d650(__noarg, __noarg, a3);
    return 1;
}

void sub_14093d650(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3;
    struct s_1441afcf0_0 *v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a945771 == 1), 1)) {
        sub_1414bc290();
        sub_1441afcf0(&g_14a945770, __noarg, __noarg, __noarg);
    } else if ((uint8_t)sub_14093d6f0() == 0) {
        *(uint32_u *)&g_14a94acb0 = 0;
        v1 = *(uint32_u *)&g_14a94ac94;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14a94ac98;
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v2 + v3);
                if (v5 != NULL) {
                    sub_1441afcf0(v5, __noarg, a3, __noarg);
                    v4 = *(uint32_u *)&g_14a94acb0;
                    a3 = __clobbered_xmm2;
                }
                v6 = v4 + 1;
                v3 = v3 + 8;
                *(uint32_u *)&g_14a94acb0 = v6;
                v4 = v6;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    if (*(uint8_t *)&g_14a9454c5 == 1) {
        if ((uint8_t)sub_14093d6f0() != 0) {
            sub_1441b09a0(); return;
        }
    }
    return;
}

int8_t sub_14093d6f0(void)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a94ac94;
    v2 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a94ac98;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL && *(uint8_t *)v5 != 11) break;
        v4 = v4 + 8;
        if (__builtin_expect(!!((uint64_t)v1 << 3 == v4), 1)) {
            return v2;
        }
    }
    return 0;
}
