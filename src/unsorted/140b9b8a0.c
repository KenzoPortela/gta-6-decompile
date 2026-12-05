#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9b8a0.h"
#include "unsorted/140609a20.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/142eb5c00.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fc2ca0.h"

int32_t sub_140b9b8a0(struct s_140b9b8a0_0 *a1, struct s_140b9b8a0_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v9;
    int64_t v3, v8;
    void *v5;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[24];

    if ((a2->f0x58_8 & 0x40) != 0) {
        v1 = a2->f0x0_32;
        v2 = sub_144fa9750(v1);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rdi;
        }
        if (((~(uint8_t)sub_144fc2ca0(v1) & ((v1 & 0xff00) != 0)) | (uint8_t)v2) != 0) {
            return rdi;
        }
    }
    v3 = a1->f0x20_64;
    if (v3 == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (v3 < 0) {
        v4 = 0xab0603bc;
    } else {
        v5 = (void *)a1 + 16;
        *(uint128_t *)local_48 = *(uint128_u *)v5;
        v6 = a1->f0x38_64;
        local_51 = 0;
        local_50 = 0;
        *(uint64_u *)&local_48[16] = v6;
        v7 = sub_1408f79a0(local_48, a2, &local_51, &local_50);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (local_51 != 0) {
            return rdi;
        }
        v8 = local_50;
        v9 = a1->f0x20_64;
        if (((v8 > 0) & (v8 < (int64_t)v9)) != 0) {
            v4 = 0x59cd03f1;
            sub_142eb5c00(a2, v4);
            rdi = 0;
            return rdi;
        }
        if (a3 == 0) {
            if (*(uint128_u *)((void *)a1 + 104) == *(uint128_u *)a1) {
                if (*(uint128_u *)((void *)a1 + 120) == *(uint128_u *)v5 && a1->f0x3c_32 == a1->f0xa4_32) {
                    v9 = v9 - a1->f0x88_64;
                }
            }
        }
        if ((int64_t)v9 < 1) {
            return rdi;
        }
        if ((int64_t)v7 >= 0) {
            if (((v7 >= v9) | a3) != 0) {
                return rdi;
            }
        }
        v4 = 0x59cd03f1;
    }
    sub_142eb5c00(a2, v4);
    rdi = 0;
    return rdi;
}
