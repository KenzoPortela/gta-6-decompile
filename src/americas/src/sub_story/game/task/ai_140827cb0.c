#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140827cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_143bb9060.h"
#include "americas/src/sub_story/game/task/ai_143bb9090.h"
#include "americas/src/sub_story/game/task/ai_143bdaea0.h"
#include "americas/src/sub_story/game/task/ai_143bdaec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"

void sub_140827cb0(uint128_t a1, struct s_140827cb0_1 *a2, struct s_140827cb0_2 *a3, struct s_140827cb0_3 *a4)
{
    void *v1, *v2;

    if ((uint8_t)sub_140828110(a1, a2, a3, a4) == 0) {
        a3->f0x10_64 = a2->f0x620_64;
        *(uint128_u *)a3 = *(uint128_u *)((void *)a2 + 1552);
        if ((uint8_t)sub_140827d40(a3, a4) != 0) {
            v1 = (void *)a2->f0x630_64;
            *(uint128_t *)v1 = v_fmin_x86_32x4(*(uint128_t *)v1, *(uint128_u *)((void *)a2 + 1600));
            v2 = (void *)a2->f0x638_64;
            *(uint128_t *)v2 = v_fmax_x86_32x4(*(uint128_t *)v2, *(uint128_u *)((void *)a2 + 1616));
            a2->f0x674_8 = a2->f0x674_8 | (a4->f0x4_32 >= a4->f0x0_32);
        }
    }
    return;
}

int32_t sub_140827d40(struct s_140827d40_0 *a1, struct s_140827d40_1 *a2)
{
    struct s_140827d40_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_140827d40_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0x81_8 & 1) != 0), 0)) {
        v2 = a2->f0x11d4_32;
        v3 = v1->f0x92_8;
        a2->f0x11d4_8 = (int8_t)v2 > v3 ? v2 : (uint32_t)(uint8_t)v3;
    }
    v4 = sub_140827dc0(a1, a2);
    if ((uint8_t)v4 != 0) {
        sub_140827db0(a1->f0x0_64);
        sub_140827e40(a1, a2);
    }
    return v4;
}

void sub_140827db0(struct s_140827db0_0 *a1)
{
    a1->f0x86_8 = a1->f0x86_8 | 0x40;
    return;
}

int8_t sub_140827dc0(struct s_1400854e0_1 *a1, struct s_140827dc0_1 *a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v4;
    uint8_t local_50[40];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != v1) {
        sub_144ff6bf0(local_50);
        a2->f0x4_32 = v2 + 1;
        v3 = (void *)a2 + (uint64_t)v2 * 40;
        v4 = v3 + 8;
        *(v256_u *)v4 = *(v256_u *)local_50;
        *(uint64_u *)(v3 + 40) = *(uint64_u *)&local_50[32];
        v5 = a2->f0xfac_32;
        a2->f0xfac_32 = v5 + 1;
        *(uint32_u *)((void *)a2 + ((uint64_t)v5 << 2) + 4016) = 0;
        sub_1400854e0(v4, a1);
    }
    return v2 != v1;
}

