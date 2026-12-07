#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b043a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

void sub_140b043a0(struct class_1466d0f60 *a1)
{
    a1->f0x413_8 = 0;
    sub_140b043b0(a1); return;
}

void sub_140b043b0(struct class_1466d0f60 *a1)
{
    uint8_t v1, v3, v4, v8, v13;
    uint64_t v2, v7;
    void *v5, *v9, *v11;
    struct s_140b043b0_34 *v6;
    struct s_140b043b0_33 *v10;
    struct s_140b043b0_32 *v12;

    v1 = a1->f0x411_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            if (v1 != 2) {
                v2 = v1;
                v3 = a1->f0x413_8 & 0xfe;
                v4 = v3 & 0xfd;
                a1->f0x413_8 = v4;
                return;
            }
            v2 = a1->f0x180_64;
            if (!((v2 >> 28) & 1)) {
                v3 = a1->f0x413_8 & 0xfe;
                v4 = v3 & 0xfd;
                a1->f0x413_8 = v4;
                return;
            }
            v5 = (void *)a1->f0x188_64;
            v2 = popcnt32((uint32_t)v2 & 0xfffffff);
            v6 = *(ptr_u *)(v5 + (v2 << 3));
            if (v6 == NULL) {
                v3 = a1->f0x413_8 & 0xfe;
                v4 = v3 & 0xfd;
                a1->f0x413_8 = v4;
                return;
            }
            v7 = sub_140b044c0(v6->f0x6c_32);
            v8 = v6->f0x65_8;
        } else {
            v2 = a1->f0x180_64;
            if (!((v2 >> 29) & 1)) {
                v3 = a1->f0x413_8 & 0xfe;
                v4 = v3 & 0xfd;
                a1->f0x413_8 = v4;
                return;
            }
            v9 = (void *)a1->f0x188_64;
            v2 = popcnt32((uint32_t)v2 & 0x1fffffff);
            v10 = *(ptr_u *)(v9 + (v2 << 3));
            if (v10 == NULL) {
                v3 = a1->f0x413_8 & 0xfe;
                v4 = v3 & 0xfd;
                a1->f0x413_8 = v4;
                return;
            }
            v7 = sub_140b044c0(v10->f0x10_32);
            v8 = v10->f0x16_8;
        }
    } else {
        v2 = a1->f0x180_64;
        if (!((v2 >> 27) & 1)) {
            v3 = a1->f0x413_8 & 0xfe;
            v4 = v3 & 0xfd;
            a1->f0x413_8 = v4;
            return;
        }
        v11 = (void *)a1->f0x188_64;
        v2 = popcnt32((uint32_t)v2 & 0x7ffffff);
        v12 = *(ptr_u *)(v11 + (v2 << 3));
        if (v12 == NULL) {
            v3 = a1->f0x413_8 & 0xfe;
            v4 = v3 & 0xfd;
            a1->f0x413_8 = v4;
            return;
        }
        v7 = sub_140b044c0(v12->f0x2c_32);
        v8 = v12->f0x42_8;
    }
    if ((uint8_t)v7 != 0) {
        v13 = a1->f0x413_8 | 1;
    } else {
        v13 = a1->f0x413_8 & 0xfe;
    }
    if (v8 != 0) {
        v4 = v13 | 2;
        a1->f0x413_8 = v4;
        return;
    }
    v4 = v13 & 0xfd;
    a1->f0x413_8 = v4;
    return;
}

uint64_t sub_140b044c0(float a1)
{
    struct s_140b044c0_32 *v1;

    v1 = *(ptr_u *)&g_14a943760;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(0.01f >= a1 * v1->f0x2b7a8_f32);
}
