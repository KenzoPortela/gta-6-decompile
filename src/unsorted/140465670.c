#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140465670.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"

void *sub_140465670(struct s_140465670_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v12;
    bool v3, v7, v10, v13, v14, v16;
    int64_t v4, v9, v15;
    uint64_t v11;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = v1 == v2;
        a1->f0x0_32 = v3 ? v1 & 0xfeffffff : v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if (((uint32_t)v4 & 0xff0000) == 0) {
        if (((uint32_t)v4 & 0xff00) == 0) {
            return (void *)(uint64_t)v4;
        }
        v5 = a1->f0x0_32;
        for (;;) {
            v6 = a1->f0x0_32;
            v7 = v5 == v6;
            a1->f0x0_32 = v7 ? v5 & 0xffff00ff : v6;
            v4 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v4;
            } else {
                break;
            }
        }
        v8 = ((uint32_t)v4 >> 8) & 0xff;
        if (v8 == 0) {
            return (void *)(uint64_t)v4;
        }
        v4 = a1->f0x8_64;
        local_38 = v4;
        for (;;) {
            if (v4 < 0) {
                v4 = sub_1400062d0((void *)a1 + 8, v8, &local_38);
                if ((uint8_t)v4 != 0) break;
                v4 = local_38;
            } else {
                v9 = a1->f0x8_64;
                v10 = v4 == v9;
                a1->f0x8_64 = v10 ? v4 + ((uint64_t)v8 << 32) : (uint64_t)v9;
                v4 = v10 ? v4 : v9;
                if (local_38 == (uint64_t)v4) break;
                local_38 = v4;
            }
        }
    } else {
        v11 = (uint32_t)v4 & 0xfeffffff;
        do {
            if (((uint32_t)v11 & 0xff0000) == 0) {
                return (void *)(uint64_t)v4;
            }
            v12 = a1->f0x0_32;
            v13 = (uint32_t)v11 == v12;
            a1->f0x0_32 = v13 ? (uint32_t)(v11 - 0x10000) : v12;
            v4 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
            v14 = (uint32_t)v11 != v12;
            if (v14) {
                v11 = v4;
            } else {
                v4 = a1->f0x10_64;
                for (;;) {
                    local_38 = v4;
                    for (;;) {
                        if (v4 > -1) {
                            v15 = a1->f0x10_64;
                            v16 = v4 == v15;
                            a1->f0x10_64 = v16 ? v4 + 4294967296 : v15;
                            v4 = v16 ? v4 : v15;
                            if (local_38 == (uint64_t)v4) goto break_b14;
                            break;
                        }
                        v4 = sub_1400062d0((void *)a1 + 16, 1, &local_38);
                        if ((uint8_t)v4 != 0) goto break_b14;
                        v4 = local_38;
                    }
                }
            }
        break_b14:;
        } while (v14);
    }
    return (void *)(uint64_t)v4;
}
