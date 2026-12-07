#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af0a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"

int32_t sub_1417af0a0(struct s_1417af0a0_0 *a1, struct s_1417af0a0_1 *a2)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v4, v6, v7, v8, v12, v13, v14;
    void *v3, *v5, *v11;
    uint8_t local_58[32];

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x30_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL || *(uint64_u *)v5 == 0) goto continue_b7;
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) {
                return 0;
            }
        continue_b7:
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v9 = a1->f0x3c_32;
    v10 = (v2 & 0xffffffffffffff00) | 1;
    if (v9 == 0) {
        return v10;
    }
    v11 = (void *)a1->f0x40_64;
    v12 = (uint64_t)v9 << 3;
    v13 = 0;
    for (;;) {
        v14 = *(uint64_u *)(v11 + v13);
        if (v14 != 0) {
            *(v256_u *)local_58 = *(v256_u *)a2;
            if ((uint8_t)sub_1417af0a0(v14, local_58)   == 0) {
                return 0;
            }
        }
        v13 = v13 + 8;
        if (v12 == v13) {
            return v10;
        }
    }
}
