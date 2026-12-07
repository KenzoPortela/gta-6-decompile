#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/peds/peds_1410eb270.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2d0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2e0.h"
#include "americas/src/sub_story/game/task/ai_1415294f0.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/network/network_141a4d640.h"
#include "americas/src/sub_story/game/physics/physics_141b76520.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd52d0.h"
#include "americas/src/sub_story/game/audio/audio_141e75d80.h"
#include "americas/src/sub_story/game/peds/peds_1420f3d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/peds/peds_144488ba0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_14572bf60.h"
#include "americas/src/sub_story/game/system/system_145f18040.h"

void sub_1444898b0(void *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint16_u *)(a1 + 8);
    if (v1 != 0) {
        v2 = 0;
        v3 = a1;
        do {
            v4 = v2 + 1;
            *(uint32_u *)(v3 + *(uint16_u *)a1) = ((uint32_t)v2 & 0xfff) * 0x100100 + 1;
            v2 = v4;
            v3 = v3 + 4;
        } while (v1 != v2);
    }
    return;
}

void sub_1444898f0(struct s_1444898f0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v11;
    uint64_t v2, v3, v19;
    uint32_t v4, v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v6;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = a1->f0x0_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        __trap("bp");
    }
    v8 = v7 - 1;
    v9 = v5;
    for (;;) {
        v10 = v9 & v8;
        v11 = v1 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + (v15 << 4) + 16) == a2) {
                    v16 = v7 << 4;
                    v17 = v15 | (v10 << 4);
                    if (__builtin_expect(!!(v17 == v16), 1)) {
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint64_u *)(v1 + v19 * 272 + (v20 << 4) + 24) = a3;
                        return;
                    }
                    v21 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                            v18 = v21;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint64_u *)(v1 + v19 * 272 + (v20 << 4) + 24) = a3;
                            return;
                        }
                        v22 = v21 + 1;
                        v21 = v22;
                    } while (v16 != v21);
                    v18 = v16;
                    v19 = v18 >> 4;
                    v20 = v18 & 0xf;
                    *(uint64_u *)(v1 + v19 * 272 + (v20 << 4) + 24) = a3;
                    return;
                }
                v23 = (v14 - 1) & v14;
                if (v23 == 0) break;
                v14 = v23;
            }
        }
        v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v24 == 0) goto continue_144489a9f;
        v25 = a1->f0x4_32;
        if (__builtin_expect(!!(v25 == v7 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v26 = ctz32(v24);
        v27 = v7 << 4;
        v28 = (v10 << 4) | v26;
        *(uint8_t *)(v11 + v26) = v6;
        a1->f0x4_32 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
            v30 = v29 & 0xf;
            v19 = v29 >> 4;
            *(uint64_u *)(v1 + v19 * 272 + (v30 << 4) + 16) = a2;
            v20 = v30;
            break;
        }
        v31 = v28;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto continue_144489aa7;
            v32 = v31;
            v33 = v32 & 0xf;
            v19 = v32 >> 4;
            *(uint64_u *)(v1 + v19 * 272 + (v33 << 4) + 16) = a2;
            v20 = v33;
            *(uint64_u *)(v1 + v19 * 272 + (v20 << 4) + 24) = a3;
            return;
        continue_144489aa7:
            v34 = v31 + 1;
            v31 = v34;
        } while (v27 != v31);
        v35 = v27;
        v36 = v35 & 0xf;
        v19 = v35 >> 4;
        *(uint64_u *)(v1 + v19 * 272 + (v36 << 4) + 16) = a2;
        v20 = v36;
        break;
    continue_144489a9f:
        v9 = v10 + 1;
    }
    *(uint64_u *)(v1 + v19 * 272 + (v20 << 4) + 24) = a3;
    return;
}

uint64_t sub_144489b00(struct s_144489b00_0 *a1, struct s_144489b00_1 *a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_144489b00_32 *v3;
    uint32_t v5;
    void *v7, *v9;

    v1 = a1->f0x8_64 << 3;
    v2 = a1->f0x0_64 + v1 + 0xa828;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = sub_144f97130(16);
        if (v4 != 0) {
            *(uint128_u *)v4 = 0;
        }
        *(uint64_u *)v2 = v4;
        v3 = *(ptr_u *)(a1->f0x0_64 + v1 + 0xa828);
    }
    v5 = v3->f0x4_32;
    if (__builtin_expect(!!(v5 == v3->f0x0_32), 0)) {
        sub_14572bf60(v3, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v6 = v3->f0x4_32;
    } else {
        v6 = v5;
    }
    v7 = (void *)v3->f0x8_64;
    v3->f0x4_32 = v6 + 1;
    v8 = (uint32_t)v6;
    v9 = v7 + v8 * 6;
    *(uint16_u *)(v9 + 4) = a2->f0x4_16;
    *(uint32_u *)v9 = a2->f0x0_32;
    return v8 * 3;
}

