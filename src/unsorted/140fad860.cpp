#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fad860.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"
#include "unsorted/140f7e560.h"

void class_1465ec2c0::vf12()
{
    sub_140fad870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_140fad870(struct s_140fad870_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v10;
    struct s_140fad870_32 *v7;
    struct s_140fad870_33 *v8;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_140fad870_32 *)(((char *)(v2)) + (v6 + 16)));
    for (;;) {
        v8 = (struct s_140fad870_33 *)v7->f0x10_64;
        sub_140f7e760(v8->f0x25c_32, ((void *)(v8->f0x260_64)));
        if (v4 == v3) {
            v9 = v3;
        } else {
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) {
                        v9 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        }
        v10 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_140fad870_32 *)(v10 + 16);
        v4 = v9;
    }
    return;
}