void sub_140827e40(struct s_140827e40_0 *a1, struct s_143bdaec0_1 *a2)
{
    struct s_140827e40_32 *v1;
    struct s_140827e40_2 *v2, *v3;
    uint8_t local_30[24];

    v1 = (struct s_140827e40_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((v1->f0x7a_8 & 0x40) == 0), 0)) {
            if (v1->f0x18_32 != -1) {
                if (v1->f0x1c_32 != -1 || v1->f0x10_64 != -1) {
                    v2 = (struct s_140827e40_2 *)a1->f0x8_64;
                    if (v2 != NULL) {
                        if (v2->f0x8_32 != -1) {
                            if (v2->f0xc_32 != -1 || v2->f0x0_64 != -1) {
                                sub_143bb9060(a1, local_30);
                                sub_143bdaec0(local_30, a2);
                                v1 = (struct s_140827e40_32 *)a1->f0x0_64;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x8a_8 & 0x40) != 0) {
        return;
    }
    if (v1->f0x28_32 == -1) {
        return;
    }
    if (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1) {
        v3 = (struct s_140827e40_2 *)a1->f0x8_64;
        if (v3 == NULL || v3->f0x18_32 == -1) {
            return;
        }
        if (v3->f0x1c_32 != -1 || v3->f0x10_64 != -1) {
            sub_143bb9090(a1, local_30);
            sub_143bdaec0(local_30, a2);
        }
    }
    return;
}

uint64_t sub_140827f40(struct s_140827f40_0 *a1, struct s_140827f40_1 *a2)
{
    struct s_140827f40_32 *v1;
    struct s_140827f40_1 *v2;
    uint64_t v3;
    struct s_140827f40_33 *v4;
    uint64_t local_38;

    v1 = (struct s_140827f40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = a2;
    } else if ((v1->f0x7a_8 & 0x40) != 0) {
        v2 = a2;
    } else if (v1->f0x18_32 == -1 || (v1->f0x1c_32 == -1 && v1->f0x10_64 == -1)) {
        v2 = a2;
    } else {
        sub_145316770(a1, &local_38);
        v1 = (struct s_140827f40_32 *)a1->f0x0_64;
        v2 = (struct s_140827f40_1 *)local_38;
        if ((uint8_t)sub_140828030(v1, v2) != 0) {
            sub_145316770(a1, &local_38);
            v3 = (uint64_t)&local_38;
            goto L_b6;
        }
    }
    v4 = (struct s_140827f40_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!(v4->f0x8_32 == -1), 1)) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    if (v4->f0xc_32 == -1 && v4->f0x0_64 == -1) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    v4 = (struct s_140827f40_33 *)sub_143bdaea0(v1->f0x7a_8, ((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x7d_8);
    if ((uint8_t)(uint64_t)v4 == 0) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    sub_143bb9060(a1, &local_38);
    v4 = (struct s_140827f40_33 *)sub_140828030(a1->f0x0_64, local_38);
    if ((uint8_t)(uint64_t)v4 == 0) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    sub_143bb9060(a1, &local_38);
    v3 = (uint64_t)&local_38;
L_b6:
    v4 = *(ptr_u *)(v3 + 16);
    a2->f0x10_64 = (uint64_t)v4;
    *(uint128_u *)a2 = *(uint128_u *)v3;
    return (uint64_t)v4;
}

int8_t sub_140828030(struct s_140828030_0 *a1, struct s_140828030_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = ((a2->f0x94_8 & 8) == 0) ^ ((a1->f0x94_8 & 8) >> 3);
    }
    return v1;
}

void sub_140828060(struct s_140828060_0 *a1, struct s_140828060_1 *a2)
{
    struct s_140828060_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140828060_33 *v4;
    uint8_t local_28[24];

    v1 = (struct s_140828060_32 *)a1->f0x0_64;
    v2 = v1->f0x8a_8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v2 & 0x40) == 0) {
            if (__builtin_expect(!!(v1->f0x28_32 != -1 && (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1)), 0)) {
                sub_1453167c0(a1, local_28);
                v3 = (uint64_t)local_28;
                goto L_b5;
            }
        }
    }
    v4 = (struct s_140828060_33 *)a1->f0x8_64;
    if (v4 == NULL) {
        sub_144ff6be0(a2); return;
    }
    if (v4->f0x18_32 == -1) {
        sub_144ff6be0(a2); return;
    }
    if (v4->f0x1c_32 == -1 && v4->f0x10_64 == -1) {
        sub_144ff6be0(a2); return;
    }
    if ((uint8_t)sub_143bdaea0(v2, ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x8d_8) == 0) {
        sub_144ff6be0(a2); return;
    }
    sub_143bb9090(a1, local_28);
    v3 = (uint64_t)local_28;
L_b5:
    a2->f0x10_64 = *(uint64_u *)(v3 + 16);
    *(uint128_u *)a2 = *(uint128_u *)v3;
    return;
}

