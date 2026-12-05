#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdbd80.h"
#include "unsorted/140001000.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1405db320.h"

int32_t sub_140fdbd80(uint64_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_140fdbda0(&g_147595624, a1);
}

int32_t sub_140fdbda0(struct s_140fdbda0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v9, v10, v11;
    void *v2, *v4;
    uint64_t v3, v6, v7;
    struct s_140fdbda0_32 *v8;
    uint64_t local_48;

    sub_140347fd0(&local_48, &g_149e58260);
    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = (void *)a1 + v3 + 8;
    if (v1 == 0) {
        sub_1402c59f0(local_48);
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
            rbx = v5;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v7 = 0;
                rbx = v5;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v11 = ((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10);
                v7 = v11 != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
                rbx = v11;
            }
        }
        if (v7 == a2) {
            sub_1402c59f0(local_48);
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = v2 + 12;
        v3 = v3 - 12;
    } while (v3 != 0);
    v2 = v4;
    sub_1402c59f0(local_48);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}