void *sub_144489ba0(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 272 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            *(uint128_u *)(v25 + (v28 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 272;
    } while (v13 != v12);
    return v2;
}

void sub_144489d30(struct s_144489d30_0 *a1)
{
    uint16_t v1, v5;
    struct s_144489d30_32 *v2, *v3;
    uint32_t v4, v11;
    void *v6, *v7, *v8, *v10;
    uint64_t v9;

    v1 = a1->f0x8852_16;
    v2 = (void *)a1 + 0x8850;
    if (v1 != 0) {
        v3 = v2;
        v4 = v1;
        do {
            v5 = v3->f0x0_16;
            v6 = (void *)((((uint32_t)v5 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v5) + 8));
            v7 = v6 + 6;
            if (*(uint16_u *)v7 == 0) goto continue_b5;
            v8 = v6;
            v9 = 0;
            do {
                v10 = v8 + ((uint32_t)*(uint8_t *)(v6 + 75) << 6);
                sub_144489df0(v10, *(uint16_u *)(v10 + 6) == 0x7530);
                v9 = v9 + 1;
                v8 = v8 + 24;
            } while (v9 < *(uint16_u *)v7);
        continue_b5:
            v11 = v4 - 1;
            v3 = v6 + 2;
            v4 = v11;
        } while ((uint16_t)v4 != 0);
    }
    sub_144489ee0((void *)a1 + 64);
    sub_144489df0(v2, 0);
    sub_144489df0((void *)a1 + 8, 0);
    sub_144489df0((void *)a1 + 32, 0); return;
}

void sub_144489df0(struct s_144489df0_0 *a1, uint8_t a2)
{
    uint16_t v1, v3, v6, v11;
    struct s_144489df0_32 *v2;
    struct s_144489df0_35 *v4, *v7;
    uint32_t v5, v8, v10, v13;
    struct s_144489df0_33 *v9, *v12;
    void *v14;

    if (a1->f0x2_16 != 0) {
        v1 = a1->f0x0_16;
        v2 = (struct s_144489df0_32 *)sub_144fc3bf0(v1);
        v3 = a1->f0x2_16;
        if (a2 == 0) {
            if (v3 != 0) {
                v4 = (struct s_144489df0_35 *)((((uint32_t)v1 & 0x7fff) << 14) + v2->f0x8_64);
                v5 = 0;
                do {
                    v6 = v4->f0x2_16;
                    v7 = (struct s_144489df0_35 *)((((uint32_t)v6 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v6) + 8));
                    sub_144489fe0(v4);
                    v8 = v5 + 1;
                    v4 = v7;
                    v5 = v8;
                } while ((uint16_t)v5 < a1->f0x2_16);
            }
        } else if (v3 != 0) {
            v9 = (struct s_144489df0_33 *)((((uint32_t)v1 & 0x7fff) << 14) + v2->f0x8_64);
            v10 = 0;
            do {
                v11 = v9->f0xe_16;
                v12 = (struct s_144489df0_33 *)((((uint32_t)v11 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v11) + 8));
                sub_144488ba0(sub_140117500((uint8_t)((uint32_t)v9->f0x12_16 >> 15)), v9);
                v13 = v10 + 1;
                v9 = v12;
                v10 = v13;
            } while ((uint16_t)v10 < a1->f0x2_16);
        }
    }
    v14 = (void *)a1->f0x10_64;
    if (v14 != NULL) {
        VCALL(v14, 11)(v14, 1);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_144489ee0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        *(uint64_u *)a1 = 128;
        return;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = v4 + 16;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v4 + 17;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v4 + 18;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v4 + 19;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v4 + 20;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v4 + 21;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v4 + 22;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v4 + 23;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v4 + 24;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v4 + 25;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v4 + 26;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v4 + 27;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v4 + 28;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v4 + 29;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v4 + 30;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v4 + 31;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    *(uint64_u *)a1 = 128;
    return;
}

int16_t sub_144489fe0(struct s_144489fe0_0 *a1)
{
    return sub_144488ba0(sub_1410eb2e0(a1->f0x10_16), a1);
}

void sub_14448a010(uint64_t a1)
{
    uint64_t v1;

    v1 = 0xffffffffffffffc0;
    do {
        prefetch_nta(a1 + v1 + 64);
        v1 = v1 + 64;
    } while (v1 < 0xaff0);
    return;
}

void sub_14448a030(struct s_14448a030_0 *a1, uint64_t a2, void *a3, void *a4, uint16_t a5, uint64_t a6)
{
    uint64_t v1, v4, v8, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v28, v29, v30,
        v34, v35, v46, v47, v49, v51, v54, v56, v57, v60, v61;
    int32_t v2, v5, v12, v16, v20, v24, v27, v31, v36, v38, v39, v42, v52, v53, v55, v58;
    uint16_t v3, v6, v41, v43, v50, v59;
    struct s_14448a030_33 *v7;
    void *v9, *v37;
    struct s_14448a030_45 *v32;
    struct s_14448a030_46 *v33;
    struct s_14448a030_35 *v40, *v44;
    struct s_14448a030_38 *v45;
    struct s_14448a030_37 *v48;
    struct s_14448a030_41 *v62;
    uint8_t local_f8[80];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[69];

    if (a4 == NULL) {
        *(uint16_u *)a3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    } else {
        v1 = a6;
        v2 = a5;
        *(ptr_u *)&local_f8[72] = a4;
        *(uint64_u *)&local_f8[56] = a2;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[64] = 1;
        v3 = *(uint16_u *)(a1->f0x88b0_64 + 8);
        v4 = (uint64_t)local_f8 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 96;
        *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
        *(uint64_u *)&local_98[40] = v1;
        sub_1410eb2d0(a2);
        *(uint8_t *)&local_98[68] = 0;
        v5 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
        *(uint32_u *)&local_f8[40] = v5;
        v6 = v5 | 0x7fff;
        *(uint16_u *)local_a0 = v6;
        *(uint32_u *)&local_a0[2] = 0;
        *(uint16_u *)&local_a0[6] = 0;
        v7 = (struct s_14448a030_33 *)sub_14448b510(a1, local_98, local_a0);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            *(ptr_u *)&local_f8[48] = a3;
            *(uint16_u *)local_a8 = v6;
            *(uint32_u *)&local_a8[2] = 0;
            *(uint16_u *)&local_a8[6] = 0;
            sub_140cf0960((void *)a1 + 0x8850, local_a8, 1);
            v8 = *(uint64_u *)local_a8;
            v9 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v8) + 8);
            *(uint64_u *)&local_f8[32] = v8;
            v10 = ((uint32_t)v8 << 14) & 0x1fffc000;
            v11 = v10 + (uint64_t)v9;
            v12 = *(uint32_u *)(v11 + 64);
            v13 = sub_144db6ef0((v12 >> 12) & 0xfff);
            v14 = sub_144db6ef0((v12 >> 18) & 0xffffffc0);
            v15 = *(uint16_u *)v11;
            if (((uint32_t)*(uint16_u *)(v11 + 16) & 0x7fff) != 0) {
                v16 = 1;
            } else {
                v16 = *(uint16_u *)(v11 + 14);
            }
            v17 = *(uint64_u *)&local_f8[32];
            v18 = (uint64_t)((uint32_t)v17 >> 16) << 2;
            *(v256_u *)((uint16_t)v13 * v16 * (*(uint32_u *)(v15 + (v11 + v18)) >> 20) + ((uint16_t)v14 + v11)) = *(v256_u *)local_98;
            v19 = v10 + *(uint64_u *)(sub_144fc3bf0(v17) + 8);
            v20 = *(uint32_u *)(v19 + 68);
            v21 = sub_144db6ef0((v20 >> 12) & 0xfff);
            v22 = sub_144db6ef0((v20 >> 18) & 0xffffffc0);
            v23 = *(uint16_u *)v19;
            if (__builtin_expect(!!(((uint32_t)*(uint16_u *)(v19 + 16) & 0x7ffe) != 0), 0)) {
                v24 = 1;
            } else {
                v24 = *(uint16_u *)(v19 + 14);
            }
            v25 = *(uint64_u *)&local_f8[32];
            *(v256_u *)((uint16_t)v21 * v24 * (*(uint32_u *)(v23 + (v19 + v18)) >> 20) + ((uint16_t)v22 + v19)) = *(v256_u *)&local_98[32];
            v26 = v10 + *(uint64_u *)(sub_144fc3bf0(v25) + 8);
            v27 = *(uint32_u *)(v26 + 72);
            v28 = sub_144db6ef0((v27 >> 12) & 0xfff);
            v29 = sub_144db6ef0((v27 >> 18) & 0xffffffc0);
            v30 = *(uint16_u *)v26;
            if ((uint16_t)((uint32_t)*(uint16_u *)(v26 + 16) & 0x7fff) > 2) {
                v31 = 1;
            } else {
                v31 = *(uint16_u *)(v26 + 14);
            }
            v7 = (struct s_14448a030_33 *)((uint16_t)v29 + v26 + (uint16_t)v28 * v31 * (*(uint32_u *)(v30 + (v18 + v26)) >> 20));
            sub_145f18040(v7);
            v32 = (struct s_14448a030_45 *)sub_1420f3d90(*(uint64_u *)&local_f8[56], a6);
            v33 = (struct s_14448a030_46 *)sub_140117500((uint8_t)((uint32_t)v32->f0x12_16 >> 15));
            v34 = sub_144da2350(((uint64_t)v32 - v33->f0x8_64) >> 14);
            sub_1410eb2d0(v33);
            v7->f0x0_16 = ((uint32_t)v34 & 0x7fff) | *(uint32_u *)&local_f8[40];
            v35 = *(uint64_u *)&local_f8[32] & 0xffffffffffff7fff;
            sub_1444898f0((void *)a1 + 64, sub_145232960(local_98, 69), v35);
            v2 = a5;
            a3 = *(ptr_u *)&local_f8[48];
        }
        v36 = v7->f0x0_32;
        v37 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v36) + 8);
        v38 = v7->f0x0_16;
        *(ptr_u *)&local_f8[32] = v7;
        v39 = v2 + 1;
        *(uint64_u *)&local_f8[64] = (uint16_t)v2;
        v40 = v37 + ((v36 & 0x7fff) << 14);
        v41 = v40->f0xa_16;
        if (__builtin_expect(!!((uint16_t)v39 <= v41), 0)) {
            v42 = v41;
        } else {
            *(ptr_u *)&local_f8[48] = a3;
            for (;;) {
                v43 = v40->f0xe_16;
                if (v43 == (uint16_t)v38) {
                    v44 = (struct s_14448a030_35 *)sub_1420f3d90(*(uint64_u *)&local_f8[56], a6);
                    v44->f0x10_16 = v38 & 0x7fff;
                    v40->f0xe_16 = v44->f0xe_16;
                    v45 = (struct s_14448a030_38 *)sub_140117500((uint8_t)((uint32_t)v44->f0x12_16 >> 15));
                    v46 = sub_144da2350(((uint64_t)v44 - v45->f0x8_64) >> 14);
                    sub_1410eb2d0(v45);
                    v38 = ((uint32_t)v46 & 0x7fff) | *(uint32_u *)&local_f8[40];
                    v47 = *(uint64_u *)&local_f8[32] + 2;
                    *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
                    v40 = v44;
                    v42 = v44->f0xa_16;
                    break;
                }
                v40 = (struct s_14448a030_35 *)((((uint32_t)v43 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v43) + 8));
                v48 = (struct s_14448a030_37 *)sub_140117500((uint8_t)((uint32_t)v40->f0x12_16 >> 15));
                v49 = v48->f0x8_64;
                sub_1410eb2d0(v48);
                v50 = v40->f0xa_16;
                if ((uint16_t)v39 <= v50) {
                    v51 = sub_144da2350(((uint64_t)v40 - v49) >> 14);
                    v38 = ((uint32_t)v51 & 0x7fff) | *(uint32_u *)&local_f8[40];
                    v42 = v50;
                    break;
                }
                v38 = v43;
            }
            a3 = *(ptr_u *)&local_f8[48];
        }
        v52 = v40->f0x8_32;
        *(uint64_u *)&local_f8[40] = (uint16_t)v52;
        v40->f0x8_16 = v52 + v39;
        v40->f0xa_16 = v42 - v39;
        v40->f0xc_16 = v40->f0xc_16 + 1;
        sub_140cf0960((void *)a1 + 32, a3, 1);
        v53 = *(uint64_u *)a3;
        v54 = ((v53 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v53) + 8);
        v55 = *(uint32_u *)(v54 + 64);
        *(uint16_u *)&local_f8[56] = (uint16_t)sub_144db6ef0((v55 >> 12) & 0xfff);
        v56 = sub_144db6ef0((v55 >> 18) & 0xffffffc0);
        v57 = *(uint16_u *)v54;
        if (((uint32_t)*(uint16_u *)(v54 + 16) & 0x7fff) != 0) {
            v58 = 1;
        } else {
            v58 = *(uint16_u *)(v54 + 14);
        }
        v59 = a5;
        v60 = *(uint16_u *)&local_f8[56] * v58 * (*(uint32_u *)(v57 + (v54 + ((uint64_t)(v53 >> 16) << 2))) >> 20) + ((uint16_t)v56 + v54);
        *(uint16_u *)(v60 + 2) = v52;
        v61 = *(uint64_u *)&local_f8[40];
        *(uint16_u *)(v60 + 4) = v59;
        *(uint16_u *)v60 = v38;
        *(uint16_u *)(v60 + 6) = 0x7530;
        strcpy((void *)v40 + v61 + 20, *(uint64_u *)&local_f8[72]);
        v62 = *(ptr_u *)&local_f8[32];
        *(uint8_t *)((void *)v40 + (*(uint64_u *)&local_f8[64] + v61) + 20) = 0;
        v62->f0x4_16 = v62->f0x4_16 + 1;
    }
    return;
}

