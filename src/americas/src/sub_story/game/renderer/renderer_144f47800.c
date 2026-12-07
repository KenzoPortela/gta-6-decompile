#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/physics/physics_144fffce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

int32_t sub_144f47800(struct s_144f47800_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8, v11, v16;
    void *v3, *v9, *v13, *v15, *v18;
    uint16_t v7, v10, v12, v19;
    uint32_t v14, v17;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (int64_t)v1 + 1;
        v5 = 0;
        do {
            v6 = v4 << 1;
            v7 = *(uint16_u *)(a1->f0x38_64 + v6 - 4);
            v8 = a1->f0x28_64 + (uint64_t)v7 * 72;
            if (*(uint16_u *)(v8 + 62) == 0) goto continue_b3;
            if ((uint8_t)sub_144f47930(a1->f0x24_32, a1->f0x50_64, a2, v7) != 0) goto continue_b3;
            v9 = (void *)(v8 + 64);
            v10 = atomic_add16((uint64_t)v9, 1);
            if (__builtin_expect(!!(v10 == 0), 0)) {
                *(uint16_u *)v9 = 0;
            } else {
                v11 = (uint64_t)v3 + (uint64_t)a2 * 72 + 56;
                v12 = atomic_add16(v11, 1);
                v13 = (void *)(v8 + 44);
                v14 = *(uint32_u *)v13;
                v15 = (void *)(v8 + 40);
                if (v14 != *(uint32_u *)v15) {
                    v16 = v14;
                } else {
                    v17 = v14 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1452febe0)(v15, (v14 > 1 ? v17 : 1) + v14, (uint8_t)v17);
                    v16 = *(uint32_u *)v13;
                }
                v18 = *(ptr_u *)(v8 + 48);
                v5 = (v5 & 0xffffffffffffff00) | 1;
                *(uint32_u *)v13 = v16 + 1;
                *(uint16_u *)(v18 + ((uint64_t)(uint32_t)v16 << 1)) = a2;
                v19 = atomic_add16((uint64_t)v9, 0xffff);
                if (v19 == 1) {
                    sub_144ffffb0(a1, *(uint16_u *)(a1->f0x38_64 + v6 - 4), 0);
                }
            }
        continue_b3:
            v4 = v4 - 1;
        } while (v4 > 1);
        v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_144f47930(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(a2 + (a1 * a3 + a4));
    if (__builtin_expect(!!((v1 & 3) == 0), 0)) {
        v2 = (v1 & 4) >> 2;
    } else {
        v2 = 1;
    }
    return v2;
}