int8_t sub_140828110(uint128_t a1, struct s_140828110_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4)
{
    struct s_140828110_32 *v1, *v63;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v20, v22, v24, v25, v29, v32, v33, v36, v39, v40, v46, v47,
        v54, v55, v59, v61, v62;
    uint64_t v3, v7, v13, v14, v15, v16, v17, v19, v27, v28, v30, v34, v37, v41, v45, v50, v51, v52, v53,
        v56, v58, v60;
    struct s_140828110_33 *v4;
    struct s_140828110_34 *v8;
    void *v18, *v21, *v23, *v31, *v35, *v38, *v42, *v43, *v44, *v48, *v49, *v64, *v65, *v73, *v74;
    struct s_140827d40_0 *v26;
    struct s_140828110_35 *v57;
    uint128_t v66, v67, v68, v69;
    float v70, v71, v72;
    uint8_t v75;
    uint8_t local_80[40];

    v1 = (struct s_140828110_32 *)a2->f0x610_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v2 = a2->f0x620_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
            return 1;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6) || v4->f0x0_64 == 0) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
            return 1;
        }
    }
    v7 = v1->f0x0_64;
    if (v7 == -1) {
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v8 = (struct s_140828110_34 *)a2->f0x0_64;
    v9 = (v1->f0x8_32 << 16) | v1->f0xc_32;
    if ((v1->f0x86_8 & 0x40) != 0) {
        v10 = v8->f0x0_32;
        if (v10 == 0) {
            v11 = 0;
        } else if (v9 == -1) {
            v11 = 0;
        } else {
            v12 = v10 - 1;
            v14 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v13 = (uint64_t)v9 * 0xff51afd7ed558ccd;
            v16 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v17 = ((uint32_t)v16 ^ (uint32_t)v15 ^ (uint32_t)((v16 ^ v15) >> 33)) & v12;
            v18 = (void *)v8 + (v17 << 4);
            v19 = *(uint64_u *)(v18 + 8);
            if (v19 == -1) {
                v11 = 0;
            } else {
                v20 = *(uint32_u *)(v18 + 16);
                if (__builtin_expect(!!(v20 == -1), 1)) {
                    v11 = 0;
                } else {
                    v21 = (void *)v8 + 8;
                    v22 = v20;
                    for (;;) {
                        if (__builtin_expect(!!(v19 == v7), 1)) {
                            if (v22 == v9) {
                                v11 = 1;
                                break;
                            }
                        }
                        v17 = (uint32_t)(((v17 << 4) + (uint64_t)v8 - (uint64_t)v21 + 24) >> 4) & v12;
                        v23 = v21 + (v17 << 4);
                        v19 = *(uint64_u *)v23;
                        v24 = *(uint32_u *)(v23 + 8);
                        if (((v24 == -1) | (v19 == -1)) == 1) {
                            v11 = 0;
                            break;
                        }
                        v22 = v24;
                    }
                }
            }
        }
        a4->f0x11d8_32 = (a4->f0x11d8_32 & 0xfffffffe) | v11;
        v25 = a2->f0xc_32;
        if (v25 != 0) {
            v26 = (void *)a2 + 16;
            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4) - 24;
            for (;;) {
                if ((uint8_t)sub_140827d40(v26, a4) == 0) break;
                v28 = v27 - 24;
                v26 = (void *)v26 + 24;
                if (v27 == 0) break;
                v27 = v28;
            }
        }
        if ((*(uint8_t *)(a3->f0x0_64 + 134) & 0x40) == 0) {
            sub_140827d40(a3, a4);
        }
        if (__builtin_expect(!!((uint8_t)sub_1408288c0((void *)a2 + 1552, a4) == 0), 0)) {
            sub_140827dc0((void *)a2 + 1552, a4);
            v29 = a4->f0x1144_32;
            if (__builtin_expect(!!(v29 != a4->f0x1140_32), 0)) {
                v30 = v29;
                v31 = (void *)a4->f0x1148_64;
            } else {
                v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                v31 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                v33 = a4->f0x1144_32;
                if (v33 != 0) {
                    memcpy(v31, a4->f0x1148_64, ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4));
                }
                v34 = a4->f0x1148_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                a4->f0x1148_64 = (uint64_t)v31;
                a4->f0x1140_32 = v32;
                v30 = a4->f0x1144_32;
            }
            a4->f0x1144_32 = v30 + 1;
            v35 = v31 + (uint64_t)(uint32_t)v30 * 24;
            *(uint64_u *)(v35 + 16) = a2->f0x620_64;
            *(uint128_u *)v35 = *(uint128_u *)&a2->f0x610_64;
            sub_144ff6bf0(local_80);
            v36 = a4->f0x1154_32;
            if (v36 != a4->f0x1150_32) {
                v37 = v36;
                v38 = (void *)a4->f0x1158_64;
            } else {
                v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                v38 = (void *)sub_144d9c140(8, ((uint64_t)v39 << 3) + ((uint64_t)v39 << 5));
                v40 = a4->f0x1154_32;
                if (v40 != 0) {
                    memcpy(v38, a4->f0x1158_64, ((uint64_t)v40 << 3) + ((uint64_t)v40 << 5));
                }
                v41 = a4->f0x1158_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a4->f0x1158_64 = (uint64_t)v38;
                a4->f0x1150_32 = v39;
                v37 = a4->f0x1154_32;
            }
            a4->f0x1154_32 = v37 + 1;
            v42 = v38 + (uint64_t)(uint32_t)v37 * 40;
            *(uint64_u *)(v42 + 32) = *(uint64_u *)&local_80[32];
            *(v256_u *)v42 = *(v256_u *)local_80;
            sub_1400854e0((uint64_t)(a4->f0x1154_32 - 1) * 40 + a4->f0x1158_64, (void *)a2 + 1552);
        }
        v43 = (void *)a2->f0x630_64;
        *(uint128_t *)v43 = v_fmin_x86_32x4(*(uint128_t *)v43, *(uint128_u *)((void *)a2 + 1600));
        v44 = (void *)a2->f0x638_64;
        *(uint128_t *)v44 = v_fmax_x86_32x4(*(uint128_t *)v44, *(uint128_u *)((void *)a2 + 1616));
        a2->f0xc_32 = 0;
        v45 = a2->f0x620_64;
        a3->f0x10_64 = v45;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        *(uint128_u *)a3 = *(uint128_u *)&a2->f0x610_64;
        return 1;
    }
    v46 = v8->f0x0_32;
    v47 = v46 * 75 / 100;
    if (v8->f0x4_32 == v47) {
        v1 = (struct s_140828110_32 *)(uint64_t)v46;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v48 = (void *)v8 + 8;
    v49 = (void *)v8 + 24;
    v50 = (uint64_t)v9 * 0xff51afd7ed558ccd;
    v51 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
    v53 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
    v54 = (uint32_t)v53 ^ (uint32_t)v52 ^ (uint32_t)((v52 ^ v53) >> 33);
    if (v46 == 0) {
        __trap("bp");
    }
    v55 = v46 - 1;
    v56 = v55 & v54;
    v57 = v48 + (v56 << 4);
    v58 = v57->f0x0_64;
    v59 = v57->f0x8_32;
    if (v58 == v7 && v59 == v9) {
        v1 = (struct s_140828110_32 *)(uint64_t)v46;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    if (__builtin_expect(!!(((v59 != -1) & (v58 != -1)) == 1), 1)) {
        for (;;) {
            v56 = (uint32_t)(((v56 << 4) + (uint64_t)v49 - (uint64_t)v48) >> 4) & v55;
            v57 = v48 + (v56 << 4);
            v60 = v57->f0x0_64;
            v61 = v57->f0x8_32;
            if (v60 == v7 && v61 == v9) {
                v1 = (struct s_140828110_32 *)(uint64_t)v46;
                a2->f0x674_8 = a2->f0x674_8 | 1;
                return 1;
            }
            if (((v60 != -1) & (v61 != -1)) == 0) break;
        }
    }
    v62 = v8->f0x4_32;
    if (v62 == v47) {
        __trap("bp");
    }
    v57->f0x8_32 = v9;
    v57->f0x0_64 = v7;
    v63 = (struct s_140828110_32 *)a2->f0x610_64;
    v8->f0x4_32 = v62 + 1;
    v64 = (void *)a2 + 1632;
    v65 = (void *)v63 + 56;
    v66 = *(uint128_u *)v65;
    v67 = v_fsub32x4(*(uint128_t *)v64, v66);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    v71 = as_f32(rsqrtss(as_u32(v70)));
    v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70)) + a2->f0x670_f32;
    a2->f0x670_f32 = v72;
    *(uint128_t *)v64 = v66;
    v73 = (void *)a2 + 1600;
    *(uint128_t *)v73 = v_fmin_x86_32x4(*(uint128_t *)v73, *(uint128_u *)v65);
    v74 = (void *)a2 + 1616;
    *(uint128_t *)v74 = v_fmax_x86_32x4(*(uint128_t *)v74, v_fadd32x4(v_shuffle32x4(a1, (uint128_t)*(uint32_u *)&g_14929bc7c, -1, -1, 4, -1), *(uint128_u *)v65));
    if (v72 > as_f32((uint32_t)a1)) {
        v75 = ~v63->f0x82_8 & 1;
    } else {
        v75 = 0;
    }
    a2->f0x674_8 = (a2->f0x674_8 & 0xfe) | v75;
    return 0;
}