void sub_14448a5d0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint16_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int16_t v1, v16, v18, v24, v53, v54, v62, v65, v67;
    void *v2, *v6, *v15, *v21, *v23, *v30, *v32, *v56, *v60, *v72;
    uint64_t v3, v4, v8, v11, v12, v14, v17, v19, v22, v25, v26, v27, v31, v33, v34, v36, v37, v39, v41,
        v42, v44, v46, v48, v50, v51, v58, v61, v64, v66, v68, v69, v70, v71, v73, v75, v76, v78, v79,
        v82, v83, v85, v86, v87, v89, v90, v92, v93, v94;
    struct s_14448a5d0_32 *v5;
    struct s_14448a5d0_33 *v7;
    uint32_t v9, v10, v35, v38, v43, v47, v49, v52, v59, v74, v77, v80, v84, v88, v91, v95;
    bool v13;
    uint8_t v20;
    struct s_14448a5d0_36 *v28;
    struct s_14448a5d0_37 *v29;
    v256_t v40;
    struct s_14448a5d0_40 *v45;
    struct s_140117550_0 *v55;
    struct s_14448a5d0_42 *v57;
    struct s_14448a5d0_43 *v63;
    struct s_14448a5d0_46 *v81;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[37];
    uint8_t local_c0[8];
    uint8_t local_b8[120];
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
    v1 = a8;
    v2 = (void *)a5;
    *(ptr_u *)&local_b8[88] = a1;
    *(ptr_u *)&local_b8[40] = a3;
    sub_140cf0960(a1 + 8, a3, a4);
    v3 = (uint32_t)(((uint64_t)v1 << 2) + 279) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_138 - v3;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[32] = 1;
    *(uint8_t *)&local_f8[36] = 0;
    if (v2 != NULL) {
        *(v256_u *)local_f8 = *(v256_u *)v2;
    }
    v5 = *(ptr_u *)&local_b8[88];
    v6 = (void *)a7;
    v7 = (struct s_14448a5d0_33 *)a6;
    v8 = (r12 & 0xffffffffffff0000) | 2;
    v9 = *(uint32_u *)(v5->f0x8888_64 + 8);
    *(uint32_u *)v4 = v9;
    v10 = *(uint32_u *)(v5->f0x8890_64 + 8);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v11 = (uint64_t)local_b8 + ((uint64_t)((v9 & 0xffff) >> 6) << 3) - 96;
    *(uint64_u *)v11 = *(uint64_u *)v11 | ((uint64_t)1 << ((uint8_t)v9 & 0x3f));
    *(uint32_u *)(v4 + 4) = v10;
    v12 = (uint64_t)local_b8 + ((uint64_t)((v10 & 0xffff) >> 6) << 3) - 96;
    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f));
    v13 = v1 == 0;
    if (!v13) {
        v14 = 0;
        do {
            v15 = v6 + (v14 << 2);
            v16 = *(uint16_u *)v15;
            if (v16 == 0xffff) goto continue_b7;
            if ((uint16_t)((uint32_t)*(uint16_u *)(v15 + 2) - 1) <= 0xfffd) {
                v17 = (uint64_t)local_b8 + ((uint64_t)((uint32_t)v16 >> 6) << 3);
                *(uint64_u *)v17 = *(uint64_u *)v17 | ((uint64_t)1 << ((uint8_t)v16 & 0x3f));
                *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v8 << 2)) = *(uint32_u *)v15;
                v8 = (uint32_t)(v8 + 1);
            }
        continue_b7:
            v14 = v14 + 1;
        } while (v1 != v14);
    }
    v18 = a9;
    *(uint32_u *)&local_b8[80] = a4;
    if (v7 == NULL) {
        v19 = (uint64_t)local_b8;
    } else {
        *(uint8_t *)&local_f8[16] = 1;
        v20 = v7->f0x8_8;
        if (v20 == 0) {
            v19 = (uint64_t)local_b8;
        } else {
            v21 = (void *)v7->f0x0_64;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v22 = 0;
            do {
                v23 = v21 + (v22 << 2);
                v24 = *(uint16_u *)v23;
                v25 = (uint64_t)local_b8 + ((uint32_t)v24 >> 6 << 3);
                v26 = v25 - 128;
                *(uint64_u *)v26 = *(uint64_u *)v26 | ((uint64_t)1 << ((uint8_t)v24 & 0x3f));
                if (!((*(uint64_u *)v25 >> ((uint64_t)v24 & 0x3f)) & 1)) {
                    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v8 << 2)) = *(uint32_u *)v23;
                    v8 = (uint32_t)(v8 + 1);
                }
                v22 = v22 + 1;
            } while (v20 != v22);
            v19 = (uint64_t)local_138;
            v18 = a9;
        }
    }
    *(v256_u *)local_118 = or256(*(v256_u *)local_118, *(v256_u *)v19);
    *(uint32_u *)&local_f8[32] = v18;
    v27 = v4 - 32;
    sub_1410eb2d0(a2);
    *(uint8_t *)&local_f8[36] = 0;
    v28 = (struct s_14448a5d0_36 *)sub_14448b510(*(uint64_u *)&local_b8[88], local_118, 0);
    if (v28 == NULL) {
        v29 = *(ptr_u *)&local_b8[88];
        *(uint64_u *)&local_b8[48] = v4;
        *(uint64_u *)&local_b8[64] = a2;
        v30 = (void *)v29 + 0x8850;
        *(uint32_u *)&local_b8[96] = v29->f0x8854_32;
        *(uint16_u *)local_c0 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        *(uint32_u *)&local_c0[2] = 0;
        *(uint16_u *)&local_c0[6] = 0;
        sub_140cf0960(v30, local_c0, 1);
        v31 = *(uint64_u *)local_c0;
        v32 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v31) + 8);
        v33 = ((uint32_t)v31 << 14) & 0x1fffc000;
        *(uint64_u *)&local_b8[104] = v31;
        v34 = v33 + (uint64_t)v32;
        v35 = *(uint32_u *)(v34 + 64);
        *(uint16_u *)&local_b8[72] = (uint16_t)sub_144db6ef0((v35 >> 12) & 0xfff);
        v36 = sub_144db6ef0((v35 >> 18) & 0xffffffc0);
        v37 = *(uint16_u *)v34;
        if (((uint32_t)*(uint16_u *)(v34 + 16) & 0x7fff) != 0) {
            v38 = 1;
        } else {
            v38 = *(uint16_u *)(v34 + 14);
        }
        v39 = *(uint64_u *)&local_b8[104];
        v40 = *(v256_u *)local_118;
        *(uint32_u *)&local_b8[96] = *(uint32_u *)&local_b8[96] + 1;
        v41 = (uint64_t)((uint32_t)v39 >> 16) << 2;
        *(v256_u *)(*(uint16_u *)&local_b8[72] * v38 * (*(uint32_u *)(v37 + (v34 + v41)) >> 20) + ((uint16_t)v36 + v34)) = v40;
        v42 = v33 + *(uint64_u *)(sub_144fc3bf0(v39) + 8);
        v43 = *(uint32_u *)(v42 + 68);
        *(uint64_u *)&local_b8[56] = v42;
        *(uint16_u *)&local_b8[118] = (uint16_t)sub_144db6ef0((v43 >> 12) & 0xfff);
        v44 = sub_144db6ef0((v43 >> 18) & 0xffffffc0);
        v46 = *(uint16_u *)v42;
        v45 = *(ptr_u *)&local_b8[56];
        if (((uint32_t)*(uint16_u *)(v42 + 16) & 0x7ffe) != 0) {
            v47 = 1;
        } else {
            v47 = v45->f0xe_16;
        }
        *(uint64_u *)&local_b8[72] = v41;
        *(v256_u *)((void *)v45 + (uint16_t)v44 + *(uint16_u *)&local_b8[118] * v47 * (*(uint32_u *)((void *)v45 + v41 + v46) >> 20)) = *(v256_u *)local_f8;
        v48 = v33 + *(uint64_u *)(sub_144fc3bf0(*(uint64_u *)&local_b8[104]) + 8);
        v49 = *(uint32_u *)(v48 + 72);
        *(uint16_u *)&local_b8[118] = (uint16_t)sub_144db6ef0((v49 >> 12) & 0xfff);
        v50 = sub_144db6ef0((v49 >> 18) & 0xffffffc0);
        v51 = *(uint16_u *)v48;
        if ((*(uint16_u *)(v48 + 16) & 0x7fff) > 2) {
            v52 = 1;
        } else {
            v52 = *(uint16_u *)(v48 + 14);
        }
        v53 = a9;
        v28 = (struct s_14448a5d0_36 *)((uint16_t)v50 + v48 + *(uint16_u *)&local_b8[118] * v52 * (*(uint32_u *)(v51 + (*(uint64_u *)&local_b8[72] + v48)) >> 20));
        v54 = *(uint32_u *)&local_b8[96];
        v55 = *(ptr_u *)&local_b8[64];
        *(uint16_u *)v27 = v53;
        v56 = *(ptr_u *)&local_b8[48];
        *(uint16_u *)(v4 - 24) = (uint32_t)(v53 > 1) << 1;
        *(ptr_u *)(v4 - 16) = local_f8;
        *(uint16_u *)(v4 - 8) = v54;
        sub_141bd52d0(v28, v55, v56, (uint16_t)v8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v57 = *(ptr_u *)&local_b8[88];
        sub_14448b640(v28, v6, v1, v57->f0x8870_64);
        *(uint16_u *)((void *)v28 + 6) = v54;
        v58 = *(uint64_u *)&local_b8[104] & 0xffffffffffff7fff;
        sub_1444898f0((void *)v57 + 64, sub_145232960(local_118, 69), v58);
        v7 = (struct s_14448a5d0_33 *)a6;
    }
    v59 = *(uint32_u *)&local_b8[80];
    v60 = (void *)a10;
    *(uint64_u *)&local_b8[64] = v59;
    v61 = (((uint64_t)v59 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint64_u *)&local_b8[96] = v4 - v61;
    if (v7 == NULL || (v7->f0x9_8 & 1) != 0) {
        *(uint64_u *)&local_b8[104] = 0;
    } else {
        v62 = v28->f0x0_16;
        v63 = (struct s_14448a5d0_43 *)sub_144fc3bf0(v62);
        if (v13) {
            *(uint64_u *)&local_b8[104] = 0;
        } else {
            v64 = (((uint32_t)v62 & 0x7fff) << 14) + v63->f0x8_64;
            v65 = *(uint16_u *)(v64 + 12);
            if (v65 != 0) {
                *(uint64_u *)&local_b8[104] = 0;
                v66 = 0;
                do {
                    v67 = *(uint16_u *)(v6 + (v66 << 2));
                    v68 = 0;
                    while ((*(uint32_u *)(v64 + (v68 << 2) + 64) & 0xfff) != v67) {
                        v68 = v68 + 1;
                        if (v65 == v68) {
                            v68 = 0xffff;
                            break;
                        }
                    }
                    v66 = v66 + 1;
                    *(uint64_u *)&local_b8[104] = *(uint64_u *)&local_b8[104] | ((uint64_t)1 << (v68 & 0x3f));
                } while (v66 != v1);
            }
        }
    }
    sub_140cf0990(v28, *(uint64_u *)&local_b8[96], v59, v60);
    if (v59 == 0) {
        return;
    }
    v69 = 0;
    do {
        v70 = v69 << 3;
        v71 = *(uint64_u *)(*(uint64_u *)&local_b8[40] + v70);
        v72 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v71) + 8);
        v73 = (((uint32_t)v71 << 14) & 0x1fffc000) + (uint64_t)v72;
        *(uint64_u *)&local_b8[80] = v71;
        v74 = *(uint32_u *)(v73 + 64);
        v75 = sub_144db6ef0((v74 >> 12) & 0xfff);
        v76 = sub_144db6ef0((v74 >> 18) & 0xffffffc0);
        if (((uint32_t)*(uint16_u *)(v73 + 16) & 0x7fff) != 0) {
            v77 = 1;
        } else {
            v77 = *(uint16_u *)(v73 + 14);
        }
        v78 = *(uint64_u *)&local_b8[96] + v70;
        v79 = (uint16_t)v75 * v77 * (*(uint32_u *)(*(uint16_u *)v73 + (v73 + ((uint64_t)((uint32_t)*(uint64_u *)&local_b8[80] >> 16) << 2))) >> 20) + ((uint16_t)v76 + v73);
        *(uint16_u *)v79 = *(uint16_u *)v78;
        *(uint16_u *)(v79 + 2) = *(uint16_u *)(v78 + 2);
        *(uint16_u *)(v79 + 4) = *(uint16_u *)(*(uint64_u *)&local_b8[88] + 14);
        v80 = *(uint64_u *)v78;
        v81 = (struct s_14448a5d0_46 *)sub_144fc3bf0((uint16_t)v80);
        v82 = (v80 << 14) & 0x1fffc000;
        v83 = v82 + v81->f0x8_64;
        v84 = *(uint32_u *)(v83 + 64);
        v85 = sub_144db6ef0((v84 >> 12) & 0xfff);
        v86 = sub_144db6ef0((v84 >> 18) & 0xffffffc0);
        v87 = *(uint16_u *)v83;
        if (((uint32_t)*(uint16_u *)(v83 + 16) & 0x7fff) != 0) {
            v88 = 1;
        } else {
            v88 = *(uint16_u *)(v83 + 14);
        }
        v89 = (uint64_t)(v80 >> 16) << 2;
        *(uint64_u *)((uint16_t)v85 * v88 * (*(uint32_u *)(v87 + (v83 + v89)) >> 20) + ((uint16_t)v86 + v83)) = *(uint64_u *)&local_b8[80];
        v90 = v82 + *(uint64_u *)(sub_144fc3bf0((uint16_t)v80) + 8);
        v91 = *(uint32_u *)(v90 + 68);
        v92 = sub_144db6ef0((v91 >> 12) & 0xfff);
        v93 = sub_144db6ef0((v91 >> 18) & 0xffffffc0);
        v94 = *(uint16_u *)v90;
        if (((uint32_t)*(uint16_u *)(v90 + 16) & 0x7ffe) != 0) {
            v95 = 1;
        } else {
            v95 = *(uint16_u *)(v90 + 14);
        }
        v69 = v69 + 1;
        *(uint64_u *)((uint16_t)v92 * v95 * (*(uint32_u *)(v94 + (v89 + v90)) >> 20) + ((uint16_t)v93 + v90)) = *(uint64_u *)&local_b8[104];
    } while (*(uint64_u *)&local_b8[64] != v69);
    return;
}

