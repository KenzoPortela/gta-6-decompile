#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432b500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_14432b490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_145973c40.h"

void class_1465c5010::vf5(struct s_14432b500_1 *a2)
{
    struct s_14432b500_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_14432b500_33 *v6;
    struct s_14432bc00_0 *v7;
    struct s_14432b500_34 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14432b500_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x741eeb28)   == 0) goto continue_b6;
            v7 = (struct s_14432bc00_0 *)sub_14432bb00(((struct s_140019090_34 *)(v6)), ((struct s_140214ba0_0 *)(a2)));
            if (v7 == NULL) {
                return;
            }
            if (this->f0x10_16 == 0) {
                return;
            }
            v8 = 0;
            for (;;) {
                v9 = ((struct s_1419c6e80_69 *)(*(ptr_u *)(this->f0x8_64 + (v8 << 3))));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9)   == 1) {
                    sub_14432bc00(v7, v9->f0x8_32, v9->f0x10_8);
                }
                v8 = v8 + 1;
                if (v8 >= this->f0x10_16) {
                    return;
                }
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_14432b500_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_1465c5010__vf7(uint64_t a1, struct s_14432b5d0_1 *a2)
{
    struct s_14432b5d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14432b5d0_33 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14432b5d0_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x741eeb28)   != 0) {
                sub_14432b660(((struct s_14016e410_0 *)(v6)), ((struct s_140214ba0_0 *)(a2))); return;
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_14432b5d0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

struct class_14659e650 *class_1465c5010__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbdba8));
}

