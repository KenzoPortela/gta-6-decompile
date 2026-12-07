#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dee80.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e324f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdce0.h"

struct class_1465594c0 *class_1465594c0::vf3()
{
    struct class_1465594c0 *v1;
    uint32_t v2, v3, v4, v14, v16, v21, v22, v26, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v23, v27, v31, v34, v35, v36, v39, v40;
    void *v15, *v17, *v19, *v20, *v24, *v28, *v30, *v32, *v37, *v38, *v41, *v42;
    uint128_t v25;
    uint16_t v33;
    v256_t v43;

    v1 = (struct class_1465594c0 *)sub_144f97130(528);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465594c0_vtbl *)((void *)&g_1465594c0));
    memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 432);
    *(uint128_u *)&v1->f0x1b8_32 = 0;
    v2 = this->f0x1bc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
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
        v1->f0x1c0_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        v1->f0x1b8_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 592;
        } while (v11 != v13);
        v14 = this->f0x1bc_32;
        if (v14 == 0) {
            v3 = 0;
        } else {
            v15 = (void *)this->f0x1c0_64;
            v16 = v14;
            do {
                v17 = ((char *)(v15)) + 16;
                v18 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v18))) goto continue_b11;
                    v19 = (void *)v1->f0x1c0_64;
                    v20 = ((char *)(v17)) + v18 * 36;
                    v21 = *(uint32_u *)v20;
                    v22 = v1->f0x1b8_32 - 1;
                    v23 = (v21 >> 7) & v22;
                    for (;;) {
                        v24 = ((char *)(v19)) + v23 * 592;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                    v28 = ((char *)(v24)) + v27 * 36;
                    *(uint32_u *)(((char *)(v28)) + 48) = *(uint32_u *)(((char *)(v20)) + 32);
                    *(v256_u *)(((char *)(v28)) + 16) = *(v256_u *)v20;
                    v16 = v16 - 1;
                continue_b11:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v15 = ((char *)(v15)) + 592;
            } while (v16 != 0);
            v3 = this->f0x1bc_32;
        }
    }
    v1->f0x1bc_32 = v3;
    *(uint128_u *)&v1->f0x1c8_32 = 0;
    v29 = this->f0x1cc_32;
    if (v29 != 0) {
        v30 = (void *)this->f0x1d0_64;
        v31 = (uint64_t)v29 << 2;
        v32 = (void *)sub_144d9c140(4, v31);
        v1->f0x1d0_64 = (uint64_t)v32;
        if (v32 == NULL) {
            __trap("bp");
        }
        v1->f0x1c8_32 = v29;
        memcpy(v32, v30, v31);
        v1->f0x1cc_32 = v29;
    }
    *(v256_u *)(((char *)((void *)v1)) + 472) = *(v256_u *)(((char *)((void *)this)) + 472);
    v1->f0x1f8_64 = 0;
    v1->f0x200_32 = 0;
    v33 = this->f0x200_16;
    if (v33 == 0) {
        v1->f0x208_32 = this->f0x208_32;
        return v1;
    }
    v34 = (uint64_t)v33 * 52;
    v1->f0x200_16 = v33;
    v1->f0x202_16 = v33;
    v35 = sub_144d9c140(4, v34);
    v36 = 0;
    do {
        v37 = (void *)(v35 + v36);
        if (v37 != NULL) {
            sub_140faf130(((struct s_140faf130_0 *)(v37)));
        }
        v36 = v36 + 52;
    } while (v34 != v36);
    v1->f0x1f8_64 = v35;
    v38 = (void *)this->f0x1f8_64;
    v39 = v34 + (uint64_t)v38;
    v40 = 0;
    do {
        v41 = ((char *)(v38)) + v40;
        v42 = (void *)(v35 + v40);
        *(uint32_u *)v42 = *(uint32_u *)v41;
        *(uint32_u *)(((char *)(v42)) + 4) = *(uint32_u *)(((char *)(v41)) + 4);
        v43 = *(v256_u *)(((char *)(v41)) + 20);
        *(v256_u *)(((char *)(v42)) + 8) = *(v256_u *)(((char *)(v41)) + 8);
        *(v256_u *)(((char *)(v42)) + 20) = v43;
        v40 = v40 + 52;
    } while ((uint64_t)v41 + 52 != v39);
    v1->f0x208_32 = this->f0x208_32;
    return v1;
}