void *sub_14448ae30(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v10, v13, v14, v15, v18;
    uint32_t v2, v6, v16, v17;
    uint16_t v8, v11, v12;
    void *v9;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = (uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1);
    v8 = *(uint16_u *)v7;
    v9 = *(ptr_u *)(sub_144fc3bf0(v8) + 8);
    v10 = (((uint32_t)v8 & 0x7fff) << 14) + (uint64_t)v9;
    v11 = *(uint16_u *)(v10 + 12);
    v12 = 0xffff;
    if (v11 != 0) {
        v13 = 0;
        while ((*(uint32_u *)(v10 + (v13 << 2) + 64) & 0xfff) != (uint16_t)a2) {
            v13 = v13 + 1;
            if (v11 == v13) goto L_b8;
        }
        v12 = v13;
    }
L_b8:
    v14 = *(uint16_u *)(v7 + 2);
    v15 = *(uint16_u *)v10;
    v16 = *(uint32_u *)(v10 + ((uint64_t)v12 << 2) + 64);
    if ((uint16_t)((uint32_t)*(uint16_u *)(v10 + 16) & 0x7fff) > v12) {
        v17 = 1;
    } else {
        v17 = *(uint16_u *)(v10 + 14);
    }
    v18 = sub_144db6ef0((v16 >> 18) & 0xffffffc0);
    return (void *)((*(uint32_u *)(v15 + v10 + (v14 << 2)) >> 20) * ((a2 >> 16) * v17) + ((uint16_t)v18 + v10));
}

