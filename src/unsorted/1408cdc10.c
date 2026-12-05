#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cdc10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/140343e30.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14041f200.h"
#include "unsorted/1420a8f00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e73670.h"
#include "unsorted/145de0b40.h"

uint64_t sub_1408cdc10(void)
{
    return sub_1408cdc40(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40));
}

uint64_t sub_1408cdc40(struct s_1408cdc60_0 *a1)
{
    sub_1408cdd20(a1);
    return sub_1408cdc60(a1);
}

uint64_t sub_1408cdc60(struct s_1408cdc60_0 *a1)
{
    struct s_1408cdc60_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1408cdc60_33 *v4;
    int32_t v7;

    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    if (a1->f0x68_16 == 0) {
        return sub_144d9dab0(&g_14999a0f8);
    }
    v1 = (void *)a1 + 88;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + (uint64_t)v2 * 24;
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 != NULL) {
            if (v4->f0x8_32 == 1) {
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = v4->f0xc_32;
                    v4->f0xc_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
                *(uint128_u *)(v3 + 8) = 0;
            }
        }
        v7 = v2 + 1;
        if (v7 < v1->f0x10_16) {
            v2 = v7;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return sub_144d9dab0(&g_14999a0f8);
}

void sub_1408cdd20(struct s_1408cdd20_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7;

    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    if (a1->f0xe4_32 == 0) {
        sub_144d9dab0(&g_14999a0f8); return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1->f0xe8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = v2 + v3;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 28)(v5)   == 0 || *(uint32_u *)(*(uint64_u *)v4 + 8) != 1) {
                v1 = v1 + 1;
                continue;
            }
            v6 = *(ptr_u *)v4;
            v7 = sub_144e73670();
            VCALL(v6, 25)(v6, v7);
            sub_1420a8f00(v4, 0);
            v2 = (void *)a1->f0xe8_64;
        }
        sub_145de0b40((void *)a1 + 224, v2 + v3);
    } while (v1 < a1->f0xe4_32);
    sub_144d9dab0(&g_14999a0f8); return;
}
