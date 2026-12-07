#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442cc0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/text/text_1442cc050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465cd1f0::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    uint64_t v1, v9, v10, v15, v16;
    uint32_t v2, v7, v13;
    struct s_1442cc0b0_32 *v3;
    struct s_1442cc0b0_33 *v4;
    struct s_1442cc0b0_36 *v5;
    struct s_1442cc0b0_37 *v6;
    void *v8, *v14;
    struct s_1442cc0b0_35 *v11;
    struct s_1442cc0b0_34 *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0)));
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1442cc0b0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_1442cc0b0_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_1442cc0b0_36 *)v3->f0x10_64;
        if (v5 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v6 = (struct s_1442cc0b0_37 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = ((struct s_1442c4910_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x29432610)   != 0) goto break_b20;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1442cc0b0_37 *)v6->f0x28_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    } else {
        v12 = (struct s_1442cc0b0_34 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = ((struct s_1442c4910_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x29432610)   != 0) goto break_b20;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_1442cc0b0_34 *)v12->f0x28_64;
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v11->f0x20_32) == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((int32_t)v11->f0x24_32 < 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, &local_58);
    local_78 = local_58;
    if ((uint8_t)sub_1442cc250(v11, &local_78) == 0) {
        v2 = this->f0xc_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = this->f0x8_32;
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_1465cd1f0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x1e093582);
}

void *class_1465cd1f0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1e093582;
    return a2;
}

struct class_14659e650 *class_1465cd1f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ccb9d8));
}

int8_t sub_1442cc250(struct s_1442cc250_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    bool v5;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2), *(uint128_u *)(((char *)((void *)a1)) + 160)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = ((uint8_t)sub_1442c1320(a1->f0x38_32, a1->f0xdc_32, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & 1) == 0;
    return v5;
}
