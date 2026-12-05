#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079d9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d070.h"
#include "unsorted/140602480.h"
#include "unsorted/140d943b0.h"
#include "unsorted/140dbf850.h"
#include "unsorted/143d6a8d0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14518c6d0.h"

uint64_t sub_14079d9b0(uint64_t a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 5;
    if (v2 < 2) {
        return sub_14079d9d0(v1);
    }
    return (rax & 0xffffffffffffff00) | v2;
}

struct s_1406024f0_0 *sub_14079d9d0(struct s_14079d9d0_0 *a1)
{
    float v1, v2;
    struct s_14006d0b0_0 *v3;
    struct s_14079d9d0_32 *v4;
    uint64_t v5, v6;
    struct s_1406024f0_0 *v7;

    if (__builtin_expect(!!((*(uint8_t *)&g_14929a464 & 1) != 0), 0)) {
        v1 = *(float_u *)&g_14abbef4c;
        v2 = v1 * 0.1f;
        v3 = (struct s_14006d0b0_0 *)sub_14518cf10(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_143d6a8d0(v3) != 0) {
                v4 = (struct s_14079d9d0_32 *)sub_14006d070(v3);
                if (v4 != NULL) {
                    if ((uint8_t)sub_140d94e00(*(uint32_u *)(v4->f0x10_64 + 156)) != 0) {
                        v2 = v1 * 0.2f;
                    }
                }
            }
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (v2 > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f) {
            sub_140dbf850(20, a1);
        }
    }
    v7 = (struct s_1406024f0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return v7;
    }
    return ((struct s_1406024f0_0 * (*)(FD_ANYARGS))sub_1406024f0)(v7);
}
