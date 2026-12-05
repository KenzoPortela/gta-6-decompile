#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2a0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140f29ed0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1453f62d0.h"
uint64_t g_146dd58e4(FD_ANYARGS);

int32_t sub_140f2a0c0(struct class_1461d8750 *a1, uint8_t a2)
{
    void *v1, *v2, *v7;
    struct s_140f2a0c0_32 *v3;
    uint64_t v4, v10, v11, v13, v15;
    uint32_t v5, v9, v12, v14;
    int64_t v6, v8;

    v1 = (void *)a1->f0x8_64;
    if ((uint8_t)VCALL(v1, 9)(v1)   == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (struct s_140f2a0c0_32 *)VCALL(v2, 39)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ec34b0(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = a1->f0x20_32;
    v6 = sub_1453f62d0(*(uint64_u *)&g_146dd58c8, *(uint16_u *)&g_146dd58e4, v5, 0);
    if (v6 < 0) {
        v7 = *(ptr_u *)&g_146c309d8;
        v8 = sub_1453f62d0(v7, *(uint16_u *)&g_146c309f4, v5, 0);
        if (((a2 ^ 1) | (v8 < 0)) != 0) {
            if (v8 > -1) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        v10 = v4 + ((uint64_t)((uint32_t)v8 >> 5) << 2) + 32;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v9;
        v11 = v9;
    } else {
        v12 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        if (a2 != 0) {
            v13 = v4 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 24;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v12;
            v11 = v12;
        } else {
            v14 = ~v12;
            v15 = v4 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 24;
            *(uint32_u *)v15 = *(uint32_u *)v15 & v14;
            v11 = v14;
        }
    }
    return (v11 & 0xffffffffffffff00) | 1;
}