struct s_1408287f0_0 *sub_1408287f0(struct s_1408287f0_0 *a1, struct s_1408287f0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint128_t v4;

    v1 = (void *)a5;
    a1->f0x0_64 = a6;
    a1->f0x8_64 = 64;
    *(uint128_u *)((void *)a1 + 1552) = *(uint128_u *)a2;
    a1->f0x620_64 = a2->f0x10_64;
    a1->f0x628_64 = a3;
    a1->f0x630_64 = (uint64_t)a4;
    a1->f0x638_64 = (uint64_t)v1;
    v2 = (void *)a1 + 1600;
    *(uint128_t *)v2 = *(uint128_t *)a4;
    v3 = (void *)a1 + 1616;
    *(uint128_t *)v3 = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 1632) = *(uint128_t *)a4;
    a1->f0x670_32 = 0;
    a1->f0x674_8 = a1->f0x674_8 & 0xfe;
    *(uint128_t *)v2 = *(uint128_u *)(a2->f0x0_64 + 56);
    v4 = *(uint128_t *)v2;
    *(uint128_t *)a4 = v4;
    *(uint128_t *)v3 = v_fadd32x4(v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&g_14929bc7c, -1, -1, 4, -1), *(uint128_u *)(a2->f0x0_64 + 56));
    *(uint128_t *)a1->f0x638_64 = *(uint128_t *)v3;
    return a1;
}

