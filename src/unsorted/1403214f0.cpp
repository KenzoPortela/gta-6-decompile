#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403214f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140320ed0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1451db8e0.h"

int8_t class_1465c7190::vf6(struct s_140320ed0_0 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1403214f0_36 *v1;
    uint64_t v2;
    struct s_1403214f0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_1403214f0_35 *v19;
    float v20;

    v1 = (struct s_1403214f0_36 *)a6;
    if (v1 == NULL || a3 != 0x853987cf) {
        v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
        return v2;
    }
    if (*(uint8_t *)(this->f0x20_64 + 40) == 0) {
        v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
        return v2;
    }
    v3 = (struct s_1403214f0_33 *)sub_144fe37f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
        return v2;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
        return v2;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1403215c3;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
                    return v2;
                }
                v19 = ((struct s_140049ac0_43 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
                    return v2;
                }
                v20 = v19->f0x14_f32;
                *(uint32_u *)a4 = (uint32_t)sub_1451dbb80(((struct s_140025f40_2 *)(a2)), *(uint32_u *)a4, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20), 0);
                return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            continue_1403215c3:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    v2 = sub_1451dba20(__noarg, a2, __noarg, a4);
    return v2;
}
