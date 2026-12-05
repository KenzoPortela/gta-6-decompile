#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f25f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073030.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1407f26e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1453e4fd0.h"

int32_t sub_1407f25f0(struct s_1407f25f0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v8;
    uint32_t v2;
    struct s_1407f25f0_32 *v4;
    struct s_1407f25f0_33 *v5;
    uint16_t v6;
    void *v7;
    uint8_t v9;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x9c_32;
    v3 = sub_1407f26e0(a1->f0x30_8, v2);
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_1407f25f0_32 *)sub_1450bb780(v2);
    if (v4 != NULL && v4->f0x110_64 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_1407f25f0_33 *)sub_1453e4fd0(a1);
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x30_8 == 2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = v5->f0x18_16;
    if (v6 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (void *)v5->f0x10_64;
    if (v7 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint8_t *)(v7 + v8 + 144);
        if ((v9 & 1) == 0) break;
        v8 = v8 + 160;
        if ((uint64_t)((uint32_t)v6 << 5) * 5 != v8) {
            v1 = (v1 & 0xffffffffffffff00) | v9;
        } else {
            break;
        }
    }
    v1 = (v1 & 0xffffffffffffff00) | (v9 ^ 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
