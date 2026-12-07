#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e31710.h"
#include "americas/src/sub_story/game/system/system_143e316c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655ba60 *class_14655ba60::vf3()
{
    struct class_14655ba60 *v1;
    uint32_t v2, v3, v4, v14, v16, v21, v22, v26, v27, v30, v34, v35, v36, v46, v48, v53, v54, v58, v59;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v23, v32, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v50, v55;
    void *v15, *v17, *v19, *v20, *v24, *v28, *v29, *v31, *v33, *v47, *v49, *v51, *v52, *v56, *v62;
    uint128_t v25, v57;
    v256_t v60, v61;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct class_14655ba60 *)sub_144f97130(40);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655ba60_vtbl *)((void *)&g_14655ba60));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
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
        v11 = (uint64_t)v4 * 1040;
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
            v13 = v13 + 1040;
        } while (v11 != v13);
        v14 = this->f0xc_32;
        if (v14 == 0) {
            v3 = 0;
        } else {
            local_78 = (uint64_t)this;
            v15 = (void *)this->f0x10_64;
            local_80 = (uint64_t)v1;
            v16 = v14;
            do {
                v17 = ((char *)(v15)) + 16;
                local_70 = (uint64_t)v15;
                v18 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v18))) goto continue_b18;
                    v19 = (void *)v1->f0x10_64;
                    v20 = ((char *)(v17)) + (v18 << 6);
                    v21 = *(uint32_u *)v20;
                    v22 = v1->f0x8_32 - 1;
                    v23 = (v21 >> 7) & v22;
                    for (;;) {
                        v24 = ((char *)(v19)) + v23 * 1040;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                    v28 = ((char *)(v24)) + (v27 << 6);
                    *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
                    *(v256_u *)(((char *)(v28)) + 24) = *(v256_u *)(((char *)(v20)) + 8);
                    *(uint32_u *)(((char *)(v28)) + 56) = *(uint32_u *)(((char *)(v20)) + 40);
                    v29 = ((char *)(v28)) + 64;
                    *(uint128_u *)v29 = 0;
                    v30 = *(uint32_u *)(((char *)(v20)) + 52);
                    if (v30 != 0) {
                        v31 = *(ptr_u *)(((char *)(v20)) + 56);
                        v32 = (uint64_t)v30 << 2;
                        v33 = (void *)sub_144d9c140(4, v32);
                        *(ptr_u *)(((char *)(v28)) + 72) = v33;
                        if (v33 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v29 = v30;
                        memcpy(v33, v31, v32);
                        *(uint32_u *)(((char *)(v28)) + 68) = v30;
                        v16 = v16;
                    }
                    v16 = v16 - 1;
                continue_b18:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v15 = ((char *)(v15)) + 1040;
            } while (v16 != 0);
            v3 = this->f0xc_32;
        }
    }
    v1->f0xc_32 = v3;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v34 = this->f0x1c_32;
    if (v34 == 0) {
        v35 = 0;
        v1->f0x1c_32 = v35;
        return v1;
    }
    if (v34 < 14) {
        v36 = 1;
    } else {
        v37 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = (v41 >> 16) | v41;
        v36 = (((v42 >> 32) | v42) + 1) >> 4;
    }
    v43 = (uint64_t)v36 * 1296;
    v44 = sub_144d9c140(16, v43);
    v1->f0x20_64 = v44;
    if (v44 == 0) {
        __trap("bp");
    }
    v1->f0x18_32 = v36;
    v45 = 0;
    do {
        *(uint64_u *)(v44 + v45) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
        v45 = v45 + 1296;
    } while (v43 != v45);
    v46 = this->f0x1c_32;
    if (v46 == 0) {
        v35 = 0;
    } else {
        v47 = (void *)this->f0x20_64;
        v48 = v46;
        do {
            v49 = ((char *)(v47)) + 16;
            v50 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + v50))) goto continue_b37;
                v51 = (void *)v1->f0x20_64;
                v52 = ((char *)(v49)) + v50 * 80;
                v53 = *(uint32_u *)v52;
                v54 = v1->f0x18_32 - 1;
                v55 = (v53 >> 7) & v54;
                for (;;) {
                    v56 = ((char *)(v51)) + v55 * 1296;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                    if (v58 != 0) break;
                    v55 = ((uint32_t)v55 + 1) & v54;
                }
                v59 = ctz32(v58);
                *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                v60 = *(v256_u *)v52;
                v61 = *(v256_u *)(((char *)(v52)) + 32);
                v62 = ((char *)(v56)) + v59 * 80;
                *(v256_u *)(((char *)(v62)) + 64) = *(v256_u *)(((char *)(v52)) + 48);
                *(v256_u *)(((char *)(v62)) + 48) = v61;
                *(v256_u *)(((char *)(v62)) + 16) = v60;
                v48 = v48 - 1;
            continue_b37:
                v50 = v50 + 1;
            } while (v50 != 16);
            v47 = ((char *)(v47)) + 1296;
        } while (v48 != 0);
        v35 = this->f0x1c_32;
    }
    v1->f0x1c_32 = v35;
    return v1;
}
