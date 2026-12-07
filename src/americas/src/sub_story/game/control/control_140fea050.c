#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140fea050.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void *sub_140fea050(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_140fea0b0(a2, a3);
    if (v1 != *(uint64_u *)a1) {
        sub_140fea090(v1);
        sub_140fea0e0(a1);
        *(uint64_u *)a1 = v1;
    }
    return a1;
}

void sub_140fea090(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffffc;
    if (v1 != 0) {
        v2 = (void *)(v1 + 8);
        *(uint32_u *)v2 = (*(uint32_u *)v2 + 1) & 0x8fffffff;
    }
    return;
}

uint64_t sub_140fea0b0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1 & 0x1f;
    return v1 - 13 > 0xfffffffd ? (a2 == 0 ? a2 : ((uint32_t)(v1 == 11) << 1) | a2) : 0;
}

void sub_140fea0e0(void *a1)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    uint32_t v4, v7;
    int32_t v5;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffffd);
    if (((uint8_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = v2 + ((uint32_t)v1 & 2) - 1;
    } else {
        v3 = v2 + 8;
        v4 = *(uint32_u *)v3;
        if ((v4 & 0x3fffff) == 0) {
            return;
        }
        v5 = v4 - 1;
        *(uint32_u *)v3 = v5;
        v6 = (void *)(*(uint64_u *)(v2 + 32) & 0xfffffffffffffffc);
        if (((uint32_t)v5 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v5 >> 24) & 1)), 1)) {
                *(uint32_u *)v3 = (uint32_t)v5 & 0x8ec00000;
                if (v5 <= -1) {
                    sub_140d05660(v6, v2);
                }
                VCALL(v2, 2)(v2, 1); return;
            }
            v7 = (uint32_t)v5 | 0x800000;
        } else {
            if (((uint32_t)v5 & 0x70000000) == 0x30000000) {
                return;
            }
            if (__builtin_expect(!!(((uint32_t)v5 & 0x81000000) == 0), 0)) {
                sub_14044e720(v6, v2, 0); return;
            }
            v7 = ((uint32_t)v5 & 0x8fffffff) | 0x30000000;
        }
        *(uint32_u *)v3 = v7;
    }
    return;
}
