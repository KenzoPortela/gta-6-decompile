#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8f640.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400955c0.h"

void sub_140c8f640(struct s_140c8f640_0 *a1)
{
    sub_140c8f660(*(uint64_u *)a1->f0x0_64 + 8, a1); return;
}

void sub_140c8f660(struct s_140c8f660_0 *a1, struct s_140c8f660_1 *a2)
{
    struct s_140c8f660_32 *v1, *v6;
    struct s_140c8f660_33 *v2;
    uint32_t v3, v4;
    void *v5, *v8;
    uint16_t v7;
    uint64_t v9;

    v1 = (struct s_140c8f660_32 *)a1->f0x8_64;
    v2 = (struct s_140c8f660_33 *)v1->f0x20_64;
    if (__builtin_expect(!!((v2->f0x6c_8 & 0x1c) != 0), 1)) {
        v3 = v2->f0x1c_32 + 0x7ffffff9;
        if (__builtin_expect(!!(v3 < 4), 0)) {
            switch ((uint64_t)v3) {
            case 0:
                v4 = *(int8_t *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            case 1:
                v4 = *(uint8_t *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            case 2: case 3:
                v4 = *(int16_u *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            default:
                __unreachable();
            }
            v5 = (void *)a2->f0x8_64;
        } else {
            a2->f0x14_32 = ((uint32_t)v2->f0x70_16 + 7) >> 3;
            *(uint64_u *)a2->f0x8_64 = 0;
            v6 = (struct s_140c8f660_32 *)a1->f0x8_64;
            v7 = v2->f0x70_16;
            v5 = (void *)a2->f0x8_64;
            v8 = (void *)v6 + v6->f0x10_32 * a1->f0x10_32 + 40;
            if (v7 == 8) {
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v5 = v9;
                return;
            }
            if (__builtin_expect(!!(v7 != 4), 0)) {
                memcpy(v5, v8, v7); return;
            }
            v4 = *(uint32_u *)v8;
        }
        *(uint32_u *)v5 = v4;
        return;
    }
    v9 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
    v5 = (void *)a2->f0x8_64;
    *(uint64_u *)v5 = v9;
    return;
}