uint64_t sub_14448af70(struct s_14448af70_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v6, v7;
    uint16_t v8;
    struct s_14448af70_34 *v9;
    void *v10, *v11;
    uint64_t local_48;

    local_48 = (uint64_t)a4;
    v1 = (((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a2 >> 16) << 2))) >> 20;
    v8 = *(uint16_u *)((uint16_t)v3 * v6 * v7 + ((uint16_t)v4 + v1));
    v9 = (struct s_14448af70_34 *)sub_14448b440(a1, (((uint32_t)v8 & 0x7fff) << 14) + *(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fc3bf0)(v8, (uint8_t)v7)   + 8));
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 1)(v10, a4, a3, a2 & 0xffffffffffff7fff);
        }
    }
    v11 = (void *)a1->f0x8878_64;
    return VCALL(v11, 1)(v11, a4, a3, a2 & 0xffffffffffff7fff);
}

int16_t sub_14448b0a0(struct s_14448b0a0_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v4, v8;
    uint32_t v3, v7, v12, v14, v15, v16, v17, v19, v20, v23, v25, v26, v27, v28, v29, v30;
    struct s_14448b0a0_32 *v5;
    uint64_t v6, v9, v10;
    struct s_14448b0a0_33 *v11;
    void *v13, *v21, *v24;
    uint128_t v18, v22;

    v1 = a1->f0x14_16;
    v2 = a1->f0x12_16;
    if (v2 >= v1) {
        return v1;
    }
    v3 = v2;
    v4 = v1;
    do {
        v5 = (struct s_14448b0a0_32 *)a1->f0x18_64;
        if (v5->f0x0_8 == 1) {
            if (!((*(uint64_u *)(v5->f0x8_64 + v5->f0x10_32 * v3) >> ((uint64_t)a1->f0x16_8 & 0x3f)) & 1)) goto continue_b18;
        }
        v6 = v3 * (uint64_t)a1->f0x10_16 + (a1->f0x8_64 + a2);
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (struct s_14448b0a0_33 *)a1->f0x0_64;
            v12 = v11->f0x0_32;
            if (v12 == 0) {
                v9 = 0x7fff;
            } else {
                v13 = (void *)v11->f0x8_64;
                v14 = v12 - 1;
                v15 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & v14;
                    v21 = v13 + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v24 + (v26 << 4)) != v7) goto continue_14448b1a0;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) {
                                v9 = 0x7fff;
                                goto break_b15;
                            }
                            v9 = *(uint64_u *)(v13 + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            goto break_b15;
                        continue_14448b1a0:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        v9 = 0x7fff;
                        break;
                    }
                    v19 = v20 + 1;
                }
            }
        break_b15:
            v29 = (uint32_t)v9 & 0x7fff;
            v8 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v29;
            v10 = v9 & 0xffff000000000000;
        }
        *(uint64_u *)v6 = v8 | (v9 & 0xffffffff0000) | v10;
        v4 = a1->f0x14_16;
    continue_b18:
        v30 = v3 + 1;
        v3 = v30;
    } while (v3 < v4);
    return v4;
}

