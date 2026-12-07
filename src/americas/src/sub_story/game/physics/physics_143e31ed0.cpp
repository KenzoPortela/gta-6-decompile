#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31ed0.h"
#include "americas/src/sub_story/game/physics/physics_143e31e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655ba20 *class_14655ba20::vf3()
{
    struct class_14655ba20 *v1;
    uint32_t v2, v3, v4, v14, v16, v20, v21, v22, v23, v24, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v26, v30;
    void *v15, *v17, *v19, *v25, *v27, *v31;
    uint128_t v28;

    v1 = (struct class_14655ba20 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655ba20_vtbl *)((void *)&g_14655ba20));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return v1;
    }
    if (v2 < 14) {
        v4 = 1;
    } else {
        v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
        v6 = (v5 >> 1) | v5;
        v7 = (v6 >> 2) | v6;
        v8 = (v7 >> 4) | v7;
        v9 = (v8 >> 8) | v8;
        v10 = (v9 >> 16) | v9;
        v4 = (((v10 >> 32) | v10) + 1) >> 4;
    }
    v11 = (uint64_t)v4 * 592;
    v12 = sub_144d9c140(16, v11);
    v1->f0x10_64 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    v1->f0x8_32 = v4;
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 592;
    } while (v11 != v13);
    v14 = this->f0xc_32;
    if (v14 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return v1;
    }
    v15 = (void *)this->f0x10_64;
    v16 = v14;
    do {
        v17 = ((char *)(v15)) + 16;
        v18 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v18))) goto continue_b15;
            v19 = ((char *)(v17)) + v18 * 36;
            v20 = *(uint32_u *)v19;
            v21 = v1->f0x8_32 - 1;
            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (void *)v1->f0x10_64;
            v26 = (v24 >> 7) & v21;
            for (;;) {
                v27 = ((char *)(v25)) + v26 * 592;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 != 0) break;
                v26 = ((uint32_t)v26 + 1) & v21;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
            v31 = ((char *)(v27)) + v30 * 36;
            *(uint32_u *)(((char *)(v31)) + 48) = *(uint32_u *)(((char *)(v19)) + 32);
            *(v256_u *)(((char *)(v31)) + 16) = *(v256_u *)v19;
            v16 = v16 - 1;
        continue_b15:
            v18 = v18 + 1;
        } while (v18 != 16);
        v15 = ((char *)(v15)) + 592;
    } while (v16 != 0);
    v3 = this->f0xc_32;
    v1->f0xc_32 = v3;
    return v1;
}
