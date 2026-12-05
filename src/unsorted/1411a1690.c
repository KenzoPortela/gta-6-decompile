#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a1690.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140067d10.h"
#include "unsorted/144eae470.h"

int32_t class_146376da0__vf3(uint64_t a1, void *a2, struct s_1411a1690_2 *a3)
{
    int32_t v1, v3, v14;
    struct s_1411a1690_32 *v2;
    uint16_t v4;
    void *v5, *v12;
    uint64_t v6;
    uint32_t v7, v9, v10, v11;
    struct s_1411a1690_33 *v8;
    struct s_1411a1690_34 *v13;

    v1 = *(uint64_u *)a2 == 0 ? (uint32_t)72 : 96;
    v2 = (struct s_1411a1690_32 *)a3->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        return v3 < v1 ? v3 : v1;
    }
    v4 = v2->f0x30_16;
    if (v4 == 0) {
        v3 = 0;
        return v3 < v1 ? v3 : v1;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = 0;
    v3 = 0;
    do {
        v7 = *(uint32_u *)(v5 + v6);
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b9;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v8->f0x30_32, (v10 & v11) != v11)) goto continue_b9;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_b9;
        v13 = (struct s_1411a1690_34 *)sub_144eae8c0(*(uint32_u *)(v12 + v9 * v8->f0x8_32 + 156));
        if (v13 != NULL) {
            v14 = v3 + f32_to_i32_trunc((float)(int32_t)(uint32_t)v13->f0xf8_16 * 0.33f);
            if (v14 > v1) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
    continue_b9:
        v6 = v6 + 64;
    } while ((uint32_t)v4 << 6 != v6);
    return v3 < v1 ? v3 : v1;
}
