#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c100.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"

void class_146515190__vf32(struct class_146515190 *self, struct s_144fcc8f0_0 *a2, struct class_14646f650 *a3, void *a4, uint8_t a5)
{
    sub_14011c140(self->f0x18c_32, self->f0x190_64, self, a2, a3, a4, a5);
    return;
}

void sub_14011c140(uint32_t a1, void *a2, struct class_146514850 *a3, struct s_144fcc8f0_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3, v5, v16, v35, v43, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70;
    void *v4, *v25;
    uint32_t v6, v8, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29, v30,
        v31, v33, v34, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54;
    uint8_t v7, v27, v32;
    uint128_t v13, v17, v36;
    uint8_t local_c8[56];
    uint8_t local_88[48];
    uint8_t local_48[8];

    v1 = a6;
    v2 = a5;
    if (a7 == 0) {
        *(uint8_t *)&local_c8[32] = 0;
        class_146514850__vf32(a3, a4, v2, v1);
    } else {
        if (a4 == NULL) {
            return;
        }
        *(uint64_u *)&local_c8[48] = 2;
        *(uint64_u *)local_88 = 0x8080808080808080;
        *(uint64_u *)&local_88[8] = 0x8080808080808080;
        *(uint64_u *)&local_88[32] = 0x8080808080808080;
        *(uint64_u *)&local_88[40] = 0x8080808080808080;
        if (a1 == 0) {
            v3 = (uint64_t)local_48;
        } else {
            v4 = a2 + (uint64_t)a1 * 24;
            v5 = 2;
            do {
                if ((uint32_t)v5 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint8_t *)(a2 + 8);
                    v8 = (uint32_t)v5 << 4;
                    v9 = (uint32_t)v7 * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    v12 = v5 - 1;
                    v13 = (uint8_t)v11 & 0x7f;
                    v14 = v11 >> 7;
                    for (;;) {
                        v15 = v14 & v12;
                        v16 = (uint64_t)local_88 + ((uint64_t)v15 << 5);
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = (uint16_t)v18;
                            for (;;) {
                                v20 = ctz32(v19);
                                if (*(uint8_t *)(v16 + v20 + 16) == v7) {
                                    v21 = v20 | (v15 << 4);
                                    if (v21 == -1 || v21 == v8) {
                                        v6 = v8;
                                        goto break_b19;
                                    }
                                    v22 = v21;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)(v22 >> 4) << 5) + (v22 & 0xf)))) {
                                            v6 = v22;
                                            goto break_b19;
                                        }
                                        v23 = v22 + 1;
                                        v22 = v23;
                                    } while (v8 != v22);
                                    v6 = v8;
                                    goto break_b19;
                                }
                                v24 = (v19 - 1) & v19;
                                if (v24 == 0) break;
                                v19 = v24;
                            }
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                            v6 = v8;
                            break;
                        }
                        v14 = v15 + 1;
                    }
                }
            break_b19:
                if ((((uint64_t)(v6 >> 4) << 5) | (v6 & 0xf)) != (uint64_t)((uint32_t)v5 & 0xfffffff) << 5) goto continue_b37;
                v25 = a2 + 8;
                sub_144fcc8f0(a4, *(uint8_t *)v25, v2, a3, a6);
                v26 = *(uint32_u *)&local_c8[48];
                if (v26 == 0) {
                    __trap("bp");
                }
                v27 = *(uint8_t *)v25;
                v28 = v26 - 1;
                v29 = (uint32_t)v27 * 0x85ebca6b;
                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                v31 = (v30 >> 16) ^ v30;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                for (;;) {
                    v34 = v33 & v28;
                    v35 = (uint64_t)local_88 + ((uint64_t)v34 << 5);
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        for (;;) {
                            v39 = ctz32(v38);
                            if (*(uint8_t *)(v35 + v39 + 16) == v27) {
                                v40 = v26 << 4;
                                v41 = v39 | (v34 << 4);
                                if (v41 == v40) {
                                    v5 = v26;
                                    goto continue_b37;
                                }
                                v42 = v40 - 1;
                                v43 = v41;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)((uint32_t)v43 >> 4) << 5) + ((uint32_t)v43 & 0xf)))) {
                                        v5 = v26;
                                        goto continue_b37;
                                    }
                                    if (v42 == (uint32_t)v43) {
                                        v5 = v26;
                                        goto continue_b37;
                                    }
                                    v43 = (uint32_t)(v43 + 1);
                                }
                            }
                            v44 = (v38 - 1) & v38;
                            if (v44 == 0) break;
                            v38 = v44;
                        }
                    }
                    v45 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    if (v45 != 0) break;
                    v33 = v34 + 1;
                }
                v46 = *(uint32_u *)&local_c8[52];
                if (v46 == v26 * 1392 / 100) {
                    __trap("bp");
                }
                v47 = ctz32(v45);
                v48 = v26 << 4;
                v49 = (v34 << 4) | v47;
                *(uint8_t *)(v35 + v47) = v32;
                *(uint32_u *)&local_c8[52] = v46 + 1;
                if (v49 == v48) {
                    v50 = v48;
                    *(uint8_t *)(local_88 + ((uint64_t)(v50 >> 4) << 5) + (v50 & 0xf) + 16) = v27;
                    v5 = v26;
                    goto continue_b37;
                }
                v51 = v49;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_88 + ((uint64_t)(v51 >> 4) << 5) + (v51 & 0xf)))) goto continue_14011c3f2;
                    v52 = v51;
                    *(uint8_t *)(local_88 + ((uint64_t)(v52 >> 4) << 5) + (v52 & 0xf) + 16) = v27;
                    v5 = v26;
                    goto continue_b37;
                continue_14011c3f2:
                    v53 = v51 + 1;
                    v51 = v53;
                } while (v48 != v51);
                v54 = v48;
                *(uint8_t *)(local_88 + ((uint64_t)(v54 >> 4) << 5) + (v54 & 0xf) + 16) = v27;
                v5 = v26;
            continue_b37:
                a2 = a2 + 24;
            } while (a2 != v4);
            if ((uint32_t)v5 == 0) {
                return;
            }
            v3 = (uint64_t)local_c8 + ((uint64_t)(uint32_t)v5 << 5) + 64;
        }
        v55 = (uint64_t)local_88;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v55 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v55 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v55 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v55 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v55 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v55 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v55 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v55 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v55 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v55 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v55 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v55 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v55 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v55 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v55 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v55 = v55 + 32;
        } while (v55 != v3);
    }
    return;
}
