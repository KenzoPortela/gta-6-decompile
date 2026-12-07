#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_140188170.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_1401881b0(struct s_1401881b0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1401881b0_32 *v1;

    v1 = (struct s_1401881b0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0), 1)) {
            sub_140188290(((struct s_140188290_0 *)(a1->f0x8_64)), a2, a3); return;
        }
    }
    return;
}

int8_t sub_140188200(struct s_140188200_0 *a1)
{
    uint64_t v1;

    v1 = sub_144d9db40(((void *)(a1->f0x38_64)));
    return (uint8_t)v1 | (((uint8_t)a1->f0x48_32 & 5) != 0);
}

void class_146703e10::sub_140188230(uint32_t a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;

    v1 = this->f0x290_32;
    if (v1 != 2) {
        if (v1 > 1) {
            return;
        }
        v2 = v1;
    } else {
        v3 = this->f0x28c_32;
        this->f0x28c_32 = v3 != 1 ? v3 + 1 : 0;
        v2 = 1;
    }
    v4 = this->f0x288_32;
    v5 = v4 != 1 ? v4 + 1 : 0;
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v5 << 2) + 640) = a2;
    this->f0x288_32 = v5;
    this->f0x290_32 = v2 + 1;
    return;
}

int32_t sub_140188290(struct s_140188290_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    struct s_140188290_33 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    a1->f0x48_32 = (a1->f0x48_32 & 0xffffffef) | ((uint32_t)a3 << 4);
    v1 = *(uint32_u *)(a1->f0x8_64 + 8);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_14018831c;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                if (__builtin_expect(!!((uint8_t)sub_140244f40(((struct s_14010e990_2 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), 0) != 0), 0)) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                return sub_1402427b0(a1, a2, 0);
            continue_14018831c:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint8_t *)a2 = 1;
    return 0;
}
