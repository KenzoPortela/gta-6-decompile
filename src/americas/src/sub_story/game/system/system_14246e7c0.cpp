#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e7c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14101b470.h"
#include "americas/src/sub_story/game/system/system_14151d4c0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/system/system_1432ee9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_1457294c0.h"

void sub_14246e7c0(struct s_14246e7c0_0 *a1, struct s_145220bc0_0 *a2)
{
    struct s_14246e7c0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7, *v9;
    uint64_t v4, v8;
    struct s_14246e7c0_33 *v5;
    uint8_t local_148[16];
    uint8_t local_128[258];

    if (a2 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_148))->ctor_8();
    if ((uint8_t)sub_145220bc0(a2, ((struct class_146300e48 *)(local_148))) == 0) {
        return;
    }
    v1 = (struct s_14246e7c0_32 *)sub_1409672d0(((void *)(*(uint64_u *)&local_148[8])));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_14246e8f0(((struct s_141670470_0 *)(a1)), v3);
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(sub_14151d4c0(((struct s_14151d4c0_0 *)(a1->f0x120_64))))));
    v5 = (struct s_14246e7c0_33 *)sub_140d052f0(((void *)(*(uint64_u *)&local_148[8])));
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = (uint64_t)v6 << 4;
    do {
        v9 = (void *)sub_1432ee9e0(v7, ((struct s_1400704c0_1 *)(local_128)));
        if (v9 != NULL) {
            sub_14246e8f0(((struct s_141670470_0 *)(a1)), v9);
        }
        v7 = ((char *)(v7)) + 16;
        v8 = v8 - 16;
    } while (v8 != 0);
    return;
}

void sub_14246e8f0(struct s_14246e8f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22, v26, v29, v31, v32, v34,
        v36, v37, v40, v42, v43, v44, v45, v46, v47, v53, v54, v55, v58, v68, v69, v73, v74, v86, v92;
    void *v2, *v9, *v12, *v20, *v21, *v23, *v24, *v27, *v33, *v38, *v41, *v51, *v61, *v62, *v63, *v64,
        *v65, *v67, *v70, *v76, *v77, *v78, *v80, *v81, *v83, *v85, *v89, *v90;
    uint128_t v6, v10, v35, v39, v52, v72;
    uint64_t v19, v25, v48, v49, v50, v57, v59, v60, v66, v71, v75, v79, v82, v84, v87, v88, v91;
    uint8_t v28;
    struct s_14246e8f0_32 *v30;
    struct s_14246e8f0_33 *v56;
    uint64_t local_48;

    v1 = a1->f0x110_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x118_64;
        v3 = v1 << 4;
    } else {
        v4 = *(uint32_u *)a2;
        v2 = (void *)a1->f0x118_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v4) goto continue_14246e96e;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b10;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b10;
                        }
                        v3 = v17;
                    }
                continue_14246e96e:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v19 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v20 = ((char *)(v2)) + (v19 + 16);
    v21 = ((char *)(v20)) + 12;
    v22 = *(uint32_u *)v21;
    v23 = ((char *)(v20)) + 16;
    v24 = *(ptr_u *)v23;
    v25 = sub_14101a440(v22, v24, *(uint64_u *)a2);
    if ((uint32_t)v25 == -1) {
        return;
    }
    v26 = v22 - 1;
    v27 = ((char *)(v24)) + ((uint64_t)(uint32_t)v25 << 4);
    v28 = *(uint8_t *)(((char *)(v27)) + 12);
    if (v26 != (uint32_t)v25) {
        *(uint128_u *)v27 = *(uint128_u *)(((char *)(v24)) + ((uint64_t)v26 << 4));
        v25 = *(uint32_u *)v21 - 1;
    }
    *(uint32_u *)v21 = v25;
    if (v28 != 0) {
        sub_14101b470(((struct s_14101b470_0 *)(a1)), *(uint32_u *)a2);
        v29 = *(uint32_u *)v21;
        if (v29 == 0) goto L_b18;
        sub_1457294c0(v29, ((struct s_14036a660_0 *)(*(uint64_u *)v23)));
        v30 = ((struct s_140325270_35 *)(*(ptr_u *)v23));
        sub_14101a510(((struct s_14101a510_0 *)(a1)), v30->f0x0_32, v30->f0x4_32);
        v30->f0xc_8 = 1;
        v25 = *(uint32_u *)v21;
    }
    if ((uint32_t)v25 != 0) {
        return;
    }
