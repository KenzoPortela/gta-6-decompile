#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/system/system_1454ef300.h"

void sub_141070bc0(struct s_141070bc0_0 *a1, void *a2, struct s_141070bc0_2 *a3)
{
    uint32_t v1, v4, v5, v10, v14, v15, v18;
    uint64_t v2, v6, v9, v11, v13, v17, v19, v20;
    struct s_141070bc0_32 *v3;
    int32_t v7, v21, v22;
    void *v8, *v16;
    struct s_141070bc0_33 *v12;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a3->f0x4_32;
    if (v7 < 1) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 16;
    v9 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v10 = 0;
    v11 = (uint32_t)v7;
    do {
        v12 = (struct s_141070bc0_33 *)sub_1454ef300(v11, a3->f0x8_64, v10);
        if (v12 == NULL) goto continue_b11;
        v13 = sub_141070d30(((struct s_140001140_32 *)(v12)), a2, v9);
        v14 = v12->f0x0_32;
        local_5c = v14;
        sub_141070e00(((struct s_140003fc0_0 *)(v8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v15 = *(uint32_u *)&local_58[12];
        v16 = *(ptr_u *)local_58;
        v17 = v15 >> 4;
        v18 = (uint64_t)(v15 & 0xf) * 3;
        if (*(uint8_t *)&local_58[16] == 1) {
            v19 = (v18 << 4) + (v17 * 784 + (uint64_t)v16);
            *(uint32_u *)(v19 + 16) = v14;
            *(v256_u *)(v19 + 24) = v256(0, 0, 0, 0);
            *(uint8_t *)(v19 + 56) = 0;
        }
        v20 = (v18 << 4) + ((uint64_t)v16 + v17 * 784) + 56;
        if ((uint8_t)v13 > *(uint8_t *)v20) {
            *(uint8_t *)v20 = v13;
        }
    continue_b11:
        v21 = a3->f0x4_32;
        v22 = v10 + 1;
        v10 = v22;
        v11 = (uint32_t)v21;
    } while ((int32_t)v10 < v21);
    return;
}

uint64_t sub_141070d30(struct s_141070d30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;
    uint8_t local_120[258];

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a2);
        sub_144ed0120(local_120, 1, ((void *)(a3)));
        v2 = (void *)a1->f0x8_64;
        v1 = VCALL(v2, 2)(v2, local_120, a3, a2);
    }
    return v1;
}

int8_t sub_141070de0(struct s_141070de0_0 *a1)
{
    return a1->f0x8_8;
}

int32_t class_146351b90::vf2(struct s_1400704c0_1 *a2)
{
    return sub_141071360(a2, ((struct s_140bb2c30_34 *)(this->f0x8_64)));
}

void sub_141070e00(struct s_141070e00_0 *a1, struct s_141070e00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v46, v48, v52, v53, v57, v59, v62, v63, v72, v74, v77, v78;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v54, *v55, *v56, *v58, *v60, *v61, *v64, *v67,
        *v68, *v69, *v70, *v71, *v73, *v75, *v76, *v79, *v82, *v83, *v84;
    uint8_t v7, v47;
    uint128_t v10, v51;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v49, v50, v65, v66, v80, v81, v85,
        v86;
    uint32_t local_a4;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + v14 * 48) != v6) goto continue_141070ebb;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b61;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b61:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141070ebb:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 784 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 784;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 784;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 784 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = ((char *)(v41)) + v42 * 48;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32;
                    v47 = (uint8_t)v45 & 0x7f;
                    local_a4 = ((uint64_t)v45 & 0xffffffffffffff00) | v47;
                    v48 = (v46 - 1) & (v45 >> 7);
                    v49 = v46;
                    do {
                        v50 = a1->f0x8_64 + (uint64_t)v48 * 784;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b29;
                        v53 = ctz32(v52);
                        *(uint8_t *)(v50 + v53) = v47;
                        v54 = (void *)(v50 + v53 * 48);
                        *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)v44;
                        v55 = ((char *)(v54)) + 24;
                        *(uint128_u *)v55 = 0;
                        v56 = ((char *)(v44)) + 12;
                        v57 = *(uint32_u *)v56;
                        v58 = ((char *)(v44)) + 8;
                        v59 = *(uint32_u *)v58;
                        if (__builtin_expect(!!(((v59 != 0) | (v57 == 0)) != 1), 1)) {
                            v60 = (void *)sub_144d9c140(4, (uint64_t)v57 << 2);
                            v61 = ((char *)(v54)) + 32;
                            *(ptr_u *)v61 = v60;
                            if (v60 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v57;
                            v62 = *(uint32_u *)v56;
                            if (__builtin_expect(!!(v62 == 0), 0)) {
                                v63 = 0;
                            } else {
                                v64 = *(ptr_u *)(((char *)(v44)) + 16);
                                v65 = (uint64_t)v62 << 2;
                                v66 = 0;
                                do {
                                    v67 = ((char *)(v60)) + v66;
                                    if (v67 != NULL) {
                                        *(uint32_u *)v67 = *(uint32_u *)(((char *)(v64)) + v66);
                                    }
                                    v66 = v66 + 4;
                                } while (v65 != v66);
                                v63 = *(uint32_u *)v56;
                                v60 = *(ptr_u *)v61;
                            }
                            *(uint32_u *)v58 = 0;
                            *(uint32_u *)v55 = *(uint32_u *)v58;
                            *(uint32_u *)(((char *)(v54)) + 28) = v63;
                            *(uint32_u *)v56 = 0;
                            if (__builtin_expect(!!(v60 != NULL), 0)) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 0);
                            }
                        } else {
                            *(uint32_u *)v55 = v59;
                            *(uint32_u *)(((char *)(v54)) + 28) = v57;
                            *(uint32_u *)v56 = 0;
                        }
                        v68 = ((char *)(v54)) + 32;
                        *(uint64_u *)v68 = 0;
                        v69 = ((char *)(v44)) + 16;
                        *(uint64_u *)v69 = 0;
                        *(uint64_u *)v68 = *(uint64_u *)v69;
                        *(uint32_u *)v58 = 0;
                        v70 = ((char *)(v54)) + 40;
                        *(uint128_u *)v70 = 0;
                        v71 = ((char *)(v44)) + 28;
                        v72 = *(uint32_u *)v71;
                        v73 = ((char *)(v44)) + 24;
                        v74 = *(uint32_u *)v73;
                        if (__builtin_expect(!!(((v74 != 0) | (v72 == 0)) != 1), 0)) {
                            v75 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
                            v76 = ((char *)(v54)) + 48;
                            *(ptr_u *)v76 = v75;
                            if (__builtin_expect(!!(v75 == NULL), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v70 = v72;
                            v77 = *(uint32_u *)v71;
                            if (v77 == 0) {
                                v78 = 0;
                            } else {
                                v79 = *(ptr_u *)(((char *)(v44)) + 32);
                                v80 = (uint64_t)v77 << 2;
                                v81 = 0;
                                do {
                                    v82 = ((char *)(v75)) + v81;
                                    if (v82 != NULL) {
                                        *(uint32_u *)v82 = *(uint32_u *)(((char *)(v79)) + v81);
                                    }
                                    v81 = v81 + 4;
                                } while (v80 != v81);
                                v78 = *(uint32_u *)v71;
                                v75 = *(ptr_u *)v76;
                            }
                            *(uint32_u *)v73 = 0;
                            *(uint32_u *)v70 = *(uint32_u *)v73;
                            *(uint32_u *)(((char *)(v54)) + 44) = v78;
                            *(uint32_u *)v71 = 0;
                            if (v75 != NULL) {
                                sub_144d9c130(((uint64_t)(v75)));
                            }
                        } else {
                            *(uint32_u *)v70 = v74;
                            *(uint32_u *)(((char *)(v54)) + 44) = v72;
                        }
                        v83 = ((char *)(v54)) + 48;
                        *(uint64_u *)v83 = 0;
                        v84 = ((char *)(v44)) + 32;
                        *(uint64_u *)v84 = 0;
                        *(uint64_u *)v83 = *(uint64_u *)v84;
                        *(uint32_u *)v73 = 0;
                        *(uint8_t *)(((char *)(v54)) + 56) = *(uint8_t *)(((char *)(v44)) + 40);
                        *(uint8_t *)v43 = 128;
                        *(uint32_u *)v71 = 0;
                        v85 = *(uint64_u *)v84;
                        if (__builtin_expect(!!(v85 != 0), 0)) {
                            sub_144d9c130(v85);
                        }
                        *(uint32_u *)v73 = 0;
                        *(uint64_u *)v84 = 0;
                        *(uint32_u *)v56 = 0;
                        v86 = *(uint64_u *)v69;
                        if (v86 != 0) {
                            sub_144d9c130(v86);
                        }
                        *(uint32_u *)v58 = 0;
                        *(uint64_u *)v69 = 0;
                        v49 = a1->f0x0_32;
                    continue_b29:
                        v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 784;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_141071360(struct s_144e6e530_1 *a1, struct s_141071360_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v6;
    struct class_146600350 *v7;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x10_16;
        v1 = (rsi & 0xffffffffffffff00) | a2->f0x0_8;
        if (v2 == 0) {
            return v1;
        }
        v3 = 0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = a2->f0x8_64 + v3;
            v7 = ((struct class_146600350 *)(*(ptr_u *)(v6 + 8)));
            if (v7 == NULL) goto continue_b6;
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v7, a1) != 0), 0)) {
                v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)v6;
                break;
            }
            v5 = a2->f0x10_16;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    return v1;
}