int16_t sub_14448b260(struct s_14448b260_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v4, v13, v32;
    uint32_t v3, v8, v9, v12, v18, v21, v23, v24, v27, v29, v30, v31, v35, v36;
    struct s_14448b260_32 *v5;
    uint64_t v6, v7, v10, v14, v15, v16, v19, v20, v33, v34;
    struct s_14448b260_33 *v11;
    void *v17, *v25, *v28;
    uint128_t v22, v26;

    v1 = a1->f0x14_16;
    v2 = a1->f0x12_16;
    if (v2 >= v1) {
        return v1;
    }
    v3 = v2;
    v4 = v1;
    do {
        v5 = (struct s_14448b260_32 *)a1->f0x18_64;
        if (v5->f0x0_8 == 1) {
            if (!((*(uint64_u *)(v5->f0x8_64 + v5->f0x10_32 * v3) >> ((uint64_t)a1->f0x16_8 & 0x3f)) & 1)) goto continue_b19;
        }
        v6 = v3 * (uint64_t)a1->f0x10_16 + (a1->f0x8_64 + a2);
        v7 = *(uint64_u *)v6;
        v8 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
        v9 = v8 + 0x7fff;
        if ((((v7 & 0xffffffffffff7fff) == 0) | ((uint16_t)v9 == (uint16_t)v7)) != 0) {
            v10 = (uint16_t)v9;
        } else {
            v11 = (struct s_14448b260_33 *)a1->f0x0_64;
            v12 = v11->f0x0_32;
            if (v12 == 0) {
                v13 = v9;
                v14 = 0;
                v15 = 0;
                v10 = v13 | (v14 & 0xffffffff0000) | v15;
            } else {
                v16 = (uint32_t)v7 & 0xffff7fff;
                v17 = (void *)v11->f0x8_64;
                v18 = v12 - 1;
                v19 = v16 * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & v18;
                    v25 = v17 + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = v25 + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(v28 + (v30 << 4)) != v16) goto continue_14448b38c;
                            v31 = (v24 << 4) | v30;
                            if (v31 == -1) {
                                v32 = v9;
                                v33 = 0;
                                v34 = 0;
                                goto break_b17;
                            }
                            v33 = *(uint64_u *)(v17 + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                            v34 = v33 & 0xffff000000000000;
                            v32 = v8 | ((uint32_t)v33 & 0x7fff);
                            goto break_b17;
                        continue_14448b38c:
                            v35 = (v29 - 1) & v29;
                            v29 = v35;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        v32 = v9;
                        v33 = 0;
                        v34 = 0;
                        break;
                    }
                    v23 = v24 + 1;
                }
            break_b17:
                v10 = v32 | (v33 & 0xffffffff0000) | v34;
            }
        }
        *(uint64_u *)v6 = v10;
        v4 = a1->f0x14_16;
    continue_b19:
        v36 = v3 + 1;
        v3 = v36;
    } while (v3 < v4);
    return v4;
}