uint64_t sub_14432b660(struct s_14432b660_0 *a1, struct s_14432ba60_0 *a2)
{
    uint64_t v1, v5, v6, v20, v22, v23, v26, v27, v42, v43, v50, v51, v52, v53, v55, v56, v61;
    uint32_t v2, v3, v7, v8, v10, v11, v14, v16, v17, v18, v25, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v41, v46, v47, v48, v54, v59, v60, v62, v63;
    void *v4, *v12, *v15, *v24, *v32, *v35, *v44, *v49, *v57;
    uint128_t v9, v13, v29, v33, v45, v58;
    bool v19;
    struct s_14432b660_32 *v21;

    v1 = sub_14432ba60(a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x28_64;
    } else {
        v5 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v4 = (void *)a1->f0x28_64;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = v2 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) == (uint64_t)a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b11;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    v19 = v3 == -1;
    v20 = v19 ? 0 : (v19 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 8;
    v21 = ((struct s_140005570_0 *)(*(ptr_u *)v20));
    if (v21 == NULL) {
        v1 = v2;
    } else {
        sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v21)) + 16)));
        v22 = v21->f0x18_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        v21->f0x18_64 = 0;
        sub_140cb9ac0(v21);
        v23 = v21->f0x8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 96);
        *(uint64_u *)v20 = 0;
        v1 = a1->f0x20_32;
    }
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v24 = (void *)a1->f0x28_64;
    v25 = v1 - 1;
    v26 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
    v28 = (v27 >> 33) ^ v27;
    v29 = (uint8_t)v28 & 0x7f;
    v30 = v28 >> 7;
    for (;;) {
        v31 = v30 & v25;
        v32 = ((char *)(v24)) + (uint64_t)v31 * 272;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            v35 = ((char *)(v32)) + 16;
            v36 = (uint16_t)v34;
            do {
                v37 = ctz32(v36);
                if (*(uint64_u *)(((char *)(v35)) + (v37 << 4)) != (uint64_t)a2) goto continue_14432b862;
                v38 = (v31 << 4) | v37;
                if (__builtin_expect(!!(v38 == -1), 0)) {
                    return v1;
                }
                v39 = v38 >> 4;
                v40 = v39;
                v41 = v37 & 0xf;
                for (;;) {
                    v42 = v39;
                    v43 = v42 * 272;
                    v44 = ((char *)(v24)) + v43;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                    v47 = v46 == 0 ? 16 : ctz32(v46);
                    if (v39 != v40) {
                        if (v47 == 0) break;
                        v48 = v1 - 1;
                        v49 = ((char *)(v44)) + 16;
                        v50 = 0;
                        while ((v51 = *(uint64_u *)v49, v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd, v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53, v54 = (((uint32_t)(v53 >> 33) ^ (uint32_t)v53) >> 7) & v48, v40 - v54 + (v40 < v54 ? (uint32_t)v1 : 0) > (v39 < v54 ? (uint32_t)v1 : 0) + (v39 - v54))) {
                            v50 = v50 + 1;
                            if (v47 == v50) {
                                v55 = v47;
                                goto L_b38;
                            }
                            v49 = ((char *)(v49)) + 16;
                        }
                        v56 = v41;
                        v57 = ((char *)(v24)) + (uint64_t)v40 * 272;
                        *(uint8_t *)(((char *)(v57)) + v56) = *(uint8_t *)(((char *)(v44)) + v50);
                        *(uint128_u *)(((char *)(v57)) + (v56 << 4) + 16) = *(uint128_u *)v49;
                        v24 = (void *)a1->f0x28_64;
                        v44 = ((char *)(v24)) + v43;
                        v58 = *(uint128_t *)v44;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        v55 = v59 == 0 ? 16 : ctz32(v59);
                    } else {
                        v55 = v47;
                        v50 = v41;
                    }
                    v60 = v55 - 1;
                    if (v60 != (uint32_t)v50) {
                        v61 = (uint32_t)v50;
                        *(uint8_t *)(((char *)(v44)) + v61) = *(uint8_t *)(((char *)(v44)) + v60);
                        *(uint128_u *)(((char *)(v44)) + (v61 << 4) + 16) = *(uint128_u *)(((char *)(v44)) + ((uint64_t)v60 << 4) + 16);
                        v24 = (void *)a1->f0x28_64;
                        v40 = v42;
                        v41 = v60;
                    } else {
                        v40 = v42;
                        v41 = v50;
                    }
                L_b38:
                    if ((uint32_t)v55 != 16) break;
                    v62 = a1->f0x20_32;
                    v39 = (v39 + 1) & (v62 - 1);
                    v1 = v62;
                }
                v1 = (uint64_t)v40 * 272 + (uint64_t)v24;
                *(uint8_t *)(v41 + v1) = 128;
                a1->f0x24_32 = a1->f0x24_32 - 1;
                return v1;
            continue_14432b862:
                v63 = (v36 - 1) & v36;
                v36 = v63;
            } while (v36 != 0);
        }
        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
        v30 = v31 + 1;
    }
    return v1;
}

uint64_t sub_14432ba60(struct s_14432ba60_0 *a1)
{
    void *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    if (a1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_14432bae0;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = (void *)VCALL(a1, 22)(a1, local_28, sub_140004380, sub_140004380);
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xc775c910)   != 0) {
                return (uint64_t)a1;
            }
        }
        a1 = (struct s_14432ba60_0 *)sub_14432ba60(((struct s_140214ba0_0 *)(a1->f0x18_64)));
    }
    return (uint64_t)a1;
}

uint64_t sub_14432bae0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xc775c910);
}

void *sub_14432bb00(struct s_14432bb00_0 *a1, struct s_14432ba60_0 *a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v5, *v11, *v14;
    uint128_t v8, v12;

    v1 = sub_14432ba60(a2);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = (void *)a1->f0x28_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != v1) goto continue_14432bbb0;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
            continue_14432bbb0:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return NULL;
}

