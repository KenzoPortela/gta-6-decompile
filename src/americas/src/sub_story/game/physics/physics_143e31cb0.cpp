#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31cb0.h"
#include "americas/src/sub_story/game/physics/physics_143e31c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655ba40 *class_14655ba40::vf3()
{
    struct class_14655ba40 *v1;
    uint32_t v2, v3, v4, v15, v17, v20, v21, v22, v23, v24, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v26, v30;
    void *v16, *v25, *v27;
    uint128_t v28;

    v1 = (struct class_14655ba40 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655ba40_vtbl *)((void *)&g_14655ba40));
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
    v11 = v4;
    v12 = (v11 << 4) + (v11 << 7);
    v13 = sub_144d9c140(16, v12);
    v1->f0x10_64 = v13;
    if (v13 == 0) {
        __trap("bp");
    }
    v1->f0x8_32 = v4;
    v14 = 0;
    do {
        *(uint64_u *)(v13 + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v13 + v14))) + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v12 != v14);
    v15 = this->f0xc_32;
    if (v15 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return v1;
    }
    v16 = (void *)this->f0x10_64;
    v17 = v15;
    do {
        v18 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v18))) goto continue_b15;
            v19 = (uint64_t)v16 + (v18 << 3) + 16;
            v20 = *(uint32_u *)v19;
            v21 = v1->f0x8_32 - 1;
            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (void *)v1->f0x10_64;
            v26 = (v24 >> 7) & v21;
            for (;;) {
                v27 = ((char *)(v25)) + v26 * 144;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 != 0) break;
                v26 = ((uint32_t)v26 + 1) & v21;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
            *(uint64_u *)(((char *)(v27)) + (v30 << 3) + 16) = *(uint64_u *)v19;
            v17 = v17 - 1;
        continue_b15:
            v18 = v18 + 1;
        } while (v18 != 16);
        v16 = ((char *)(v16)) + 144;
    } while (v17 != 0);
    v3 = this->f0xc_32;
    v1->f0xc_32 = v3;
    return v1;
}