void *sub_14448b440(struct s_14448b440_0 *a1, struct s_14448b440_1 *a2)
{
    void *v1, *v3;
    uint16_t v2, v4, v6, v11;
    uint64_t v5, v7, v8, v10;
    uint32_t v9;
    v256_t v12;
    uint8_t local_a8[64];
    uint8_t local_68[69];

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = a2->f0xc_16;
        v3 = (void *)a2 + 32;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        v4 = *(uint16_u *)(a1->f0x8888_64 + 8);
        v5 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 32;
        *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
        v6 = *(uint16_u *)(a1->f0x8890_64 + 8);
        v7 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 32;
        *(uint64_u *)v7 = *(uint64_u *)v7 | ((uint64_t)1 << ((uint8_t)v6 & 0x3f));
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = *(uint32_u *)((void *)a2 + (v8 << 2) + 64);
                v8 = v8 + 1;
                v10 = (uint64_t)local_a8 + ((uint64_t)((v9 >> 6) & 0x3f) << 3) + 32;
                *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)1 << ((uint8_t)v9 & 0x3f));
            } while (v2 != v8);
        }
        v11 = a2->f0xe_16;
        v12 = *(v256_u *)&local_a8[32];
        *(uint32_u *)&local_68[64] = v11;
        *(v256_u *)local_68 = v12;
        *(v256_u *)&local_68[32] = *(v256_u *)v3;
        *(uint8_t *)&local_68[68] = (uint8_t)((uint32_t)a2->f0x10_16 >> 15);
        v1 = (void *)((void * (*)(FD_ANYARGS))sub_14448b510)(a1, local_68, 0, (uint8_t)v11);
    }
    return v1;
}

