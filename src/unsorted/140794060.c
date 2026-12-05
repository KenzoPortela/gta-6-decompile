#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140794060.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/140253860.h"
#include "unsorted/140794240.h"
#include "unsorted/1418f3060.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1453c62e0.h"
#include "unsorted/1456d6ff0.h"

uint64_t sub_140794060(struct s_140794060_0 *a1, uint32_t a2)
{
    uint64_t v1, v11;
    struct s_140794060_32 *v2;
    void *v3, *v4, *v5, *v6, *v9;
    uint32_t v7, v8;
    struct s_1418f3060_0 *v10;

    v1 = a2;
    v2 = (struct s_140794060_32 *)(v1 * 3);
    v3 = (void *)a1 + v1 * 12;
    if (*(uint32_u *)(v3 + 112) == 2) {
        return (uint64_t)v2;
    }
    v4 = (void *)a1 + (v1 << 4);
    v5 = v4 + 140;
    if (*(uint32_u *)v5 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140794060_32 *)sub_140794120(v3 + 108);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = v4 + 136;
    if (v2 == v6) {
        v7 = *(uint32_u *)v5;
    } else {
        *(uint32_u *)v5 = 0;
        v8 = v2->f0x4_32;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = (void *)v2->f0x8_64;
            sub_1456d6ff0(v6, v8);
            memcpy(*(uint64_u *)(v4 + 144), v9, (uint64_t)v8 << 5);
            *(uint32_u *)v5 = v8;
            v7 = v8;
        }
    }
    v10 = *(ptr_u *)(v4 + 144);
    v11 = v7;
    sub_1418f3060(v10, (void *)v10 + (v11 << 5), v11);
    sub_140794240(a1);
    v2 = (struct s_140794060_32 *)VCALL(a1, 7)(a1);
    a1->f0x42_8 = 1;
    return (uint64_t)v2;
}

void *sub_140794120(struct s_140794120_0 *a1)
{
    void *v1, *v4, *v6, *v11;
    uint32_t v2, v3, v5, v7, v8, v9, v10;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a1 + 8;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) == 0) {
        v2 = a1->f0x0_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        if (v3 == -1) {
            return NULL;
        }
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v3;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v2) break;
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 == -1) {
                return NULL;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (v8 == -1) {
            return NULL;
        }
        v9 = v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            return NULL;
        }
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_20, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v9);
        sub_144fefc40(v1, local_20, (__clobbered_r8 & 0xffffffffffff0000) | 46);
        v10 = 1;
        v11 = NULL;
    } else {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return NULL;
        }
        sub_1453c62e0(v1, &local_24);
        v11 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, local_24);
        if (v11 == NULL) {
            return NULL;
        }
        v10 = 2;
    }
    a1->f0x4_32 = v10;
    return v11;
}
