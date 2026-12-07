#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891610.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/physics/physics_143c434d0.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144891610(struct s_144891610_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v37, v38, v43, v44,
        v51, v57;
    void *v2, *v7, *v10, *v20, *v30, *v31, *v32, *v33, *v34, *v36, *v39, *v46, *v47, *v48, *v50, *v54,
        *v55;
    uint128_t v4, v8, v21, v42;
    uint64_t v17, v18, v19, v26, v28, v29, v35, v40, v41, v45, v49, v52, v53, v56;
    struct s_144891610_32 *v25;
    uint64_t local_48;

    v1 = a1->f0x520_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x528_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_144891689;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                local_48 = (uint64_t)a1;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v1;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 400;
                    v20 = v2 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (v14 != v15) {
                        if (v23 == 0) break;
                        v24 = v17 + 0x1ffffff;
                        v25 = v20 + 16;
                        v26 = 0;
                        while ((v27 = (v25->f0x0_32 >> 7) & v24, v15 - v27 + (v15 < v27 ? (uint32_t)v17 : 0) > (v14 < v27 ? (uint32_t)v17 : 0) + (v14 - v27))) {
                            v26 = v26 + 1;
                            if (v23 == v26) {
                                v28 = v23;
                                goto L_b32;
                            }
                            v25 = (void *)v25 + 24;
                        }
                        v29 = v16;
                        v30 = v2 + (uint64_t)v15 * 400;
                        *(uint8_t *)(v30 + v29) = *(uint8_t *)(v20 + v26);
                        v31 = v30 + v29 * 24;
                        v32 = v31 + 16;
                        *(uint32_u *)v32 = v25->f0x0_32;
                        if (v25 != v32) {
                            v33 = v31 + 28;
                            *(uint32_u *)v33 = 0;
                            v34 = v31 + 32;
                            v35 = *(uint64_u *)v34;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            *(uint64_u *)v34 = 0;
                            v36 = v31 + 24;
                            *(uint32_u *)v36 = 0;
                            v37 = v25->f0xc_32;
                            v38 = v25->f0x8_32;
                            if (((v38 != 0) | (v37 == 0)) != 1) {
                                v39 = (void *)sub_144d9c140(4, ((uint64_t)v37 << 2) + ((uint64_t)v37 << 4));
                                *(ptr_u *)v34 = v39;
                                if (v39 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v36 = v37;
                                v40 = v25->f0xc_32;
                                memcpy(v39, v25->f0x10_64, (v40 << 2) + (v40 << 4));
                                v41 = *(uint64_u *)v34;
                                *(uint64_u *)v36 = v25->f0x8_64;
                                v25->f0x8_64 = 0;
                                if (v41 != 0) {
                                    sub_144d9c130(v41);
                                }
                            } else {
                                *(uint32_u *)v36 = v38;
                                *(uint32_u *)v33 = v37;
                                v25->f0xc_32 = 0;
                            }
                            *(uint64_u *)v34 = 0;
                            *(uint64_u *)v34 = v25->f0x10_64;
                            v25->f0x10_64 = 0;
                            v25->f0x8_32 = 0;
                        }
                        v2 = (void *)a1->f0x528_64;
                        v20 = v2 + v19;
                        v42 = *(uint128_t *)v20;
                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        v28 = v43 == 0 ? 16 : ctz32(v43);
                    } else {
                        v28 = v23;
                        v26 = v16;
                    }
                    v44 = v28 - 1;
                    if (v44 != (uint32_t)v26) {
                        v45 = (uint32_t)v26;
                        *(uint8_t *)(v20 + v45) = *(uint8_t *)(v20 + v44);
                        v46 = v20 + (uint64_t)v44 * 24;
                        v47 = v20 + v45 * 24;
                        *(uint32_u *)(v47 + 16) = *(uint32_u *)(v46 + 16);
                        *(uint32_u *)(v47 + 28) = 0;
                        v48 = v47 + 32;
                        v49 = *(uint64_u *)v48;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        v50 = v47 + 24;
                        *(uint64_u *)v48 = 0;
                        *(uint32_u *)v50 = 0;
                        sub_143c434d0(v50, v46 + 24);
                        v2 = (void *)a1->f0x528_64;
                        v15 = v18;
                        v16 = v44;
                    } else {
                        v15 = v18;
                        v16 = v26;
                    }
                L_b32:
                    if ((uint32_t)v28 != 16) break;
                    v51 = a1->f0x520_32;
                    v14 = (v14 + 1) & (v51 - 1);
                    v17 = v51;
                }
                v52 = (uint64_t)v15 * 400 + (uint64_t)v2;
                v53 = v16;
                *(uint8_t *)(v53 + v52) = 128;
                v54 = (void *)(v52 + v53 * 24);
                *(uint32_u *)(v54 + 28) = 0;
                v55 = v54 + 32;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(v54 + 24) = 0;
                *(uint64_u *)v55 = 0;
                a1->f0x524_32 = a1->f0x524_32 - 1;
                return;
            continue_144891689:
                v57 = (v11 - 1) & v11;
                v11 = v57;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
