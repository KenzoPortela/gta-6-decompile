#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/scene/scene_14025f510.h"
#include "americas/src/sub_story/game/stats/stats_140471680.h"
#include "americas/src/sub_story/game/system/system_145122560.h"

void sub_145122010(struct s_145122010_0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v3, v4, v8, v11, v15, v16, v40, v47;
    uint16_t v5;
    uint64_t v6, v7, v10, v19, v20, v22, v23, v28, v30, v34, v41, v44, v45, v46, v49, v53;
    struct s_145122010_32 *v9;
    uint128_t v12, v52;
    void *v13, *v14, *v43;
    uint32_t v17, v18, v21, v25, v26, v27, v32, v33, v36, v37, v39, v50, v51, v54;
    float v24, v29, v31, v35, v38, v42;
    struct s_145122010_33 *v48;
    uint8_t local_ae8[64];
    uint8_t local_aa8[240];
    uint8_t local_9ac[2388];

    v1 = *(uint32_u *)a4;
    v2 = -a2;
    v3 = v2 < 0 ? a2 : v2;
    v4 = v3 >= v1 ? v1 : v3;
    if (v4 < 1) {
        return;
    }
    *(v256_u *)&local_aa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_aa8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_aa8 = v256(0, 0, 0, 0);
    v5 = a1->f0x8_16;
    if (v5 == 0) {
        return;
    }
    *(uint64_u *)&local_ae8[48] = a3;
    *(ptr_u *)&local_ae8[56] = a4;
    *(uint32_u *)&local_ae8[44] = 0;
    *(ptr_u *)&local_ae8[32] = a1;
    v6 = 0;
    v7 = (uint64_t)local_9ac;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a1->f0x0_64 + (v6 << 3));
        v10 = v7 - 8;
        *(uint64_u *)v10 = 0xbf800000;
        if (v9->f0x5d_8 != 1 || (v9->f0x18_8 & 2) != 0) goto continue_b8;
        v11 = (uint32_t)sub_1451224f0(v9);
        *(uint32_u *)(v7 - 4) = v11;
        if (v11 >= 1) {
            *(uint32_u *)v7 = v6;
            *(uint32_u *)(v7 - 12) = (uint32_t)sub_145122430(v9->f0x8_64, v9->f0x10_16);
            v12 = sub_145122400(v9);
            *(uint32_u *)&local_ae8[44] = *(uint32_u *)&local_ae8[44] + 1;
            *(uint32_u *)v10 = v12;
            v8 = v8 + v11;
        }
        a1 = *(ptr_u *)&local_ae8[32];
    continue_b8:
        v6 = v6 + 1;
        v7 = v7 + 16;
    } while (v5 != v6);
    v13 = *(ptr_u *)&local_ae8[56];
    v14 = *(ptr_u *)&local_ae8[48];
    v15 = v8 < v4 ? v8 : v4;
    if (*(uint32_u *)&local_ae8[44] == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xbc_8 & 1) != 0), 0)) {
        sub_140471680(a1->f0x0_64, a1->f0x8_16, v14, local_aa8);
        a1 = *(ptr_u *)&local_ae8[32];
    }
    if (v8 < 1) {
        return;
    }
    v16 = v15 > 1 ? v15 : 1;
    v17 = 0;
    do {
        if (__builtin_expect(!!((a1->f0xbc_8 & 1) != 0), 0)) {
            v18 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14025f510)(*(uint8_t *)(*(uint64_u *)&local_ae8[32] + 236), local_aa8, 255);
        } else {
            v18 = 0xffffffff;
        }
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        v21 = ((uint32_t)v20 & 0x7fff) % v5;
        v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        if (((uint8_t)v22 & 0x10) != 0) {
            if (v18 == -1) {
                v23 = 0;
                v24 = 0.0f;
                v25 = v5;
                v26 = 0xffffffff;
                do {
                    v27 = (uint32_t)(v23 + v21) % v5;
                    v28 = (uint64_t)local_ae8 + (v27 << 4);
                    if (*(int32_u *)(v28 + 312) < 1) goto continue_b34;
                    v29 = *(float_u *)(v28 + 308);
                    if (v29 > v24) {
                        v24 = v29;
                        v26 = v27;
                    }
                continue_b34:
                    v23 = (uint32_t)v23 + 1;
                    v25 = v25 - 1;
                } while (v25 != 0);
            } else {
                v30 = 0;
                v31 = 0.0f;
                v32 = v5;
                v26 = 0xffffffff;
                do {
                    v33 = (uint32_t)(v30 + v21) % v5;
                    v34 = (uint64_t)local_ae8 + (v33 << 4);
                    if (*(int32_u *)(v34 + 312) < 1) goto continue_b27;
                    v35 = *(float_u *)(v34 + 308);
                    if (!(v35 > v31)) goto continue_b27;
                    if (v18 == *(uint32_u *)(v14 + ((int64_t)*(int32_u *)(v34 + 316) << 2))) {
                        v31 = v35;
                        v26 = v33;
                    }
                continue_b27:
                    v30 = (uint32_t)v30 + 1;
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
        } else {
            v36 = v21 + v5;
            v37 = 0;
            v38 = 0.0f;
            v39 = v5;
            v26 = 0xffffffff;
            do {
                v40 = (int32_t)(v36 - v37) % v5;
                v41 = (uint64_t)local_ae8 + ((int64_t)v40 << 4);
                if (*(int32_u *)(v41 + 312) < 1) goto continue_b18;
                v42 = *(float_u *)(v41 + 308);
                if (!(v42 > v38)) goto continue_b18;
                if (v18 != -1) {
                    if (v18 != *(uint32_u *)(v14 + ((int64_t)*(int32_u *)(v41 + 316) << 2))) goto continue_b18;
                }
                v38 = v42;
                v26 = v40;
            continue_b18:
                v37 = v37 + 1;
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        v43 = *(ptr_u *)&local_ae8[32];
        if ((int32_t)v26 < 0) {
            return;
        }
        v44 = (uint64_t)local_ae8 + ((uint64_t)v26 << 4);
        v45 = v44 + 308;
        if (0.0f > *(float_u *)v45) {
            return;
        }
        v46 = v44 + 304;
        v47 = *(uint32_u *)(v44 + 316);
        v48 = *(ptr_u *)(*(uint64_u *)v43 + ((uint64_t)(uint32_t)v47 << 3));
        if ((uint8_t)sub_14025f330(v48) == 0) {
            a1 = *(ptr_u *)&local_ae8[32];
        } else {
            *(uint32_u *)v13 = *(uint32_u *)v13 - 2;
            v49 = v44 + 312;
            v50 = *(uint32_u *)v49;
            *(uint32_u *)v49 = v50 - 1;
            *(uint32_u *)v45 = 0xbf800000;
            if (v50 == 1) {
                v51 = *(uint32_u *)&local_ae8[44];
                *(uint32_u *)&local_ae8[44] = v51 - 1;
                if (__builtin_expect(!!(v51 == 1), 1)) {
                    return;
                }
                a1 = *(ptr_u *)&local_ae8[32];
            } else {
                *(uint32_u *)v46 = (uint32_t)sub_145122430(v48->f0x8_64, v48->f0x10_16);
                v52 = sub_145122400(v48);
                a1 = *(ptr_u *)&local_ae8[32];
                *(uint32_u *)v45 = v52;
            }
            if (__builtin_expect(!!((a1->f0xbc_8 & 1) != 0), 0)) {
                v53 = (uint64_t)local_ae8 + (int64_t)*(int32_u *)(v14 + ((int64_t)v47 << 2)) * 12 + 64;
                *(uint32_u *)v53 = *(uint32_u *)v53 - 1;
            }
        }
        v54 = v17 + 1;
        v17 = v54;
    } while (v17 != (uint32_t)v16);
    return;
}

float sub_145122400(struct s_145122400_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1->f0x5d_8 != 1 || (a1->f0x18_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_145122430(a1->f0x8_64, a1->f0x10_16);
        v1 = as_u32(as_f32((uint32_t)v2) - a1->f0x38_f32);
    }
    return as_f32(v1);
}

float sub_145122430(void *a1, uint16_t a2)
{
    uint64_t v1;
    float v2;

    v1 = sub_145122470(a1, a2);
    v2 = (float)(int64_t)(uint64_t)((uint32_t)v1 - (uint32_t)sub_1451224b0(a1, a2)) / (float)(int32_t)(uint32_t)a2;
    return v2;
}

int32_t sub_145122470(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if (a2 != 0) {
        v1 = a2;
        v2 = v1 * 9 + v1 * 18 + v1;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + 1 - (*(uint8_t *)(a1 + v3 + 24) == 0);
            v3 = v3 + 28;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_1451224b0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if (a2 != 0) {
        v1 = a2;
        v2 = v1 * 9 + v1 * 18 + v1;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v3 + 28;
            v4 = v4 + ((uint32_t)*(uint8_t *)(a1 + v3 + 25) & 1);
            if (v2 == v5) {
                return v4;
            }
            v3 = v5;
        }
    }
    return 0;
}

int32_t sub_1451224f0(struct s_1451224f0_0 *a1)
{
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4;
    void *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (void *)(a1->f0x8_64 + v3);
            if (__builtin_expect(!!((*(uint8_t *)(v6 + 24) & 0xfe) == 2), 0)) {
                v2 = v2 + ((uint8_t)sub_145122560(v6) ^ 1);
                v5 = a1->f0x10_16;
            }
            v4 = v4 + 1;
            v3 = v3 + 28;
        } while (v4 < v5);
    }
    return v2;
}