void *sub_14448b510(void *a1, struct s_144db9200_0 *a2, void *a3)
{
    uint64_t v1, v5, v7, v8, v9;
    void *v2;
    uint32_t v3, v6, v10, v11;
    uint16_t v4;
    uint64_t local_40;

    if ((uint8_t)sub_1415294f0(a1 + 64, sub_145232960(a2, 69), &local_40) == 0) {
        v1 = 0x7fff;
        v2 = NULL;
    } else {
        v1 = local_40;
        v3 = (uint32_t)v1 & 0x7fff;
        v4 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v3;
        v5 = (((uint32_t)v1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(v4) + 8);
        v6 = *(uint32_u *)(v5 + 72);
        v7 = sub_144db6ef0((v6 >> 12) & 0xfff);
        v8 = sub_144db6ef0((v6 >> 18) & 0xffffffc0);
        v9 = *(uint16_u *)v5;
        if ((*(uint16_u *)(v5 + 16) & 0x7fff) > 2) {
            v10 = 1;
        } else {
            v10 = *(uint16_u *)(v5 + 14);
        }
        v2 = (void *)((uint16_t)v7 * v10 * (*(uint32_u *)(v9 + (v5 + ((uint64_t)((uint32_t)v1 >> 16) << 2))) >> 20) + ((uint16_t)v8 + v5));
    }
    if (a3 != NULL) {
        v11 = (uint32_t)v1 & 0x7fff;
        *(uint64_u *)a3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v11 | (v1 & 0xffffffffffff0000);
    }
    return v2;
}

struct s_14448b640_0 *sub_14448b640(struct s_14448b640_0 *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r13;
    struct class_1466230b0 *v1;
    uint64_t v2, v3, v7, v8;
    struct s_14448b640_32 *v4;
    uint32_t v5, v11;
    void *v6, *v9, *v10, *v14;
    uint16_t v12, v13;

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = *(uint16_u *)(a2 + (v2 << 2));
            v4 = *(ptr_u *)(a4 + (v3 << 3) + 0xa828);
            if (v4 == NULL) goto continue_b11;
            v5 = v4->f0x4_32;
            if (v5 == 0) goto continue_b11;
            v6 = (void *)v4->f0x8_64;
            v7 = ((uint64_t)v5 << 1) + ((uint64_t)v5 << 2);
            v8 = 0;
            do {
                v9 = v6 + v8;
                v10 = v9 + 4;
                v11 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v10;
                if ((uint8_t)sub_1417b3e80(v11, 1) != 1) {
                    r13 = v11;
                    goto continue_b10;
                }
                v12 = *(uint16_u *)(v9 + 2);
                v13 = *(uint16_u *)v9;
                if (v1 == NULL) {
                    v1 = (struct class_1466230b0 *)sub_144f97130(24);
                    v1->vt = (void *)&g_1466230b0;
                    *(uint128_u *)((void *)v1 + 8) = 0;
                    v11 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v10;
                    v14 = (void *)&g_1466230b0;
                } else {
                    v14 = (void *)(uint64_t)v1->vt;
                }
                ((fn_t)*(uint64_u *)v14)(v1, v3, v13, v12, (uint8_t)v11);
                r13 = v11;
            continue_b10:
                v8 = v8 + 6;
            } while (v7 != v8);
        continue_b11:
            v2 = v2 + 1;
        } while (v2 != a3);
    }
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

struct s_14448b760_0 *sub_14448b760(struct s_14448b760_0 *a1, struct s_14448b760_1 *a2)
{
    void *v1, *v4;
    uint16_t v2, v3, v5;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    sub_1410eb270(&local_3a, a2);
    v1 = (void *)a1 + 64;
    a1->f0x0_16 = (uint16_t)sub_144da2350(((uint64_t)a2->f0xc_16 << 2) + 64);
    a1->f0x6_16 = 0;
    a1->f0x8_16 = a2->f0x8_16;
    a1->f0xa_16 = a2->f0xa_16;
    v2 = a2->f0xc_16;
    a1->f0xc_16 = v2;
    a1->f0xe_16 = a2->f0xe_16;
    a1->f0x10_16 = (a1->f0x10_32 & 0xffff8000) | ((uint32_t)a2->f0x10_16 & 0x7fff);
    *(v256_t *)((void *)a1 + 32) = *(v256_t *)((void *)a2 + 32);
    memcpy(v1, (void *)a2 + 64, (uint32_t)v2 << 2);
    sub_1444898b0(a1);
    sub_1410eb270(&local_3c, a1);
    v3 = a2->f0x2_16;
    v4 = (void *)((((uint32_t)v3 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v3) + 8));
    sub_1410eb270(&local_3e, v4);
    v5 = local_3c;
    *(uint16_u *)(v4 + 4) = v5;
    a1->f0x2_16 = local_3e;
    a1->f0x4_16 = local_3a;
    a2->f0x2_16 = v5;
    return a1;
}
