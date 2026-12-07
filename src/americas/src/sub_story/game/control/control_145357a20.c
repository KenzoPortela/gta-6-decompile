#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145357a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/network/network_141e00f20.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145357a20(struct s_145357a20_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v14, v17, v18, v19, v20, v27, v60, v75, v76, v83, v84;
    void *v4, *v24, *v81, *v82;
    uint64_t v10, v11, v12, v13, v15, v16, v21, v22, v23, v25, v26, v28, v34, v35, v42, v43, v46, v47,
        v48, v50, v55, v56, v57, v62, v68, v77, v78, v79, v80;
    int64_t v29, v30, v32, v33, v36, v38, v40, v41, v44, v49, v51, v52, v53, v54, v58;
    struct s_145358160_1 *v31;
    struct s_145358160_0 *v37;
    struct s_145358160_1 *v39;
    struct s_145358160_0 *v45;
    struct s_145358160_0 *v59;
    uint128_t v61, v65, v67, v69, v70, v73;
    v256_t v63, v64, v66, v71, v72, v74;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x0_32;
        v3 = v2 << 4;
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
    } else if (v1 <= a2) {
        v6 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        v7 = v6 << 4;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v8 >> 4) * 0x9d90 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v6 & 0xfffffff) * 0x9d90;
        v11 = (uint64_t)(v8 >> 4) * 0x9d90 + (v8 & 0xf) * 2520;
        if (v11 == v10) {
            v3 = v7;
            v5 = v6;
        } else {
            v12 = v10 + 16;
            v13 = v11 + 16;
            for (;;) {
                *(uint8_t *)(v4 + v13 + 24) = 1;
                if (__builtin_expect(!!(v8 == v7), 0)) {
                    v14 = v7;
                } else {
                    v14 = v8 + 1;
                    for (;;) {
                        if (__builtin_expect(!!(v14 >= v7), 0)) {
                            if (v14 == v7) {
                                v14 = v7;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 0x9d90 + (v14 & 0xf)))) break;
                        v14 = v14 + 1;
                    }
                }
                v13 = (uint64_t)(v14 >> 4) * 0x9d90 + (v14 & 0xf) * 2520 + 16;
                if (__builtin_expect(!!(v13 == v12), 1)) {
                    v3 = v7;
                    v5 = v6;
                    break;
                }
                v8 = v14;
            }
        }
    } else {
        v15 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v16 = (uint64_t)local_b8 - v15;
        v17 = a1->f0x0_32;
        *(uint32_u *)&local_b8[36] = a2;
        v4 = (void *)a1->f0x8_64;
        v18 = v17 << 4;
        if (v18 == 0) {
            v19 = 0;
        } else {
            v19 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 0x9d90 + (v19 & 0xf)))) break;
                v20 = v19 + 1;
                if (v18 == v20) {
                    v19 = v18;
                    break;
                }
                v19 = v20;
            }
        }
        *(uint64_u *)&local_b8[24] = v17;
        v21 = (uint64_t)(v17 & 0xfffffff) * 0x9d90;
        v22 = (uint64_t)(v19 >> 4) * 0x9d90 + (v19 & 0xf) * 2520;
        if (v22 != v21) {
            v23 = v21 + 16;
            v24 = v4 + 8;
            v25 = v22 + 16;
            v26 = 0;
            do {
                *(ptr_u *)(v16 + (v26 << 3)) = v24 + v25;
                if (v19 == v18) {
                    v27 = v18;
                    goto continue_b12;
                }
                v27 = v19 + 1;
                for (;;) {
                    if (v27 >= v18) {
                        if (__builtin_expect(!!(v27 == v18), 1)) {
                            v27 = v18;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v27 >> 4) * 0x9d90 + (v27 & 0xf)))) break;
                    v27 = v27 + 1;
                }
            continue_b12:
                v25 = (uint64_t)(v27 >> 4) * 0x9d90 + (v27 & 0xf) * 2520 + 16;
                v26 = v26 + 1;
                v19 = v27;
            } while (v25 != v23);
        }
        *(uint32_u *)&local_b8[52] = v18;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v28 = (uint64_t)v1 - 1;
            *(ptr_u *)&local_b8[16] = v4;
            *(uint64_u *)&local_b8[40] = v1;
            v29 = v1 >> 1;
            *(uint64_u *)&local_b8[56] = v28 >> 1;
            if (((uint8_t)v1 & 1) != 0) {
                for (;;) {
                    v30 = v29 - 1;
                    v31 = *(ptr_u *)(v16 + (v29 << 3) - 8);
                    if (v29 > *(int64_u *)&local_b8[56]) {
                        v32 = v30;
                        goto continue_b64;
                    }
                    v33 = v30;
                    do {
                        v34 = v33 << 1;
                        v35 = v16 + (v33 << 4);
                        if ((uint8_t)sub_145358160(*(uint64_u *)(v35 + 16), *(uint64_u *)(v35 + 8)) != 0) {
                            v36 = v34 + 1;
                        } else {
                            v36 = v34 + 2;
                        }
                        *(uint64_u *)(v16 + (v33 << 3)) = *(uint64_u *)(v16 + (v36 << 3));
                        v33 = v36;
                    } while (v33 < *(int64_u *)&local_b8[56]);
                    for (;;) {
                        v32 = (v36 - 1) >> 1;
                        v37 = *(ptr_u *)(v16 + (v32 << 3));
                        if ((uint8_t)sub_145358160(v37, v31) == 0) break;
                        *(ptr_u *)(v16 + (v36 << 3)) = v37;
                        if (v32 < v29) goto continue_b64;
                        v36 = v32;
                    }
                    v32 = v36;
                continue_b64:
                    *(ptr_u *)(v16 + (v32 << 3)) = v31;
                    if (v29 > 1) {
                        v29 = v30;
                    } else {
                        break;
                    }
                }
            } else {
                *(uint64_u *)&local_b8[8] = v28;
                for (;;) {
                    v38 = v29 - 1;
                    v39 = *(ptr_u *)(v16 + (v29 << 3) - 8);
                    if (v29 > *(int64_u *)&local_b8[56]) {
                        v40 = v38;
                    } else {
                        v41 = v38;
                        do {
                            v42 = v41 << 1;
                            v43 = v16 + (v41 << 4);
                            if ((uint8_t)sub_145358160(*(uint64_u *)(v43 + 16), *(uint64_u *)(v43 + 8)) != 0) {
                                v40 = v42 + 1;
                            } else {
                                v40 = v42 + 2;
                            }
                            *(uint64_u *)(v16 + (v41 << 3)) = *(uint64_u *)(v16 + (v40 << 3));
                            v41 = v40;
                        } while (v41 < *(int64_u *)&local_b8[56]);
                    }
                    if ((uint64_t)v40 == *(uint64_u *)&local_b8[56]) {
                        v40 = *(uint64_u *)&local_b8[8];
                        *(uint64_u *)(v16 + (*(uint64_u *)&local_b8[56] << 3)) = *(uint64_u *)(v16 + (*(uint64_u *)&local_b8[40] << 3) - 8);
                    }
                    if (__builtin_expect(!!(v40 >= v29), 1)) {
                        for (;;) {
                            v44 = (v40 - 1) >> 1;
                            v45 = *(ptr_u *)(v16 + (v44 << 3));
                            if ((uint8_t)sub_145358160(v45, v39) == 0) break;
                            *(ptr_u *)(v16 + (v40 << 3)) = v45;
                            if (v44 < v29) goto continue_b52;
                            v40 = v44;
                        }
                    }
                    v44 = v40;
                continue_b52:
                    *(ptr_u *)(v16 + (v44 << 3)) = v39;
                    if (v29 > 1) {
                        v29 = v38;
                    } else {
                        break;
                    }
                }
            }
            v46 = *(uint64_u *)&local_b8[40];
            if (__builtin_expect(!!((uint32_t)v46 == 1), 0)) {
                v4 = *(ptr_u *)&local_b8[16];
            } else {
                v47 = v16 + (v46 << 3);
                do {
                    v47 = v47 - 8;
                    *(uint64_u *)v47 = *(uint64_u *)v16;
                    v48 = *(uint64_u *)v47;
                    *(uint64_u *)&local_b8[56] = v48;
                    v49 = v47 - v16;
                    v50 = v49 >> 3;
                    v51 = v50 - 1;
                    *(uint64_u *)&local_b8[40] = v51;
                    v52 = v51 >> 1;
                    if (v52 < 1) {
                        v53 = 0;
                    } else {
                        v54 = 0;
                        do {
                            v55 = v54 << 1;
                            v56 = v16 + (v54 << 4);
                            if ((uint8_t)sub_145358160(*(uint64_u *)(v56 + 16), *(uint64_u *)(v56 + 8)) != 0) {
                                v53 = v55 + 1;
                            } else {
                                v53 = v55 + 2;
                            }
                            *(uint64_u *)(v16 + (v54 << 3)) = *(uint64_u *)(v16 + (v53 << 3));
                            v54 = v53;
                        } while (v54 < v52);
                    }
                    if (((uint8_t)v47 & 8) == 0 && v53 == v52) {
                        v53 = *(uint64_u *)&local_b8[40];
                        *(uint64_u *)(v16 + (v52 << 3)) = *(uint64_u *)(v16 + (v50 << 3) - 8);
                    }
                    if (v53 < 1) goto continue_b80;
                    for (;;) {
                        v57 = v53 - 1;
                        v58 = v57 >> 1;
                        v59 = *(ptr_u *)(v16 + (v58 << 3));
                        if ((uint8_t)sub_145358160(v59, *(uint64_u *)&local_b8[56]) == 0) break;
                        *(ptr_u *)(v16 + (v53 << 3)) = v59;
                        if (v57 <= 1) {
                            v53 = 0;
                            break;
                        }
                        v53 = v58;
                    }
                continue_b80:
                    v4 = *(ptr_u *)&local_b8[16];
                    *(uint64_u *)(v16 + (v53 << 3)) = *(uint64_u *)&local_b8[56];
                } while (v49 > 8);
            }
        }
        v60 = *(uint32_u *)&local_b8[36];
        if (__builtin_expect(!!(v60 == 0), 1)) {
            v3 = *(uint32_u *)&local_b8[52];
            v5 = *(uint64_u *)&local_b8[24];
        } else {
            v3 = *(uint32_u *)&local_b8[52];
            v5 = *(uint64_u *)&local_b8[24];
            v61 = v_eq32x4(a4, a4);
            v62 = ((uint64_t)v60 + 3) >> 2 << 5;
            v63 = zext256_64((uint64_t)v60 - 1);
            v64 = v_shuffle64x4(v63, v63, 0, 0, 0, 0);
            v65 = trunc128_256(v64) ^ u128(0x8000000000000000, 0x8000000000000000);
            v66 = xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v67 = u128(0x1, 0x0);
            v68 = 0;
            v69 = u128(0x3, 0x2);
            for (;;) {
                v70 = v_sgt64x2(v67 ^ u128(0x8000000000000000, 0x8000000000000000), v65);
                if (__builtin_expect(!!(((uint8_t)~(uint32_t)v70 & 1) != 0), 0)) {
                    *(uint8_t *)(*(uint64_u *)(v16 + v68) + 16) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(v70, v70, 2, 2, 2, 2) ^ v61) >> 32) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v16 + v68 + 8) + 16) = 1;
                }
                v71 = concat256_128(v69, v67);
                v72 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66);
                v73 = extract64_256(v72, 128);
                if (((uint8_t)((v_shuffle64x2(v73, v73, 0, 0) ^ v61) >> 64) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v16 + v68 + 16) + 16) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v72, 128), extract128_256(v72, 128), 2, 2, 2, 2) ^ v61) >> 96) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v16 + v68 + 24) + 16) = 1;
                }
                v74 = v_add64x4(v71, v256(0x4, 0x4, 0x4, 0x4));
                v68 = v68 + 32;
                if (v62 == v68) break;
                v67 = trunc128_256(v74);
                v69 = extract128_256(v74, 128);
            }
        }
    }
    if (v3 == 0) {
        v75 = 0;
    } else {
        v75 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v75 >> 4) * 0x9d90 + (v75 & 0xf)))) break;
            v76 = v75 + 1;
            if (v3 == v76) {
                v75 = v3;
                break;
            }
            v75 = v76;
        }
    }
    v77 = (uint64_t)(v5 & 0xfffffff) * 0x9d90;
    v78 = (uint64_t)(v75 >> 4) * 0x9d90 + (v75 & 0xf) * 2520;
    if (v78 == v77) {
        return;
    }
    v79 = v77 + 16;
    v80 = v78 + 16;
    do {
        v81 = v4 + v80;
        if (*(uint8_t *)(v81 + 24) == 1) {
            v82 = v81 + 8;
            if (*(uint32_u *)v82 == 0) {
                *(uint32_u *)v82 = *(uint32_u *)&g_14abbef40;
            }
            sub_1452569d0(&g_147f4ace0, *(uint32_u *)(v81 + 20));
        }
        v83 = v3;
        if (v75 == v3) goto continue_b30;
        v84 = v75 + 1;
        for (;;) {
            if (v84 >= v3) {
                if (v84 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v84 >> 4) * 0x9d90 + (v84 & 0xf)))) {
                v83 = v84;
                break;
            }
            v84 = v84 + 1;
        }
    continue_b30:
        v80 = (uint64_t)(v83 >> 4) * 0x9d90 + (v83 & 0xf) * 2520 + 16;
        v75 = v83;
    } while (v80 != v79);
    return;
}

int8_t sub_145358160(struct s_145358160_0 *a1, struct s_145358160_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5;
    uint32_t v6, v7, v8;

    v2 = a2->f0x10_8;
    v1 = a1->f0x10_8;
    v3 = v1 ^ 1;
    v4 = v2 ^ 1;
    if (__builtin_expect(!!(((v3 | v4) & 1) == 0), 0)) {
        return (int32_t)a1->f0x8_32 < (int32_t)a2->f0x8_32;
    }
    v5 = 1;
    if (((v3 | v2) & 1) == 0) {
        return v5;
    }
    if (__builtin_expect(!!(((v1 | v4) & 1) != 0), 1)) {
        v6 = *(uint32_u *)&g_14abbef40;
        v7 = v6 - a1->f0x4_32;
        v8 = v6 - a2->f0x4_32;
        if (v7 > v8) {
            return v5;
        }
        if (v7 >= v8) {
            return (int32_t)a1->f0x8_32 < (int32_t)a2->f0x8_32;
        }
    }
    return 0;
}
