#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/stats/stats_1404712d0.h"
#include "americas/src/sub_story/game/stats/stats_140471570.h"
#include "americas/src/sub_story/game/stats/stats_140471680.h"
#include "americas/src/sub_story/game/system/system_145122010.h"

uint64_t sub_145298530(struct s_145298530_0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v16, v17, v21, v23, v49, v53;
    uint16_t v3, v10, v13;
    uint64_t v4, v5, v6, v9, v12, v14, v27, v28, v30, v31, v36, v37, v39, v43, v50, v52, v55, v56, v58,
        v60, v61;
    uint32_t v7, v24, v25, v26, v29, v33, v34, v35, v41, v42, v45, v46, v48, v57, v62;
    struct s_145298530_32 *v8;
    struct s_145298950_0 *v11;
    uint128_t v15, v59;
    void *v18, *v19;
    struct s_145298530_33 *v20;
    uint8_t v22;
    float v32, v38, v40, v44, v47, v51;
    struct s_145298530_34 *v54;
    uint8_t local_af8[80];
    uint8_t local_aa8[240];
    uint8_t local_9ac[2388];

    v1 = *(uint32_u *)a4;
    v2 = a2 < v1 ? a2 : v1;
    if (v2 < 1) {
        return (uint32_t)v2;
    }
    *(v256_u *)&local_aa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
    v3 = a1->f0x8_16;
    if (v3 == 0) {
        return (uint32_t)v2;
    }
    *(ptr_u *)&local_af8[40] = a1;
    v4 = a1->f0x0_64;
    *(uint32_u *)&local_af8[60] = v2;
    *(uint64_u *)&local_af8[48] = a3;
    *(ptr_u *)&local_af8[72] = a4;
    *(uint32_u *)&local_af8[36] = 0;
    *(uint64_u *)&local_af8[64] = v4;
    v5 = 0;
    v6 = (uint64_t)local_9ac;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)&local_af8[64] + (v5 << 3));
        v9 = v6 - 8;
        *(uint64_u *)v9 = 0x7f7fffff;
        v10 = v8->f0x10_16;
        v11 = (struct s_145298950_0 *)v8->f0x8_64;
        v12 = sub_145298950(v11, v10);
        if ((uint8_t)v12 != 0 || v8->f0x5d_8 != 1) goto continue_b8;
        v13 = v8->f0x18_16;
        if (__builtin_expect(!!(((uint32_t)v13 & 0x802) != 0), 0)) {
            v12 = v13;
            goto continue_b8;
        }
        v14 = sub_145298990(v11, v10);
        *(uint32_u *)(v6 - 4) = v14;
        if ((int32_t)v14 < 1) {
            v7 = v7;
            v12 = v14;
        } else {
            *(uint32_u *)v6 = v5;
            *(uint32_u *)(v6 - 12) = (uint32_t)sub_145122430(v11, v10);
            v15 = ((float (*)(FD_ANYARGS))sub_145122400)(v8,   &v12);
            *(uint32_u *)&local_af8[36] = *(uint32_u *)&local_af8[36] + (uint32_t)v14;
            *(uint32_u *)v9 = v15;
            v7 = v7 + 1;
        }
    continue_b8:
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v3 != v5);
    v16 = *(uint32_u *)&local_af8[60];
    v17 = *(uint32_u *)&local_af8[36];
    v18 = *(ptr_u *)&local_af8[72];
    v19 = *(ptr_u *)&local_af8[48];
    v20 = *(ptr_u *)&local_af8[40];
    v21 = v17 < v16 ? v17 : v16;
    v22 = v7 == 0;
    if (((v17 == 0) | v22) != 0) {
        return (v12 & 0xffffffffffffff00) | v22;
    }
    if (__builtin_expect(!!((v20->f0xbc_8 & 1) != 0), 0)) {
        sub_140471680(*(uint64_u *)&local_af8[64], v3, v19, local_aa8);
    }
    v23 = v21 > 1 ? v21 : 1;
    v24 = 0;
    v25 = v7;
    do {
        if (__builtin_expect(!!((v20->f0xbc_8 & 1) != 0), 0)) {
            v26 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140471570)(v20->f0xec_8, local_aa8, 255);
        } else {
            v26 = 0xffffffff;
        }
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        v29 = ((uint32_t)v28 & 0x7fff) % v3;
        v30 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        if (((uint8_t)v30 & 0x10) != 0) {
            if (v26 == -1) {
                v31 = 0;
                v32 = 3.4028235e38f;
                v33 = v3;
                v34 = 0xffffffff;
                do {
                    v35 = (uint32_t)(v31 + v29) % v3;
                    v36 = v35 << 4;
                    v37 = (uint64_t)local_af8 + v36;
                    if (*(int32_u *)(v37 + 328) < 1) goto continue_b35;
                    v36 = v37 + 320;
                    v38 = *(float_u *)(v37 + 324);
                    if (v32 > v38) {
                        v32 = v38;
                        v34 = v35;
                    }
                continue_b35:
                    v31 = (uint32_t)v31 + 1;
                    v33 = v33 - 1;
                } while (v33 != 0);
            } else {
                v39 = 0;
                v40 = 3.4028235e38f;
                v41 = v3;
                v34 = 0xffffffff;
                do {
                    v42 = (uint32_t)(v39 + v29) % v3;
                    v36 = v42 << 4;
                    v43 = (uint64_t)local_af8 + v36;
                    if (*(int32_u *)(v43 + 328) < 1) goto continue_b27;
                    v44 = *(float_u *)(v43 + 324);
                    if (__builtin_expect(!!(!(v40 > v44)), 1)) {
                        v36 = v43 + 320;
                        goto continue_b27;
                    }
                    v36 = *(int32_u *)(v43 + 332);
                    if (v26 == *(uint32_u *)(v19 + (v36 << 2))) {
                        v40 = v44;
                        v34 = v42;
                    }
                continue_b27:
                    v39 = (uint32_t)v39 + 1;
                    v41 = v41 - 1;
                } while (v41 != 0);
            }
        } else {
            v45 = v29 + v3;
            v46 = 0;
            v47 = 3.4028235e38f;
            v48 = v3;
            v34 = 0xffffffff;
            do {
                v49 = (int32_t)(v45 - v46) % v3;
                v36 = (int64_t)v49 << 4;
                v50 = (uint64_t)local_af8 + v36;
                if (*(int32_u *)(v50 + 328) < 1) goto continue_b18;
                v36 = v50 + 320;
                v51 = *(float_u *)(v50 + 324);
                if (!(v47 > v51)) goto continue_b18;
                if (v26 != -1) {
                    v36 = *(int32_u *)(v50 + 332);
                    if (v26 != *(uint32_u *)(v19 + (v36 << 2))) goto continue_b18;
                }
                v47 = v51;
                v34 = v49;
            continue_b18:
                v46 = v46 + 1;
                v48 = v48 - 1;
            } while (v48 != 0);
        }
        if (__builtin_expect(!!((int32_t)v34 < 0), 1)) {
            return v36;
        }
        v52 = (uint64_t)local_af8 + ((uint64_t)v34 << 4);
        v53 = *(uint32_u *)(v52 + 332);
        v54 = *(ptr_u *)(v20->f0x0_64 + ((uint64_t)(uint32_t)v53 << 3));
        v36 = sub_1404712d0(v54);
        if ((uint32_t)v36 == 0) {
            v20 = *(ptr_u *)&local_af8[40];
            v19 = *(ptr_u *)&local_af8[48];
        } else {
            v55 = v52 + 320;
            *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            v56 = v52 + 328;
            v57 = *(uint32_u *)v56;
            *(uint32_u *)v56 = v57 - 1;
            v58 = v52 + 324;
            *(uint32_u *)v58 = 0x7f7fffff;
            if (v57 == 1) {
                if (v25 == 1) {
                    return v36;
                }
                v20 = *(ptr_u *)&local_af8[40];
                v19 = *(ptr_u *)&local_af8[48];
                v25 = v25 - 1;
            } else {
                *(uint32_u *)v55 = (uint32_t)sub_145122430(v54->f0x8_64, v54->f0x10_16);
                v59 = ((float (*)(FD_ANYARGS))sub_145122400)(v54,   &v36);
                *(uint32_u *)v58 = v59;
                v20 = *(ptr_u *)&local_af8[40];
                v19 = *(ptr_u *)&local_af8[48];
            }
            if ((v20->f0xbc_8 & 1) != 0) {
                v60 = *(int32_u *)(v19 + ((int64_t)v53 << 2));
                v61 = (uint64_t)local_af8 + v60 * 12 + 80;
                *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
                v36 = v60 * 3;
            }
        }
        v62 = v24 + 1;
        v24 = v62;
    } while (v24 != (uint32_t)v23);
    return v36;
}

int8_t sub_145298950(struct s_145298950_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 1;
    } else if (a1->f0x18_8 != 0) {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a1 + 52;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 != 0) {
                v5 = v5 + 28;
            } else {
                break;
            }
        }
        v1 = v4 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_145298990(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if (a2 != 0) {
        v1 = a2;
        v2 = v1 * 9 + v1 * 18 + v1;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + (*(uint8_t *)(a1 + v3 + 24) == 0);
            v3 = v3 + 28;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
