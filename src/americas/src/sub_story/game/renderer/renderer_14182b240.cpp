#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182b240.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_14082f260.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/script/script_145ceb960.h"

void *sub_14182b240(void *a1, void *a2)
{
    void *v1, *v10, *v13, *v17, *v20, *v33;
    struct s_14182b240_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v26, v37;
    bool v7;
    uint32_t v8, v11, v12, v14, v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v34,
        v35, v36;
    uint8_t v15;
    uint128_t v18;

    v1 = (void *)sub_1409381e0(*(uint32_u *)a1);
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 != v6) {
            v3 = v7 ? v3 : v6;
        } else {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_146324ef0 *)((struct class_146324ef0 *)v1))->ctor(a1, a2);
            for (;;) {
                v11 = *(uint32_u *)&g_14ab7eaf8;
                if (v11 != 0) {
                    v13 = *(ptr_u *)&g_14ab7eb00;
                    v12 = *(uint32_u *)a1;
                    v14 = v11 - 1;
                    v15 = (uint8_t)v12 & 0x7f;
                    v16 = (v12 >> 7) & v14;
                    for (;;) {
                        v17 = ((char *)(v13)) + (uint64_t)v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = ((char *)(v17)) + 16;
                            v21 = (uint16_t)v19;
                            for (;;) {
                                v22 = ctz32(v21);
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v20)) + (v22 << 4)) == v12), 0)) {
                                    v23 = v11 << 4;
                                    v24 = v22 | (v16 << 4);
                                    if (v24 != v23) {
                                        v25 = v23 - 1;
                                        v26 = v24;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) break;
                                            if (v25 != (uint32_t)v26) {
                                                v26 = (uint32_t)(v26 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    return v1;
                                }
                                v27 = (v21 - 1) & v21;
                                if (v27 == 0) break;
                                v21 = v27;
                            }
                        }
                        v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v28 != 0) break;
                        v16 = (v16 + 1) & v14;
                    }
                    v29 = *(uint32_u *)&g_14ab7eafc;
                    if (v29 == v11 * 1392 / 100) {
                        v30 = v29;
                        goto continue_b25;
                    }
                    v31 = ctz32(v28);
                    *(uint8_t *)(((char *)(v17)) + v31) = v15;
                    *(uint32_u *)&g_14ab7eafc = *(uint32_u *)&g_14ab7eafc + 1;
                    v32 = (v16 << 4) | v31;
                    v33 = *(ptr_u *)&g_14ab7eb00;
                    v34 = *(uint32_u *)&g_14ab7eaf8 << 4;
                    if (v32 == v34) {
                        v35 = v32;
                    } else {
                        v35 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    v37 = ((v35 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
                    *(uint32_u *)(v37 + 16) = *(uint32_u *)a1;
                    *(ptr_u *)(v37 + 24) = v1;
                    return v1;
                }
                v30 = 0;
            continue_b25:
                sub_14182b570(v30 << 1);
            }
        }
    }
    __trap("bp");
}

struct class_146324ef0 *class_146324ef0::ctor(void *a2, void *a3)
{
    this->vt = ((struct class_146324ef0_vtbl *)((void *)&g_146324ef0));
    this->f0x8_64 = 0;
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    VCALL(a3, 9)(a3, ((char *)((void *)this)) + 328);
    this->f0x14c_16 = 0;
    this->f0x14e_8 = 0;
    if (__builtin_expect(!!(this->f0x148_32 != 0), 0)) {
        sub_14182b6e0(((char *)((void *)this)) + 328, ((char *)((void *)this)) + 16);
    }
    return this;
}