L_b18:
    v31 = a1->f0x110_32;
    if (v31 == 0) {
        return;
    }
    v32 = *(uint32_u *)v20;
    v33 = (void *)a1->f0x118_64;
    v34 = v31 - 1;
    v35 = (uint8_t)v32 & 0x7f;
    v36 = v32 >> 7;
    for (;;) {
        v37 = v36 & v34;
        v38 = ((char *)(v33)) + (uint64_t)v37 * 400;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v40 != 0) {
            v41 = ((char *)(v38)) + 16;
            v42 = (uint16_t)v40;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(((char *)(v41)) + (uint64_t)v43 * 24) != v32) goto continue_14246eac2;
                v44 = (v37 << 4) | v43;
                if (v44 == -1) {
                    return;
                }
                v45 = v44 >> 4;
                local_48 = (uint64_t)a1;
                v46 = v45;
                v47 = v43 & 0xf;
                v48 = v31;
                for (;;) {
                    v49 = v45;
                    v50 = v49 * 400;
                    v51 = ((char *)(v33)) + v50;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    v54 = v53 == 0 ? 16 : ctz32(v53);
                    if (v45 != v46) {
                        if (v54 == 0) break;
                        v55 = v48 + 0x1ffffff;
                        v56 = ((struct s_140576380_34 *)(((char *)(v51)) + 16));
                        v57 = 0;
                        while ((v58 = (v56->f0x0_32 >> 7) & v55, v46 - v58 + (v46 < v58 ? (uint32_t)v48 : 0) > (v45 < v58 ? (uint32_t)v48 : 0) + (v45 - v58))) {
                            v57 = v57 + 1;
                            if (v54 == v57) {
                                v59 = v54;
                                goto L_b61;
                            }
                            v56 = ((struct s_140576380_34 *)(((char *)((void *)v56)) + 24));
                        }
                        v60 = v47;
                        v61 = ((char *)(v33)) + (uint64_t)v46 * 400;
                        *(uint8_t *)(((char *)(v61)) + v60) = *(uint8_t *)(((char *)(v51)) + v57);
                        v62 = ((char *)(v61)) + v60 * 24;
                        v63 = ((char *)(v62)) + 16;
                        *(uint32_u *)v63 = v56->f0x0_32;
                        if (v56 != v63) {
                            v64 = ((char *)(v62)) + 28;
                            *(uint32_u *)v64 = 0;
                            v65 = ((char *)(v62)) + 32;
                            v66 = *(uint64_u *)v65;
                            if (v66 != 0) {
                                sub_144d9c130(v66);
                            }
                            *(uint64_u *)v65 = 0;
                            v67 = ((char *)(v62)) + 24;
                            *(uint32_u *)v67 = 0;
                            v68 = v56->f0xc_32;
                            v69 = v56->f0x8_32;
                            if (((v69 != 0) | (v68 == 0)) != 1) {
                                v70 = (void *)sub_144d9c140(4, (uint64_t)v68 << 4);
                                *(ptr_u *)v65 = v70;
                                if (v70 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v67 = v68;
                                memcpy(v70, ((void *)(v56->f0x10_64)), (uint64_t)v56->f0xc_32 << 4);
                                v71 = *(uint64_u *)v65;
                                *(uint64_u *)v67 = v56->f0x8_64;
                                v56->f0x8_64 = 0;
                                if (v71 != 0) {
                                    sub_144d9c130(v71);
                                }
                            } else {
                                *(uint32_u *)v67 = v69;
                                *(uint32_u *)v64 = v68;
                                v56->f0xc_32 = 0;
                            }
                            *(uint64_u *)v65 = 0;
                            *(uint64_u *)v65 = v56->f0x10_64;
                            v56->f0x10_64 = 0;
                            v56->f0x8_32 = 0;
                        }
                        v33 = (void *)a1->f0x118_64;
                        v51 = ((char *)(v33)) + v50;
                        v72 = *(uint128_t *)v51;
                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                        v59 = v73 == 0 ? 16 : ctz32(v73);
                    } else {
                        v59 = v54;
                        v57 = v47;
                    }
                    v74 = v59 - 1;
                    if (v74 != (uint32_t)v57) {
                        v75 = (uint32_t)v57;
                        *(uint8_t *)(((char *)(v51)) + v75) = *(uint8_t *)(((char *)(v51)) + v74);
                        v76 = ((char *)(v51)) + (uint64_t)v74 * 24;
                        v77 = ((char *)(v51)) + v75 * 24;
                        *(uint32_u *)(((char *)(v77)) + 16) = *(uint32_u *)(((char *)(v76)) + 16);
                        *(uint32_u *)(((char *)(v77)) + 28) = 0;
                        v78 = ((char *)(v77)) + 32;
                        v79 = *(uint64_u *)v78;
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                        }
                        *(uint64_u *)v78 = 0;
                        v80 = ((char *)(v77)) + 24;
                        *(uint32_u *)v80 = 0;
                        v81 = ((char *)(v76)) + 24;
                        v82 = *(uint64_u *)v81;
                        if ((((uint32_t)v82 != 0) | ((uint32_t)(v82 >> 32) == 0)) != 1) {
                            *(uint64_u *)v78 = 0;
                            *(uint32_u *)v80 = 0;
                            v83 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v82 >> 32) << 4);
                            *(ptr_u *)v78 = v83;
                            if (v83 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v80 = (uint32_t)(v82 >> 32);
                            memcpy(v83, ((void *)(*(uint64_u *)(((char *)(v76)) + 32))), (uint64_t)*(uint32_u *)(((char *)(v76)) + 28) << 4);
                            v84 = *(uint64_u *)v78;
                            *(uint64_u *)v80 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = 0;
                            if (v84 != 0) {
                                sub_144d9c130(v84);
                            }
                        } else {
                            *(uint64_u *)v80 = v82;
                            *(uint64_u *)v81 = 0;
                        }
                        *(uint64_u *)v78 = 0;
                        v85 = ((char *)(v76)) + 32;
                        *(uint64_u *)v78 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = 0;
                        *(uint32_u *)v81 = 0;
                        v33 = (void *)a1->f0x118_64;
                        v46 = v49;
                        v47 = v74;
                    } else {
                        v46 = v49;
                        v47 = v57;
                    }
                L_b61:
                    if ((uint32_t)v59 != 16) break;
                    v86 = a1->f0x110_32;
                    v45 = (v45 + 1) & (v86 - 1);
                    v48 = v86;
                }
                v87 = (uint64_t)v46 * 400 + (uint64_t)v33;
                v88 = v47;
                *(uint8_t *)(v88 + v87) = 128;
                v89 = (void *)(v87 + v88 * 24);
                *(uint32_u *)(((char *)(v89)) + 28) = 0;
                v90 = ((char *)(v89)) + 32;
                v91 = *(uint64_u *)v90;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
                *(uint32_u *)(((char *)(v89)) + 24) = 0;
                *(uint64_u *)v90 = 0;
                a1->f0x114_32 = a1->f0x114_32 - 1;
                return;
            continue_14246eac2:
                v92 = (v42 - 1) & v42;
                v42 = v92;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
        v36 = v37 + 1;
    }
    return;
}
