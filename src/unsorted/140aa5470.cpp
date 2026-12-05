#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa5470.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140049600.h"
#include "unsorted/140106fd0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14528a820.h"

void class_1461f8a30::vf3()
{
    struct s_140aa5470_32 *v1;
    struct s_140aa5470_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v22;
    void *v8, *v12;
    uint128_t v9, v13, v20, v21;
    struct s_140aa5470_35 *v18;
    float v19;

    v1 = (struct s_140aa5470_32 *)this->f0x10_64;
    v2 = (struct s_140aa5470_33 *)sub_144fe37f0(v1->f0x9c_32);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140aa551f;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = ((struct s_140004550_0 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                v19 = v18->f0xc_f32;
                if (!(v19 * v19 > 0.0f)) {
                    return;
                }
                v20 = (uint128_t)as_u32(v19 * this->f0x18_f32);
                v21 = (uint128_t)as_u32(v19 * this->f0x1c_f32);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 320, 3, v20, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 321, 3, v20, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 322, 3, v21, 1, 0, 0);
                sub_14528a820(((struct s_1400016d0_33 *)(this->f0x10_64)), 323, 3, v21, 1, 0, 0);
                return;
            continue_140aa551f:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