void sub_14182b570(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17;
    uint32_t v2, v3, v14, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v16;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_14ab7eb00;
    v2 = *(uint32_u *)&g_14ab7eaf8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab7eb00 = v5;
    *(uint32_u *)&g_14ab7eaf8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = *(ptr_u *)&g_14ab7eb00;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14ab7eaf8 - 1;
            v16 = (v14 >> 7) & v15;
            v17 = ((char *)(v12)) + v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v15;
                    v17 = ((char *)(v12)) + v16 * 272;
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v17)) + v23) = (uint8_t)v14 & 0x7f;
            *(uint128_u *)(((char *)(v17)) + (v23 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14182b6e0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v18, v22, v24, v26, v28, v29, v30, v31, v33,
        v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v50, v51, v52, v54, v71, v72, v76, v77;
    void *v3, *v8, *v11, *v16, *v25, *v27, *v34, *v37, *v49, *v65, *v66, *v68, *v69, *v70, *v74;
    uint128_t v5, v9, v35, v75;
    struct s_14182b6e0_32 *v15;
    uint64_t v19, v20, v21, v43, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v73;
    struct s_14182b6e0_33 *v23;
    uint8_t v32;

    v1 = *(uint32_u *)&g_14ab7ebd0;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = *(ptr_u *)&g_14ab7ebd8;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_14182b765;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b16;
                    v15 = ((struct s_140058f30_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                    if (v15 == NULL) {
                        return;
                    }
                    v16 = (void *)v15->f0x8_64;
                    v17 = v15->f0x4_32;
                    if (v17 != 0) {
                        v18 = *(uint32_u *)a2;
                        v19 = (uint64_t)v17 << 2;
                        v20 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v16)) + v20) == v18) {
                                return;
                            }
                            v20 = v20 + 4;
                        } while (v19 != v20);
                    }
                    if (__builtin_expect(!!(v17 == v15->f0x0_32), 0)) {
                        sub_145ceb960(v15, (v17 > 1 ? v17 >> 1 : 1) + v17);
                        v16 = (void *)v15->f0x8_64;
                        v21 = v15->f0x4_32;
                    } else {
                        v21 = v17;
                    }
                    v15->f0x4_32 = (uint32_t)v21 + 1;
                    *(uint32_u *)(((char *)(v16)) + (v21 << 2)) = *(uint32_u *)a2;
                    return;
                continue_14182b765:
                    v22 = (v12 - 1) & v12;
                    v12 = v22;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v23 = (struct s_14182b6e0_33 *)sub_144f97130(16);
    *(uint128_u *)v23 = 0;
    sub_145ceb960(v23, 1);
    v25 = (void *)v23->f0x8_64;
    v24 = v23->f0x4_32;
    v23->f0x4_32 = v24 + 1;
    *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2)) = *(uint32_u *)a2;
    for (;;) {
        v26 = *(uint32_u *)&g_14ab7ebd0;
        v27 = *(ptr_u *)&g_14ab7ebd8;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            v28 = 0;
            v29 = 0;
        } else {
            v30 = *(uint32_u *)a1;
            v31 = v26 - 1;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = (v30 >> 7) & v31;
            for (;;) {
                v34 = ((char *)(v27)) + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = ((char *)(v34)) + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v37)) + (v39 << 4)) != v30) goto continue_14182b8b0;
                        v40 = v26 << 4;
                        v41 = v39 | (v33 << 4);
                        if (v41 == v40) {
                            return;
                        }
                        v42 = v40 - 1;
                        v43 = v41;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)((uint32_t)v43 >> 4) * 272 + ((uint32_t)v43 & 0xf)))) {
                                return;
                            }
                            if (v42 != (uint32_t)v43) {
                                v43 = (uint32_t)(v43 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_14182b8b0:
                        v44 = (v38 - 1) & v38;
                        v38 = v44;
                    } while (v38 != 0);
                }
                v45 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v45 != 0) break;
                v33 = (v33 + 1) & v31;
            }
            v46 = *(uint32_u *)&g_14ab7ebd4;
            if (v46 != v26 * 1392 / 100) {
                v47 = ctz32(v45);
                *(uint8_t *)(((char *)(v34)) + v47) = v32;
                *(uint32_u *)&g_14ab7ebd4 = *(uint32_u *)&g_14ab7ebd4 + 1;
                v48 = (v33 << 4) | v47;
                v49 = *(ptr_u *)&g_14ab7ebd8;
                v50 = *(uint32_u *)&g_14ab7ebd0 << 4;
                if (v48 == v50) {
                    v51 = v48;
                } else {
                    v51 = v48;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
                        v52 = v51 + 1;
                        if (v50 == v52) {
                            v51 = v50;
                            break;
                        }
                        v51 = v52;
                    }
                }
                v53 = ((v51 & 0xf) << 4) + ((uint64_t)v49 + (uint64_t)(v51 >> 4) * 272);
                *(uint32_u *)(v53 + 16) = *(uint32_u *)a1;
                *(ptr_u *)(v53 + 24) = v23;
                return;
            }
            v28 = v46;
            v29 = v26;
        }
        v54 = v28 << 1;
        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
        v56 = (v55 >> 1) | v55;
        v57 = (v56 >> 2) | v56;
        v58 = (v57 >> 4) | v57;
        v59 = (v58 >> 8) | v58;
        v60 = ((v59 >> 16) | v59) + 1;
        v61 = (v60 >> 4) * 272;
        v62 = sub_144d9c140(16, v61);
        *(uint64_u *)&g_14ab7ebd8 = v62;
        *(uint32_u *)&g_14ab7ebd0 = (uint32_t)(v60 >> 4);
        v63 = 0;
        do {
            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v62 + v63))) + 8) = 0x8080808080808080;
            v63 = v63 + 272;
        } while (v61 != v63);
        if (v29 != 0) {
            v64 = (uint64_t)v29 * 272 + (uint64_t)v27;
            v65 = v27;
            do {
                v66 = ((char *)(v65)) + 16;
                v67 = 0;
                do {
                    v68 = ((char *)(v65)) + v67;
                    if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b36;
                    v69 = *(ptr_u *)&g_14ab7ebd8;
                    v70 = ((char *)(v66)) + (v67 << 4);
                    v71 = *(uint32_u *)v70;
                    v72 = *(uint32_u *)&g_14ab7ebd0 - 1;
                    v73 = (v71 >> 7) & v72;
                    for (;;) {
                        v74 = ((char *)(v69)) + v73 * 272;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                        if (v76 != 0) break;
                        v73 = ((uint32_t)v73 + 1) & v72;
                    }
                    v77 = ctz32(v76);
                    *(uint8_t *)(((char *)(v74)) + v77) = (uint8_t)v71 & 0x7f;
                    *(uint128_u *)(((char *)(v74)) + (v77 << 4) + 16) = *(uint128_u *)v70;
                    *(uint8_t *)v68 = 128;
                continue_b36:
                    v67 = v67 + 1;
                } while (v67 != 16);
                v65 = ((char *)(v65)) + 272;
            } while ((uint64_t)v65 != v64);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
}