uint64_t sub_14432bc00(struct s_14432bc00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v49, v50, v54;
    uint8_t v2;
    void *v4, *v10, *v13, *v43, *v44, *v46, *v47, *v48, *v52, *v56;
    uint128_t v11, v53;
    uint64_t v19, v20, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v51, v55;

    v2 = (uint8_t)a2 & 0x7f;
    v1 = a2 >> 7;
    for (;;) {
        v4 = (void *)a1->f0x18_64;
        v3 = a1->f0x10_32;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != a2) goto continue_14432bcae;
                        v17 = v15 | (v9 << 4);
                        v16 = v3 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                            return v20 * 3;
                        }
                        v21 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 208 + (v21 & 0xf)))), 1)) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                                return v20 * 3;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                        return v20 * 3;
                    continue_14432bcae:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = a1->f0x14_32;
            if (v25 != v3 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v10)) + v26) = v2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v4 = (void *)a1->f0x18_64;
                v28 = a1->f0x10_32 << 4;
                v27 = (v9 << 4) | v26;
                if (v27 == v28) {
                    v29 = v27;
                } else {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v20 = v29 & 0xf;
                v19 = v29 >> 4;
                v31 = v19 * 208 + (uint64_t)v4 + v20 * 12;
                *(uint32_u *)(v31 + 16) = a2;
                *(uint32_u *)(v31 + 20) = 0;
                *(uint8_t *)(v31 + 24) = 0;
                break;
            }
            v5 = v25;
            v6 = v3;
        }
        v32 = v5 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 208;
        v40 = sub_144d9c140(16, v39);
        a1->f0x18_64 = v40;
        a1->f0x10_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 208;
        } while (v39 != v41);
        if (v6 != 0) {
            v42 = (uint64_t)v6 * 208 + (uint64_t)v4;
            v43 = v4;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (void *)a1->f0x18_64;
                    v48 = ((char *)(v44)) + v45 * 12;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x10_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 208;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 12;
                    *(uint32_u *)(((char *)(v56)) + 24) = *(uint32_u *)(((char *)(v48)) + 8);
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)v48;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 208;
            } while ((uint64_t)v43 != v42);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
    return v20 * 3;
}

struct class_14659e650 *sub_14432bf40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbda48));
}

struct class_1465c4ff0 *sub_14432bf50(void)
{
    struct class_1465c4ff0 *v1;

    v1 = (struct class_1465c4ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c4ff0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465d1ae0 *sub_14432bf80(void)
{
    struct class_1465d1ae0 *v1;

    v1 = (struct class_1465d1ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d1ae0_vtbl *)((void *)&g_1465d1ae0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

struct class_1465c4f80 *sub_14432bfb0(void)
{
    struct class_1465c4f80 *v1;

    v1 = (struct class_1465c4f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465c4f80 *)(v1))->ctor();
    }
    return v1;
}

void sub_14432bfe0(uint64_t a1, struct class_1465c4f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4f80 *)(a2))->ctor(); return;
}

struct class_1465c4f80 *class_1465c4f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4f80_vtbl *)((void *)&g_1465c4f80));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}

struct class_1465c4f80 *class_1465c4f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1465c4f80::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14432c050_32 *v1;
    struct s_14432c050_33 *v2;
    struct s_14432c050_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_14432c050_35 *v8;
    struct class_146600350 *v9;

    v1 = (struct s_14432c050_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x10_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14432c050_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14432c050_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            v1 = (struct s_14432c050_32 *)VCALL(v8, 0)(v8, 0x741eeb28);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b8;
            v9 = (struct class_146600350 *)this->f0x18_64;
            if (v9 != NULL) {
                v1 = (struct s_14432c050_32 *)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(a2)));
                if ((uint8_t)(uint64_t)v1 == 0) {
                    return (uint64_t)v1;
                }
            }
            v1 = (struct s_14432c050_32 *)sub_14432bb00(((struct s_140019090_34 *)(v8)), ((struct s_140214ba0_0 *)(v2)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            return sub_14432bc00(((struct s_1400277e0_0 *)(v1)), this->f0x10_32, this->f0x20_8);
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_14432c050_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}

struct class_14659e650 *class_1465c4f80__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd930));
}

void class_1465c4f80::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c4f80_vtbl *)((void *)&g_1465c4f80));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
