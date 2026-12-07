#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017dc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793750.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"

void sub_14017dc90(struct s_14017dc90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14017dc90_32 *v2;
    uint32_t v3, v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v31, v36, v37, v39,
        v40, v41;
    struct s_14017dc90_33 *v4, *v5;
    void *v7, *v12, *v24, *v34, *v43;
    uint128_t v9, v13, v25, v35;
    uint64_t v21, v22, v23, v29, v30, v32, v33, v38, v42, v44;
    uint16_t local_66;
    uint8_t local_64[12];
    uint8_t local_58[17];

    v1 = a2;
    v2 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_32;
    }
    *(uint32_u *)local_64 = v3;
    if (v3 == a3) {
        return;
    }
    if (a3 != 0) {
        v4 = (struct s_14017dc90_33 *)a1->f0x90_64;
        if (v4 != NULL) {
            sub_140793860(a1, v4, 0);
            v5 = (struct s_14017dc90_33 *)a1->f0x90_64;
            v6 = v5->f0x0_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x8_64;
                v8 = v6 - 1;
                v9 = (uint8_t)a3 & 0x7f;
                v10 = a3 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = v7 + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a3) goto continue_14017dd56;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_b30;
                            v18 = v17 >> 4;
                            local_66 = a2;
                            *(ptr_u *)&local_64[4] = v5;
                            v19 = v18;
                            v20 = v16 & 0xf;
                            v21 = v6;
                            for (;;) {
                                v22 = v18;
                                v23 = v22 * 144;
                                v24 = v7 + v23;
                                v25 = *(uint128_t *)v24;
                                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                                v27 = v26 == 0 ? 16 : ctz32(v26);
                                if (v18 != v19) {
                                    if (v27 == 0) break;
                                    v28 = v21 + 0x1ffffff;
                                    v29 = 0;
                                    for (;;) {
                                        v30 = (uint64_t)v24 + (v29 << 3) + 16;
                                        v31 = (*(uint32_u *)v30 >> 7) & v28;
                                        if ((v19 < v31 ? (uint32_t)v21 : 0) + (v19 - v31) <= (v18 < v31 ? (uint32_t)v21 : 0) + (v18 - v31)) break;
                                        v29 = v29 + 1;
                                        if (v27 == v29) {
                                            v32 = v27;
                                            v5 = *(ptr_u *)&local_64[4];
                                            goto L_b27;
                                        }
                                    }
                                    v33 = v20;
                                    v5 = *(ptr_u *)&local_64[4];
                                    v34 = v7 + (uint64_t)v19 * 144;
                                    *(uint8_t *)(v34 + v33) = *(uint8_t *)(v24 + v29);
                                    *(uint64_u *)(v34 + (v33 << 3) + 16) = *(uint64_u *)v30;
                                    v7 = (void *)v5->f0x8_64;
                                    v24 = v7 + v23;
                                    v35 = *(uint128_t *)v24;
                                    v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                    v32 = v36 == 0 ? 16 : ctz32(v36);
                                } else {
                                    v32 = v27;
                                    v29 = v20;
                                }
                                v37 = v32 - 1;
                                if (v37 != (uint32_t)v29) {
                                    v38 = (uint32_t)v29;
                                    *(uint8_t *)(v24 + v38) = *(uint8_t *)(v24 + v37);
                                    *(uint64_u *)(v24 + (v38 << 3) + 16) = *(uint64_u *)(v24 + ((uint64_t)v37 << 3) + 16);
                                    v7 = (void *)v5->f0x8_64;
                                    v19 = v22;
                                    v20 = v37;
                                } else {
                                    v19 = v22;
                                    v20 = v29;
                                }
                            L_b27:
                                if ((uint32_t)v32 != 16) break;
                                v39 = v5->f0x0_32;
                                v18 = (v18 + 1) & (v39 - 1);
                                v21 = v39;
                            }
                            v1 = local_66;
                            *(uint8_t *)(v7 + (uint64_t)v19 * 144 + v20) = 128;
                            v5->f0x4_32 = v5->f0x4_32 - 1;
                            v3 = *(uint32_u *)local_64;
                            goto break_b30;
                        continue_14017dd56:
                            v40 = (v15 - 1) & v15;
                            v15 = v40;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    }
break_b30:
    if (v3 == 0) {
        return;
    }
    sub_140793840(a1, 0);
    sub_1413b86f0(a1->f0x90_64, local_58, local_64);
    v41 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v42 = v41 >> 4;
        v43 = *(ptr_u *)local_58;
        v44 = v41 & 0xf;
    } else {
        v43 = *(ptr_u *)local_58;
        v44 = v41 & 0xf;
        v42 = v41 >> 4;
        *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 16) = v3;
    }
    *(uint16_u *)(v43 + v42 * 144 + (v44 << 3) + 20) = v1;
    return;
}
