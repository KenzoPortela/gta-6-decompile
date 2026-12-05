#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093de70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c10.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1404dd7c0.h"
#include "unsorted/1407e0d30.h"
#include "unsorted/14093dff0.h"
#include "unsorted/14093e000.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/145426830.h"
#include "unsorted/145426940.h"
#include "unsorted/1454269d0.h"
#include "unsorted/145426a60.h"
#include "unsorted/145426b00.h"

int8_t sub_14093de70(struct s_14093de70_0 *a1)
{
    uint32_t v1;
    struct s_14093df10_2 *v2;
    uint64_t v3;
    struct s_14093df10_2 *v4;
    struct s_14093df10_2 *v5;

    v1 = a1->f0x88_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) <= 999) {
            return 0;
        }
    }
    v2 = (struct s_14093df10_2 *)sub_145426940();
    if (v2 != NULL) {
        v3 = sub_14093df10((void *)a1 + 624, a1->f0x68_64, v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_14093df10_2 *)sub_1454269d0();
    if (v4 != NULL) {
        v3 = sub_14093df10((void *)a1 + 936, a1->f0x68_64, v4);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v5 = (struct s_14093df10_2 *)sub_145426a60(a1->f0x68_64);
    if (v5 == NULL) {
        return 0;
    }
    v3 = sub_14093df10((void *)a1 + 1248, a1->f0x68_64, v5);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14093df10(struct s_14093df10_0 *a1, struct s_145426b00_2 *a2, struct s_14093df10_2 *a3)
{
    struct s_14093dff0_0 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    struct s_145426b00_1 *v5;
    uint32_t v6;
    uint8_t local_58[32];

    v1 = (struct s_14093dff0_0 *)a1->f0x18_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return 0;
    }
    v2 = sub_14093dff0(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0xc_8;
    if ((v3 & 0x10) == 0) {
        v4 = v3;
        v5 = NULL;
    } else {
        v5 = (struct s_145426b00_1 *)sub_145426830(a2, a3->f0x1e8_64, a3->f0x1f0_16, 0);
        v4 = a1->f0xc_8;
    }
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint16_u *)&local_58[21] = 1;
    *(uint64_u *)&local_58[24] = 0;
    sub_14093e000(local_58);
    *(uint8_t *)&local_58[20] = v4 & 1;
    sub_145426b00(a3, v5, a2, local_58);
    v6 = *(uint32_u *)local_58;
    return v6 != *(uint32_u *)(v2 - 4);
}