int8_t sub_1408288c0(void *a1, struct s_1408288c0_1 *a2)
{
    struct s_144eae720_0 *v1;
    uint64_t v2, v3, v4;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    v1 = (void *)a2 + 8;
    v2 = 0;
    do {
        v3 = sub_144eae720(v1);
        if (v3 == 0) goto continue_1408288f1;
        v4 = *(uint64_u *)v3;
        if (v4 == *(uint64_u *)a1) {
            return 1;
        }
    continue_1408288f1:
        v2 = v2 + 1;
        v1 = (void *)v1 + 40;
    } while (v2 < a2->f0x4_32);
    return 0;
}

void sub_140828910(uint128_t a1, struct s_140828910_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4)
{
    uint32_t v1;
    void *v2;

    if ((uint8_t)sub_140828110(a1, a2, a3, a4) == 0) {
        v1 = a2->f0xc_32;
        if (__builtin_expect(!!(v1 == a2->f0x8_32), 0)) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
        } else {
            a2->f0xc_32 = v1 + 1;
            v2 = (void *)a2 + (uint64_t)v1 * 24;
            *(uint64_u *)(v2 + 32) = a2->f0x620_64;
            *(uint128_u *)(v2 + 16) = *(uint128_u *)((void *)a2 + 1552);
        }
    }
    return;
}
