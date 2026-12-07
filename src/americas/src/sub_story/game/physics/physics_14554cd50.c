#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554cd50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_141cce0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cce7b0.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22340.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22350.h"
#include "americas/src/sub_story/game/network/network_145a22bc0.h"

void sub_14554cd50(struct s_14554cd50_0 *a1, struct s_14554cd50_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v3, v10, v12;
    void *v2, *v8, *v11, *v17, *v20, *v22, *v33, *v36, *v42, *v56, *v76, *v85, *v88;
    uint64_t v4, v5, v7, v13, v14, v16, v21, v24, v26, v27, v31, v34, v41, v50, v55, v59, v60, v63, v65,
        v66, v69, v74, v79;
    uint32_t v6, v9, v15, v18, v19, v25, v28, v30, v32, v35, v39, v40, v43, v44, v45, v46, v47, v48, v71,
        v73, v78, v80, v81, v82, v83, v84, v86, v87;
    uint128_t v23, v53, v61;
    struct s_14554cd50_32 *v29, *v37, *v49, *v70, *v72, *v77;
    bool v38;
    v256_t v51, v52, v54, v57, v58, v62, v64, v67, v68;
    struct s_14554cd50_33 *v75;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x270_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x268_64;
    } else {
        sub_14582c260((void *)a1 + 616, a1->f0x272_16 + (uint32_t)v1, a1->f0x270_16);
        v3 = a2->f0x270_16;
        v2 = (void *)a2->f0x268_64;
        if (v3 != 0) {
            v4 = (uint32_t)v3 << 3;
            v5 = 0;
            v6 = a1->f0x270_16;
            do {
                v7 = *(uint64_u *)(v2 + v5);
                if ((uint16_t)v6 == a1->f0x272_16) {
                    sub_14582c260((void *)a1 + 616, (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                    v6 = a1->f0x270_16;
                }
                v8 = (void *)a1->f0x268_64;
                v9 = v6 + 1;
                v5 = v5 + 8;
                a1->f0x270_16 = v9;
                *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v7;
                v6 = v9;
            } while (v4 != v5);
            v2 = (void *)a2->f0x268_64;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x268_64 = 0;
    a2->f0x270_32 = 0;
    v10 = a2->f0x280_16;
    if (v10 == 0) {
        v11 = (void *)a2->f0x278_64;
    } else {
        sub_14582c260((void *)a1 + 632, a1->f0x282_16 + (uint32_t)v10, a1->f0x280_16);
        v12 = a2->f0x280_16;
        v11 = (void *)a2->f0x278_64;
        if (v12 != 0) {
            v13 = (uint32_t)v12 << 3;
            v14 = 0;
            v15 = a1->f0x280_16;
            do {
                v16 = *(uint64_u *)(v11 + v14);
                if ((uint16_t)v15 == a1->f0x282_16) {
                    sub_14582c260((void *)a1 + 632, (uint64_t)(uint16_t)v15 + 16, (uint16_t)v15);
                    v15 = a1->f0x280_16;
                }
                v17 = (void *)a1->f0x278_64;
                v18 = v15 + 1;
                v14 = v14 + 8;
                a1->f0x280_16 = v18;
                *(uint64_u *)(v17 + ((uint64_t)(uint16_t)v15 << 3)) = v16;
                v15 = v18;
            } while (v13 != v14);
            v11 = (void *)a2->f0x278_64;
        }
    }
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a2->f0x278_64 = 0;
    a2->f0x280_32 = 0;
    sub_145a22340((void *)a1 + 16, (void *)a2 + 16);
    sub_145a22350((void *)a1 + 32, (void *)a2 + 32);
    sub_145a22800((void *)a1 + 48, (void *)a2 + 48);
    sub_141cd0190((void *)a1 + 368, (void *)a2 + 368);
    sub_141ccfbf0((void *)a1 + 384, (void *)a2 + 384);
    sub_141ccf8b0((void *)a1 + 432, (void *)a2 + 432);
    sub_141cce7b0((void *)a1 + 456, (void *)a2 + 456);
    sub_141ccfa50((void *)a1 + 480, (void *)a2 + 480);
    sub_141ccfe40((void *)a1 + 504, (void *)a2 + 504);
    sub_145a22bc0((void *)a1 + 576, (void *)a2 + 576);
    sub_141cce0d0((void *)a1 + 544, (void *)a2 + 544);
    v19 = a2->f0x0_32;
    v20 = (void *)a2->f0x8_64;
    local_c0 = (uint64_t)a2;
    if (v19 == 0) {
        v21 = 0;
    } else {
        v22 = v20;
        v21 = 0;
        while (*(uint32_u *)v22 == 0) {
            v21 = v21 + 1;
            if (v19 == v21) goto L_b81;
            v22 = v22 + 16;
        }
    }
    if ((uint32_t)v21 != v19) {
        v23 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v24 = __clobbered_r10;
        for (;;) {
            v25 = a1->f0x0_32;
            v26 = ((uint64_t)(uint32_t)v21 << 4) + (uint64_t)v20;
            if (v25 == 0) {
                v27 = v25;
            } else {
                v28 = *(uint32_u *)v26;
                if (v28 == 0) {
                    v27 = v25;
                } else {
                    v29 = (struct s_14554cd50_32 *)a1->f0x8_64;
                    v30 = v25 - 1;
                    v31 = v28 & v30;
                    v32 = *(uint32_u *)((void *)v29 + (v31 << 4));
                    v24 = (v24 & 0xffffffffffffff00) | (uint8_t)(v32 != 0);
                    if (v32 == 0 || v32 == v28) {
                        v33 = (void *)(uint64_t)v32;
                    } else {
                        v33 = (void *)v29 + 16;
                        do {
                            v31 = (uint32_t)(((v31 << 4) + (uint64_t)v33 - (uint64_t)v29) >> 4) & v30;
                            v34 = v31 << 4;
                            v35 = *(uint32_u *)((void *)v29 + v34);
                            v24 = (v34 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                        } while (v35 != 0 && v35 != v28);
                    }
                    if ((uint8_t)v24 != 0) {
                        v36 = *(ptr_u *)(v26 + 8);
                        if (v36 == NULL) goto L_b71;
                        VCALL(v36, 0)(v36, 1, v30, v33);
                        v24 = __clobbered_r10;
                        goto L_b71;
                    }
                    v27 = v25;
                }
            }
            for (;;) {
                v37 = (struct s_14554cd50_32 *)a1->f0x8_64;
                v38 = (uint32_t)v27 == 0;
                if (!v38) {
                    v39 = *(uint32_u *)v26;
                    v40 = v27 - 1;
                    v41 = v39 & v40;
                    v42 = (void *)v37 + (v41 << 4);
                    v43 = *(uint32_u *)v42;
                    if (v43 != v39) {
                        v24 = v43;
                        while ((uint32_t)v24 != 0) {
                            v41 = (uint32_t)(((uint64_t)v42 - (uint64_t)v37 + 16) >> 4) & v40;
                            v42 = (void *)v37 + (v41 << 4);
                            v44 = *(uint32_u *)v42;
                            if (v44 == v39) {
                                v24 = v44;
                                goto L_b68;
                            }
                            v24 = v44;
                        }
                        if (a1->f0x4_32 != (uint32_t)v27 * 75 / 100) break;
                        goto L_b36;
                    }
                    v24 = v43;
                L_b68:
                    v45 = v27;
                    v46 = v41;
                    for (;;) {
                        if (v45 == v46) goto L_b71;
                        if (*(uint32_u *)((void *)v37 + ((uint64_t)(uint32_t)v41 << 4)) != 0) goto L_b71;
                        v45 = v40;
                        v46 = v41;
                        v41 = (uint32_t)(v41 + 1);
                    }
                }
            L_b36:
                v47 = v27 << 1;
                v48 = v47 < 33 ? 32 : v47;
                v49 = (struct s_14554cd50_32 *)sub_144d9c140(8, (uint64_t)v48 << 4);
                a1->f0x8_64 = (uint64_t)v49;
                a1->f0x0_32 = v48;
                v50 = ((uint64_t)v48 + 7) & 0xfffffffffffffff8;
                v51 = zext256_64((uint64_t)v48 - 1);
                v52 = v_shuffle64x4(v51, v51, 0, 0, 0, 0);
                v53 = trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000);
                v54 = xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v55 = 0;
                v56 = (void *)v49 + 112;
                do {
                    v57 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                    v58 = or256(v57, v256(0x3, 0x2, 0x1, 0x0));
                    v59 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v53));
                    v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v23);
                    if (((uint8_t)v60 & 1) != 0) {
                        *(uint32_u *)(v56 - 112) = 0;
                    }
                    if (((uint8_t)(v60 >> 16) & 1) != 0) {
                        *(uint32_u *)(v56 - 96) = 0;
                    }
                    v61 = v_truncsats32to16x8(zext256_128(v53));
                    v62 = concat256_128(v61, v_truncsats32to16x8(v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                    v63 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v23);
                    if (((uint8_t)v63 & 1) != 0) {
                        *(uint32_u *)(v56 - 80) = 0;
                    }
                    if (((uint8_t)(v63 >> 16) & 1) != 0) {
                        *(uint32_u *)(v56 - 64) = 0;
                    }
                    v64 = or256(v57, v256(0x7, 0x6, 0x5, 0x4));
                    v65 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v64) ^ u128(0x8000000000000000, 0x8000000000000000), v53));
                    v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v23);
                    if (((uint8_t)(v66 >> 32) & 1) != 0) {
                        *(uint32_u *)(v56 - 48) = 0;
                    }
                    if (((uint8_t)(v66 >> 48) & 1) != 0) {
                        *(uint32_u *)(v56 - 32) = 0;
                    }
                    v67 = v_sgt64x4(xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54);
                    v68 = concat256_128(v_truncsats32to16x8(v67), v61);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128) ^ v23) >> 32) & 1) != 0) {
                        *(uint32_u *)(v56 - 16) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v23) >> 48) & 1) != 0) {
                        *(uint32_u *)v56 = 0;
                    }
                    v55 = v55 + 8;
                    v56 = v56 + 128;
                } while (v50 != v55);
                if (!v38) {
                    v69 = ((uint64_t)(uint32_t)v27 << 4) + (uint64_t)v37;
                    v70 = v37;
                    do {
                        v71 = v70->f0x0_32;
                        if (v71 == 0) goto continue_b62;
                        v72 = (struct s_14554cd50_32 *)a1->f0x8_64;
                        v73 = a1->f0x0_32 - 1;
                        v74 = v73 & v71;
                        v75 = (void *)v72 + (v74 << 4);
                        if (v75->f0x0_32 != 0) {
                            v76 = (void *)v72 + 16;
                            do {
                                v74 = (uint32_t)(((v74 << 4) + (uint64_t)v76 - (uint64_t)v72) >> 4) & v73;
                                v75 = (void *)v72 + (v74 << 4);
                            } while (v75->f0x0_32 != 0);
                        }
                        v75->f0x0_32 = v71;
                        v75->f0x8_64 = v70->f0x8_64;
                        v70->f0x0_32 = 0;
                    continue_b62:
                        v70 = (void *)v70 + 16;
                    } while ((uint64_t)v70 != v69);
                }
                if (v37 != NULL) {
                    sub_144d9c130(v37);
                }
                v27 = a1->f0x0_32;
            }
            *(uint32_u *)v42 = v39;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v77 = (struct s_14554cd50_32 *)a1->f0x8_64;
            v78 = a1->f0x0_32;
            v79 = (uint64_t)v42 - (uint64_t)v77;
            v80 = v79 >> 4;
            if (v78 == (uint32_t)(v79 >> 4)) {
                *(uint64_u *)((void *)v77 + ((uint64_t)v80 << 4) + 8) = *(uint64_u *)(v26 + 8);
            } else {
                do {
                    if (*(uint32_u *)((void *)v77 + ((uint64_t)v80 << 4)) != 0) {
                        *(uint64_u *)((void *)v77 + ((uint64_t)v80 << 4) + 8) = *(uint64_u *)(v26 + 8);
                        goto L_b71;
                    }
                    v81 = v80 + 1;
                    v80 = v81;
                } while (v78 != v80);
                v82 = v78;
                *(uint64_u *)((void *)v77 + ((uint64_t)v82 << 4) + 8) = *(uint64_u *)(v26 + 8);
            }
            for (;;) {
            L_b71:
                v83 = (uint32_t)v21 + 1;
                if (v83 >= v19) {
                    if (v19 == v83) {
                        v20 = (void *)a2->f0x8_64;
                        goto L_b81;
                    }
                    v21 = v83;
                } else {
                    if (*(uint32_u *)(v20 + ((uint64_t)v83 << 4)) != 0) break;
                    v21 = v83;
                }
            }
            v21 = v83;
        }
    }
L_b81:
    v84 = a2->f0x4_32;
    v85 = v20;
    v86 = v84;
    while (v86 != 0) {
        if (*(uint32_u *)v85 != 0) {
            v87 = v86 - 1;
            *(uint32_u *)v85 = 0;
            a2->f0x4_32 = v87;
            v86 = v87;
        }
        v85 = v85 + 16;
    }
    if (a2->f0x0_32 != 0) {
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    v88 = (void *)a2->f0x288_64;
    sub_145a224e0((void *)a1 + 648, ((uint32_t)((uint64_t)a1->f0x290_16 * 3) << 3) + a1->f0x288_64, v88, v88 + (uint64_t)a2->f0x290_16 * 24);
    sub_145851c40(a2->f0x288_64, a2->f0x292_16);
    a2->f0x288_64 = 0;
    a2->f0x290_32 = 0;
    return;
}
