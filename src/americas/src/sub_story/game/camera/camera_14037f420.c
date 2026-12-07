#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f993e0.h"

void sub_14037f420(struct s_14037f420_0 *a1, void *a2, struct s_14037f420_2 *a3, uint8_t a4)
{
    uint64_t r14;
    int32_t v1;
    uint64_t v2, v3, v4, v10, v11;
    uint8_t v5, v6, v12, v13;
    uint32_t v7, v8, v14, v15;
    struct s_144f993e0_0 *v9, *v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 5;
    if (a4 == 0) {
        v3 = 0;
        for (;;) {
            v4 = a1->f0x10_64 + v3;
            if (*(uint8_t *)(v4 + 30) != 0) goto continue_b15;
            v5 = *(uint8_t *)(v4 + 29);
            v6 = v5;
            local_68 = *(uint128_t *)v4;
            if ((a3->f0x10_64 | a3->f0x0_64) != 0) {
                v7 = *(uint32_u *)(v4 + 16);
                if (v7 != 0) {
                    v6 = v5 | ((uint8_t (*)(FD_ANYARGS))((fn_t)a3->f0x18_64))(a3, v7, *(uint8_t *)(v4 + 28), &local_68, 0);
                }
            }
            if (v6 == 0) {
                r14 = v6;
            } else {
                v8 = *(uint32_u *)(v4 + 20);
                v9 = *(ptr_u *)a2;
                local_58 = local_68;
                sub_144f993e0(v9, v8, &local_58);
                r14 = v6;
            }
        continue_b15:
            v3 = v3 + 32;
            if (v2 == v3) {
                return;
            }
        }
    } else {
        v10 = 0;
    }
    do {
        v11 = a1->f0x10_64 + v10;
        v12 = *(uint8_t *)(v11 + 29);
        v13 = v12;
        local_68 = *(uint128_t *)v11;
        if ((a3->f0x10_64 | a3->f0x0_64) == 0) {
            r14 = v13;
        } else {
            v14 = *(uint32_u *)(v11 + 16);
            if (v14 == 0) {
                r14 = v13;
            } else {
                r14 = (r14 & 0xffffffffffffff00) | (v12 | ((uint8_t (*)(FD_ANYARGS))((fn_t)a3->f0x18_64))(a3, v14, *(uint8_t *)(v11 + 28), &local_68, 0));
            }
        }
        if ((uint8_t)r14 != 0) {
            v15 = *(uint32_u *)(v11 + 20);
            v16 = *(ptr_u *)a2;
            local_58 = local_68;
            sub_144f993e0(v16, v15, &local_58);
        }
        v10 = v10 + 32;
    } while (v2 != v10);
    return;
}
