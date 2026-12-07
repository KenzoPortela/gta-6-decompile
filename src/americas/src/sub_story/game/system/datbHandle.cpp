#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2d0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/network/network_141a4d640.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5f200.h"
#include "americas/src/sub_story/game/physics/physics_141b76520.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd52d0.h"
#include "americas/src/sub_story/game/audio/audio_141e75d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"
#include "americas/src/sub_story/game/system/system_143ce9200.h"
#include "americas/src/sub_story/game/system/system_144488b30.h"
#include "americas/src/sub_story/game/system/system_144488b50.h"
#include "americas/src/sub_story/game/peds/peds_144488ba0.h"
#include "americas/src/sub_story/game/renderer/datbContainerRecord.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14448b870.h"
#include "americas/src/sub_story/game/peds/peds_1444b9190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1458be450.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d78b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a471f0.h"
#include "americas/src/sub_story/game/animation/animation_145be7f00.h"
#include "americas/src/sub_story/game/system/system_145f18060.h"

void sub_1444b3e00(struct s_1444b3e00_0 *a1, uint64_t a2)
{
    uint16_t v1, v5, v7, v11, v14, v20, v27, v36;
    uint64_t v2, v16, v17, v19, v22, v25, v26, v28, v29;
    struct s_1444b3e00_32 *v3, *v6;
    void *v4, *v8, *v12, *v13, *v15, *v18, *v30, *v31, *v35;
    uint32_t v9, v10, v23, v32, v34;
    struct s_1444b3e00_34 *v21;
    struct s_1444b40c0_0 *v24;
    struct s_1444b3e00_36 *v33;
    uint8_t local_f8[88];
    uint8_t local_a0[8];
    uint8_t local_98[69];

    v1 = a1->f0x24_16;
    *(uint64_u *)&local_f8[56] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (struct s_1444b3e00_32 *)sub_144f97130(v2);
    if (v3 != NULL) {
        v4 = ((char *)((void *)v3)) + v2;
        v5 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        v6 = v3;
        do {
            v6->f0x0_16 = v5;
            v6->f0x2_32 = 0;
            v6->f0x6_16 = 0;
            v6 = ((struct s_1427bac00_32 *)(((char *)((void *)v6)) + 8));
        } while (v6 != v4);
    }
    v7 = a1->f0x22_16;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 32;
        *(ptr_u *)&local_f8[48] = v3;
        *(ptr_u *)&local_f8[72] = a1;
        *(ptr_u *)&local_f8[64] = v8;
        v9 = v7;
        v10 = 0;
        do {
            v11 = *(uint16_u *)v8;
            *(uint32_u *)&local_f8[44] = v9;
            v12 = *(ptr_u *)(sub_144fc3bf0(v11) + 8);
            *(uint64_u *)&local_f8[80] = v11;
            v13 = ((char *)(v12)) + (((uint32_t)v11 & 0x7fff) << 14);
            v14 = *(uint16_u *)(((char *)(v13)) + 6);
            if (v14 == 0) goto continue_b10;
            v15 = v13;
            v16 = v14;
            do {
                v17 = *(uint16_u *)v13;
                v18 = ((char *)(v15)) + v17;
                v19 = ((*(uint32_u *)v18 >> 6) & 0x3ffc) + ((uint64_t)v13 + v17);
                v20 = *(uint16_u *)(((char *)(v13)) + ((uint64_t)(*(uint32_u *)v19 >> 20) << 3) + ((uint32_t)*(uint8_t *)(((char *)(v13)) + 67) << 6));
                v21 = (struct s_1444b3e00_34 *)sub_144fc3bf0(v20);
                if (*(uint64_u *)((((uint32_t)v20 & 0x7fff) << 14) + v21->f0x8_64) == *(uint64_u *)&local_f8[56]) {
                    v22 = *(uint64_u *)&local_f8[48] + ((uint64_t)(uint16_t)v10 << 3);
                    *(uint16_u *)v22 = *(uint64_u *)&local_f8[80];
                    *(uint16_u *)(v22 + 2) = *(uint16_u *)(((char *)(v18)) + 1) & 0xfff;
                    *(uint16_u *)(v22 + 4) = *(uint8_t *)v19;
                    v10 = v10 + 1;
                }
                v15 = ((char *)(v15)) + 4;
                v16 = v16 - 1;
            } while (v16 != 0);
        continue_b10:
            v23 = *(uint32_u *)&local_f8[44] - 1;
            v8 = ((char *)(v13)) + 2;
            v9 = v23;
        } while ((uint16_t)v9 != 0);
        a1 = ((struct s_1444b3e00_0 *)(*(ptr_u *)&local_f8[72]));
        v3 = ((struct s_1427bac00_32 *)(*(ptr_u *)&local_f8[48]));
        if ((uint16_t)v10 != 0) {
            v24 = ((struct s_1444b40c0_0 *)(*(ptr_u *)&local_f8[64]));
            v25 = 0;
            do {
                sub_1444b40c0(v24, *(uint64_u *)(((char *)((void *)v3)) + (v25 << 3)));
                v25 = v25 + 1;
            } while ((uint16_t)v10 != v25);
            goto L_b16;
        }
    }
    if (v3 != NULL) {
    L_b16:
        sub_144d9c130(((uint64_t)(v3)));
    }
    v26 = *(uint64_u *)&local_f8[56];
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[64] = 1;
    *(uint64_u *)&local_98[40] = v26;
    v27 = *(uint16_u *)(a1->f0x88b0_64 + 8);
    v28 = (uint64_t)local_f8 + ((uint64_t)((uint32_t)v27 >> 6) << 3) + 96;
    *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)1 << ((uint8_t)v27 & 0x3f));
    *(uint8_t *)&local_98[68] = 0;
    *(uint16_u *)local_a0 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint32_u *)&local_a0[2] = 0;
    *(uint16_u *)&local_a0[6] = 0;
    v29 = ((uint64_t)(sub_14448b510(a1, ((struct s_140008d40_0 *)(local_98)), local_a0)));
    if (v29 != 0) {
        v30 = ((char *)((void *)a1)) + 64;
        v31 = ((char *)((void *)a1)) + 0x8850;
        v32 = *(uint16_u *)v29;
        do {
            v33 = (struct s_1444b3e00_36 *)sub_144fc3bf0((uint16_t)v32);
            v34 = v32 & 0x7fff;
            v35 = (void *)((v34 << 14) + v33->f0x8_64);
            v36 = *(uint16_u *)(((char *)(v35)) + 14);
            sub_144488ba0(((struct s_144488ba0_0 *)(sub_140117500((uint8_t)((uint32_t)*(uint16_u *)(((char *)(v35)) + 18) >> 15)))), v35);
            v32 = v36;
        } while ((v36 & 0x7fff) != (uint16_t)v34);
        sub_1444b42f0(((struct s_140005030_32 *)(v30)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69));
        sub_1444b40c0(((struct s_1444b40c0_0 *)(v31)), *(uint64_u *)local_a0);
    }
    return;
}

int32_t sub_1444b40c0(struct s_1444b40c0_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v15, *v26, *v28;
    uint64_t v2, v11, v12, v14, v17, v19, v22, v25, v27;
    uint32_t v3, v5, v6, v16, v18, v21, v23, v24, v29, v30;
    uint8_t v4;
    uint16_t v8, v9, v10, v13, v20;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)((((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8));
    v2 = *(uint16_u *)v1 + ((uint64_t)((uint32_t)a2 >> 16) << 2) + (uint64_t)v1;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)v3 != (uint32_t)(uint16_t)(a2 >> 32)) {
        return (uint64_t)(uint8_t)v3;
    }
    v4 = v3 + 1;
    v5 = v3 >> 20;
    v6 = (v4 + (uint32_t)(v4 == 0)) | (v3 & 0xffffff00);
    *(uint32_u *)v2 = v6;
    v7 = ((char *)(v1)) + 6;
    v8 = *(uint16_u *)v7;
    v9 = v8 - 1;
    if (__builtin_expect(!!(v5 == v9), 0)) {
        v10 = v8;
        v11 = v6;
    } else {
        v12 = *(uint16_u *)v1;
        v13 = *(uint16_u *)(((char *)(v1)) + 12);
        local_48 = v9;
        v14 = v12 + (uint64_t)v1;
        v15 = (void *)(v14 + ((uint64_t)v9 << 2));
        v16 = *(uint32_u *)v15;
        local_68 = v14;
        v17 = (v16 >> 6) & 0x3ffc;
        if (v13 == 0) {
            v18 = v6;
        } else {
            local_58 = a2;
            local_60 = v5;
            local_50 = (uint64_t)a1;
            v19 = 0;
            do {
                if (v19 < ((uint32_t)*(uint16_u *)(((char *)(v1)) + 16) & 0x7fff)) {
                    v20 = 1;
                } else {
                    v20 = *(uint16_u *)(((char *)(v1)) + 14);
                }
                v21 = *(uint32_u *)(((char *)(v1)) + (v19 << 2) + 64);
                v22 = sub_144db6ef0(v20 * ((v21 >> 12) & 0xfff));
                v23 = (uint16_t)sub_144db6ef0((v21 >> 18) & 0xffffffc0);
                v24 = (uint16_t)v22;
                v25 = sub_144db6ef0((*(uint32_u *)(v14 + v17) >> 20) * v24 + v23);
                memcpy(((char *)(v1)) + (uint16_t)sub_144db6ef0((*(uint32_u *)v2 >> 20) * v24 + v23), ((char *)(v1)) + (uint16_t)v25, (uint16_t)v22);
                v19 = v19 + 1;
            } while (v13 != v19);
            v18 = *(uint32_u *)v2;
        }
        v26 = (void *)(v14 + v17);
        *(uint32_u *)v2 = (v18 & 0xfffff) | (*(uint32_u *)v26 & 0xfff00000);
        v27 = ((int32_t (*)(FD_ANYARGS))sub_144db6ef0)(v18 >> 20, 0);
        *(uint32_u *)v26 = (*(uint32_u *)v26 & 0xfffff) | ((uint32_t)v27 << 20);
        v28 = (void *)(v14 + ((uint64_t)v5 << 2));
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = (v29 & 0xfff000ff) | (*(uint32_u *)v15 & 0xfff00);
        v30 = ((uint32_t)sub_144db6ef0((v29 >> 8) & 0xfff) & 0xfff) << 8;
        *(uint32_u *)v15 = (*(uint32_u *)v15 & 0xfff000ff) | v30;
        v10 = *(uint16_u *)v7;
        v11 = v30;
    }
    *(uint16_u *)v7 = v10 - 1;
    if (v10 != 1) {
        a1->f0x4_16 = a1->f0x4_16 - 1;
        return v11;
    }
    if (a1->f0x2_16 >= 2) {
        if (a1->f0x0_16 == (uint16_t)a2) {
            a1->f0x0_16 = *(uint16_u *)(((char *)(v1)) + 2);
        }
        v11 = sub_1444b44d0(((struct s_1444b44d0_0 *)(v1)));
        a1->f0x2_16 = a1->f0x2_16 - 1;
    }
    a1->f0x4_16 = a1->f0x4_16 - 1;
    return v11;
}

void sub_1444b42f0(struct s_1444b42f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v12, v13, v19, v24, v25;
    void *v3, *v9, *v10, *v14;
    uint64_t v8, v15, v16, v17, v18, v20, v21, v22, v26;
    uint128_t v11, v23;

    v1 = (uint32_t)sub_145f18060(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = v1 >> 4;
    v5 = v2 - 1;
    v6 = v4;
    v7 = v1 & 0xf;
    for (;;) {
        v8 = v4;
        v9 = ((char *)(v3)) + v8 * 272;
        v10 = ((char *)(v9)) + 16;
        v11 = *(uint128_t *)v9;
        v12 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        v13 = v12 == 0 ? 16 : ctz32(v12);
        if (__builtin_expect(!!(v4 != v6), 1)) {
            if (v13 == 0) break;
            v14 = v10;
            v15 = 0;
            while ((v16 = *(uint64_u *)v14, v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd, v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53, v19 = (((uint32_t)(v18 >> 33) ^ (uint32_t)v18) >> 7) & v5, v6 - v19 + (v6 < v19 ? v2 : 0) > (v4 < v19 ? v2 : 0) + (v4 - v19))) {
                v15 = v15 + 1;
                if (v13 == v15) {
                    v20 = v13;
                    goto L_b13;
                }
                v14 = ((char *)(v14)) + 16;
            }
            v21 = v7;
            v22 = (uint64_t)v6 * 272 + (uint64_t)v3;
            *(uint8_t *)(v21 + v22) = *(uint8_t *)(((char *)(v9)) + v15);
            *(uint128_t *)((v21 << 4) + v22 + 16) = *(uint128_t *)v14;
            v23 = *(uint128_t *)v9;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v20 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v20 = v13;
            v15 = v7;
        }
        v25 = v20 - 1;
        if (v25 != (uint32_t)v15) {
            v26 = (uint32_t)v15;
            *(uint8_t *)(((char *)(v9)) + v26) = *(uint8_t *)(((char *)(v9)) + v25);
            *(uint128_t *)(((char *)(v10)) + (v26 << 4)) = *(uint128_t *)(((char *)(v10)) + ((uint64_t)v25 << 4));
            v6 = v8;
            v7 = v25;
        } else {
            v6 = v8;
            v7 = v15;
        }
    L_b13:
        if ((uint32_t)v20 != 16) break;
        v4 = (v4 + 1) & v5;
    }
    *(uint8_t *)(((char *)(v3)) + (uint64_t)v6 * 272 + v7) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int16_t sub_1444b44d0(struct s_1444b44d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x2_16;
    v2 = a1->f0x4_32;
    *(uint16_u *)((((uint32_t)v1 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v1) + 8) + 4) = v2;
    *(uint16_u *)(((v2 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v2) + 8) + 2) = v1;
    return sub_144489fe0(((struct s_14005d3e0_42 *)(a1)));
}

void sub_1444b4530(struct s_1444b3e00_0 *a1, uint64_t a2)
{
    sub_1444b3e00(a1, a2); return;
}

int32_t sub_1444b4540(struct s_1444b4540_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v11;
    uint32_t v2, v6, v7;
    uint16_t v8;
    void *v9, *v10, *v12, *v13;
    struct s_1444b4540_35 *v14;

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
    v9 = (void *)((((uint32_t)v8 & 0x7fff) << 14) + *(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fc3bf0)(v8, (uint8_t)v7)   + 8));
    v10 = *(ptr_u *)(((char *)(sub_14448b440(((struct s_14448b440_0 *)(a1)), ((struct s_14448b440_1 *)(v9))))) + 16);
    if (v10 == NULL) {
        v11 = a2 & 0xffffffffffff7fff;
    } else {
        v11 = a2 & 0xffffffffffff7fff;
        VCALL(v10, 2)(v10, v11, ((char *)(v9)) + 64, *(uint16_u *)(((char *)(v9)) + 12));
    }
    v12 = (void *)a1->f0x8878_64;
    v13 = ((char *)((void *)a1)) + 8;
    VCALL(v12, 2)(v12, v11, ((char *)(v9)) + 64, *(uint16_u *)(((char *)(v9)) + 12));
    v14 = (struct s_1444b4540_35 *)sub_1444b4690(a1, a2);
    *(v256_u *)(((char *)((void *)v14)) + 80) = v256(0, 0, 0, 0);
    v14->f0x72_16 = 0;
    sub_1444b4a60(v14);
    return sub_1444b40c0(((struct s_1444b40c0_0 *)(v13)), a2);
}

struct s_1444b4690_16 *sub_1444b4690(void *a1, uint64_t a2)
{
    struct s_1444b4690_16 *v1, *v2, *v4;
    int16_t v3, v12, v13;
    uint64_t v5, v7, v8, v9, v11, v16, v18, v19, v20, v22, v23, v27;
    uint32_t v6, v10, v21, v24, v25, v26;
    void *v14, *v15, *v17, *v28, *v29;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[69];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
    if (v1 == NULL) {
        v2 = (struct s_1444b4690_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1152, 16);
        if (v2 != NULL) {
            memset(v2, 0, 1152);
            v3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
            v2->f0x18_16 = v3;
            v2->f0x1c_16 = 0;
            v2->f0x20_16 = v3;
            v2->f0x24_16 = 0;
            *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
            memset(((char *)((void *)v2)) + 116, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
        if (v4 == v2) {
            if (v2 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
            }
        } else {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544) = v2;
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 128);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
        memset(v1, 0, 1152);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_1444b4540_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544)));
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4552) = v1;
    v1->f0x0_64 = (uint64_t)a1;
    v5 = (((uint32_t)a2 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a2) + 8);
    v6 = *(uint32_u *)(v5 + 64);
    v7 = sub_144db6ef0((v6 >> 12) & 0xfff);
    v8 = sub_144db6ef0((v6 >> 18) & 0xffffffc0);
    v9 = *(uint16_u *)v5;
    if (((uint32_t)*(uint16_u *)(v5 + 16) & 0x7fff) != 0) {
        v10 = 1;
    } else {
        v10 = *(uint16_u *)(v5 + 14);
    }
    v11 = (uint16_t)v8 + v5 + (uint16_t)v7 * v10 * (*(uint32_u *)(v9 + (v5 + ((uint64_t)((uint32_t)a2 >> 16) << 2))) >> 20);
    v1->f0x8_64 = v11;
    v1->f0x18_64 = a2;
    v12 = *(uint16_u *)v11;
    v13 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    if (v12 != v13) {
        local_a0 = (uint64_t)a1;
        v14 = *(ptr_u *)(sub_144fc3bf0(v12) + 8);
        v15 = ((char *)((void *)v1)) + 48;
        local_a8 = (uint64_t)v15;
        v16 = (((uint32_t)v12 & 0x7fff) << 14) + (uint64_t)v14;
        *(v256_u *)v15 = *(v256_u *)(v16 + 32);
        v1->f0x10_64 = sub_1410eb2e0(*(uint16_u *)(v16 + 16));
        v1->f0x70_16 = *(uint16_u *)(v16 + 14);
        v17 = (void *)(v16 + 12);
        if (*(uint16_u *)v17 != 0) {
            v18 = 0;
            v19 = v1->f0x72_16;
            do {
                v20 = v16 + (v18 << 2) + 64;
                v21 = *(uint32_u *)v20;
                v22 = sub_144db6ef0(v21 & 0xfff);
                v23 = sub_144db6ef0((v21 >> 12) & 0xfff);
                v24 = v19 + 1;
                v25 = (uint16_t)v22 | ((uint32_t)v23 << 16);
                v1->f0x72_16 = v24;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint16_t)v19 << 2) + 116) = v25;
                v26 = *(uint32_u *)v20;
                v18 = v18 + 1;
                v27 = (uint64_t)v1 + ((uint64_t)((v26 >> 6) & 0x3f) << 3) + 80;
                *(uint64_u *)v27 = *(uint64_u *)v27 | ((uint64_t)1 << ((uint8_t)v26 & 0x3f));
                v19 = v24;
            } while (v18 < *(uint16_u *)v17);
        }
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[64] = 1;
        sub_1410eb2d0(((void *)(v1->f0x10_64)));
        v28 = (void *)local_a8;
        *(uint8_t *)&local_98[68] = 0;
        v29 = (void *)local_a0;
        *(v256_u *)&local_98[32] = *(v256_u *)v28;
        *(v256_u *)local_98 = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(uint32_u *)&local_98[64] = v1->f0x70_16;
        sub_14448b510(v29, ((struct s_140008d40_0 *)(local_98)), ((char *)((void *)v1)) + 32);
    } else {
        v1->f0x20_64 = v13;
        v1->f0x10_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        v1->f0x70_32 = 0;
    }
    return v1;
}

void *sub_1444b4a60(struct s_1444b4a60_0 *a1)
{
    struct s_1444b4a60_33 *v1;
    struct s_1444b4a60_34 *v2;
    uint32_t v3, v8, v11, v15, v18, v20, v24, v25, v27, v31, v37, v39, v43, v44, v47, v55, v69, v73, v74,
        v80, v83, v84, v90, v92, v96, v98, v100, v104;
    uint16_t v4, v32, v34, v36, v48, v56, v57, v63, v66, v67, v71, v77, v78, v86;
    struct s_140cf0990_0 *v5;
    void *v6, *v16, *v17, *v33, *v46, *v53, *v97, *v107;
    v256_t v7;
    uint64_t v9, v10, v12, v13, v14, v19, v21, v22, v23, v26, v28, v29, v30, v35, v38, v40, v41, v42,
        v45, v49, v50, v51, v52, v58, v59, v60, v61, v62, v64, v65, v68, v70, v72, v75, v76, v79, v81,
        v82, v91, v93, v94, v95, v99, v101, v102, v103, v106;
    uint8_t v54;
    struct s_1444b4a60_43 *v85;
    struct s_1444b4a60_45 *v87;
    struct s_1444b53d0_1 *v88;
    struct s_1444b4a60_46 *v89;
    struct s_1444b4a60_49 *v105;
    uint16_t local_13e;
    uint16_t local_13c;
    uint16_t local_13a;
    uint8_t local_138[40];
    uint8_t local_110[112];
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[37];

    v1 = (struct s_1444b4a60_33 *)a1->f0x0_64;
    v2 = (struct s_1444b4a60_34 *)a1->f0x8_64;
    v3 = (uint16_t)sub_144ed9290(0);
    *(ptr_u *)&local_138[24] = a1;
    v4 = (v3 << 15) | 0x7fff;
    *(uint16_u *)local_138 = v4;
    *(uint32_u *)&local_138[2] = 0;
    *(uint16_u *)&local_138[6] = 0;
    if (a1->f0x72_16 == 0) {
        *(uint16_u *)&local_138[2] = 4095;
        v5 = NULL;
    } else {
        *(uint32_u *)&local_78[32] = a1->f0x70_16;
        v6 = ((char *)((void *)a1)) + 80;
        *(v256_u *)local_98 = *(v256_u *)v6;
        sub_1410eb2d0(((void *)(a1->f0x10_64)));
        *(uint8_t *)&local_78[36] = 0;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 48);
        *(uint16_u *)local_110 = v4;
        *(uint32_u *)&local_110[2] = 0;
        *(uint16_u *)&local_110[6] = 0;
        *(v256_u *)local_78 = v7;
        v5 = (struct s_140cf0990_0 *)sub_14448b510(v1, ((struct s_140008d40_0 *)(local_98)), local_110);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v8 = v1->f0x8854_32;
            *(ptr_u *)&local_138[16] = v2;
            *(ptr_u *)&local_110[8] = v1;
            *(uint16_u *)local_a0 = v4;
            *(uint32_u *)&local_a0[2] = 0;
            *(ptr_u *)&local_110[16] = v6;
            *(uint16_u *)&local_a0[6] = 0;
            sub_140cf0960(((struct s_140cf0990_0 *)(((char *)((void *)v1)) + 0x8850)), local_a0, 1);
            v9 = *(uint64_u *)local_a0;
            *(uint64_u *)local_110 = v9;
            v10 = (((uint32_t)v9 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v9) + 8);
            v11 = *(uint32_u *)(v10 + 64);
            v12 = sub_144db6ef0((v11 >> 12) & 0xfff);
            v13 = sub_144db6ef0((v11 >> 18) & 0xffffffc0);
            v14 = *(uint16_u *)v10;
            if (((uint32_t)*(uint16_u *)(v10 + 16) & 0x7fff) != 0) {
                v15 = 1;
            } else {
                v15 = *(uint16_u *)(v10 + 14);
            }
            v16 = *(ptr_u *)&local_138[24];
            *(uint32_u *)&local_138[8] = v8 + 1;
            v17 = ((char *)(v16)) + 48;
            *(v256_u *)((uint16_t)v12 * v15 * (*(uint32_u *)(v14 + (v10 + ((uint64_t)((uint32_t)v9 >> 16) << 2))) >> 20) + ((uint16_t)v13 + v10)) = *(v256_u *)*(uint64_u *)&local_110[16];
            v18 = *(uint64_u *)local_110;
            v19 = ((v18 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v18) + 8);
            v20 = *(uint32_u *)(v19 + 68);
            v21 = sub_144db6ef0((v20 >> 12) & 0xfff);
            v22 = sub_144db6ef0((v20 >> 18) & 0xffffffc0);
            v23 = *(uint16_u *)v19;
            if (((uint32_t)*(uint16_u *)(v19 + 16) & 0x7ffe) != 0) {
                v24 = 1;
            } else {
                v24 = *(uint16_u *)(v19 + 14);
            }
            *(v256_u *)((uint16_t)v21 * v24 * (*(uint32_u *)(v23 + (v19 + ((uint64_t)(v18 >> 16) << 2))) >> 20) + ((uint16_t)v22 + v19)) = *(v256_u *)v17;
            v25 = *(uint64_u *)local_110;
            v26 = ((v25 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v25) + 8);
            v27 = *(uint32_u *)(v26 + 72);
            v28 = sub_144db6ef0((v27 >> 12) & 0xfff);
            v29 = sub_144db6ef0((v27 >> 18) & 0xffffffc0);
            v30 = *(uint16_u *)v26;
            if ((*(uint16_u *)(v26 + 16) & 0x7fff) > 2) {
                v31 = 1;
            } else {
                v31 = *(uint16_u *)(v26 + 14);
            }
            a1 = ((struct s_1444b4540_35 *)(*(ptr_u *)&local_138[24]));
            v32 = a1->f0x70_16;
            v33 = ((char *)((void *)a1)) + 116;
            v34 = *(uint32_u *)&local_138[8];
            v5 = (struct s_140cf0990_0 *)((uint16_t)v29 + v26 + (uint16_t)v28 * v31 * (*(uint32_u *)(v30 + (v26 + ((uint64_t)(v25 >> 16) << 2))) >> 20));
            sub_141bd52d0(v5, ((struct s_140117550_0 *)(a1->f0x10_64)), v33, a1->f0x72_16, v32, (uint16_t)((uint32_t)(v32 > 1) << 1), ((uint64_t)(local_78)), v34);
            v1 = ((struct s_1444b4a60_33 *)(*(ptr_u *)&local_110[8]));
            sub_14448b640(((struct s_14448b640_0 *)(v5)), v33, a1->f0x72_16, ((void *)(v1->f0x8870_64)));
            *(uint16_u *)(((char *)((void *)v5)) + 6) = v34;
            v35 = *(uint64_u *)local_110 & 0xffffffffffff7fff;
            sub_1444898f0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 64)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69), v35);
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        }
        sub_140cf0960(v5, local_138, 1);
    }
    v36 = v2->f0x0_16;
    *(uint64_u *)&local_138[32] = v36;
    if (v36 != v4) {
        v37 = a1->f0x20_64;
        *(ptr_u *)&local_110[56] = v5;
        *(ptr_u *)&local_110[8] = v1;
        v38 = ((v37 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v37) + 8);
        v39 = *(uint32_u *)(v38 + 72);
        v40 = sub_144db6ef0((v39 >> 12) & 0xfff);
        v41 = sub_144db6ef0((v39 >> 18) & 0xffffffc0);
        v42 = *(uint16_u *)v38;
        if ((*(uint16_u *)(v38 + 16) & 0x7fff) > 2) {
            v43 = 1;
        } else {
            v43 = *(uint16_u *)(v38 + 14);
        }
        v44 = *(uint64_u *)&local_138[32];
        v45 = (uint16_t)v41 + v38 + (uint16_t)v40 * v43 * (*(uint32_u *)(v42 + (v38 + ((uint64_t)(v37 >> 16) << 2))) >> 20);
        *(uint64_u *)&local_110[24] = v45;
        v46 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v44) + 8);
        v47 = v44 & 0x7fff;
        v48 = v2->f0x2_16;
        v49 = (v47 << 14) + (uint64_t)v46;
        *(ptr_u *)&local_138[16] = v2;
        v50 = *(uint16_u *)v49;
        *(uint64_u *)&local_110[48] = v48;
        *(uint64_u *)&local_110[32] = v49;
        v51 = (uint32_t)v48 << 2;
        v52 = v50 + v49;
        v53 = *(ptr_u *)(sub_144fc3bf0(*(uint16_u *)v45) + 16);
        v54 = *(uint8_t *)(v51 + v52);
        *(uint64_u *)&local_110[104] = v51;
        *(uint64_u *)&local_110[40] = (uint32_t)*(uint16_u *)(((char *)(v53)) + ((uint64_t)v47 << 1)) >> 1;
        local_13e = (uint16_t)sub_144db6ef0(v54);
        v55 = *(uint32_u *)(v49 + 12);
        v56 = a1->f0x72_16;
        v57 = (uint16_t)v55 < v56 ? v55 : (uint32_t)v56;
        if (v57 != 0) {
            *(uint64_u *)&local_110[64] = v57;
            v58 = *(uint64_u *)local_138;
            *(uint64_u *)&local_110[96] = v58;
            *(uint64_u *)&local_110[80] = ((uint32_t)v58 >> 14) & 0xfffffffc;
            v59 = ((uint32_t)*(uint64_u *)&local_138[32] << 14) & 0x1fffc000;
            *(uint64_u *)&local_110[88] = ((uint32_t)v58 << 14) & 0x1fffc000;
            *(uint64_u *)&local_110[72] = v59;
            v60 = 0;
            do {
                v61 = *(uint64_u *)&local_110[96];
                v62 = *(uint64_u *)&local_138[24] + (v60 << 2);
                v63 = *(uint16_u *)(v62 + 116);
                *(uint64_u *)&local_138[8] = *(uint16_u *)(v62 + 118);
                v64 = *(uint64_u *)(sub_144fc3bf0(v61) + 8);
                v65 = *(uint64_u *)&local_110[88] + v64;
                v66 = *(uint16_u *)(v65 + 12);
                v67 = 0xffff;
                if (v66 != 0) {
                    v68 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v65 + (v68 << 2) + 64) & 0xfff) == v63) break;
                        v68 = v68 + 1;
                        if (v66 == v68) goto L_b22;
                    }
                    v67 = v68;
                }
            L_b22:
                v69 = *(uint32_u *)(v65 + ((uint64_t)v67 << 2) + 64);
                *(uint16_u *)&local_110[16] = (uint16_t)sub_144db6ef0((v69 >> 12) & 0xfff);
                v70 = sub_144db6ef0((v69 >> 18) & 0xffffffc0);
                v71 = *(uint16_u *)(v65 + 16);
                local_13a = v70;
                v72 = *(uint16_u *)v65;
                if ((v71 & 0x7fff) > v67) {
                    v73 = 1;
                } else {
                    v73 = *(uint16_u *)(v65 + 14);
                }
                v74 = *(uint32_u *)(v72 + (*(uint64_u *)&local_110[80] + v65));
                v75 = *(uint64_u *)(sub_144fc3bf0(*(uint64_u *)&local_138[32]) + 8);
                v76 = *(uint64_u *)&local_110[72] + v75;
                v77 = *(uint16_u *)(v76 + 12);
                v78 = 0xffff;
                if (v77 != 0) {
                    v79 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v76 + (v79 << 2) + 64) & 0xfff) == v63) break;
                        v79 = v79 + 1;
                        if (v77 == v79) goto L_b30;
                    }
                    v78 = v79;
                }
            L_b30:
                v80 = *(uint32_u *)(v76 + ((uint64_t)v78 << 2) + 64);
                local_13c = (uint16_t)sub_144db6ef0((v80 >> 12) & 0xfff);
                v81 = sub_144db6ef0((v80 >> 18) & 0xffffffc0);
                v82 = *(uint16_u *)v76;
                if ((*(uint16_u *)(v76 + 16) & 0x7fff) > v78) {
                    v83 = 1;
                } else {
                    v83 = *(uint16_u *)(v76 + 14);
                }
                v84 = *(uint32_u *)(v82 + (*(uint64_u *)&local_110[104] + v76));
                v85 = ((struct s_14005d3e0_42 *)(*(ptr_u *)&local_110[32]));
                if (__builtin_expect(!!(v60 < ((uint32_t)v85->f0x10_16 & 0x7fff)), 0)) {
                    v86 = 1;
                } else {
                    v86 = *(uint16_u *)(*(uint64_u *)&local_110[32] + 14);
                }
                memcpy(((void *)(v73 * *(uint16_u *)&local_110[16] * (v74 >> 20) + (v65 + local_13a))), ((void *)(v83 * local_13c * (v84 >> 20) + (v76 + (uint16_t)v81))), v86 * *(uint64_u *)&local_138[8]);
                v60 = v60 + 1;
            } while (v60 != *(uint64_u *)&local_110[64]);
        }
        v87 = ((struct s_1444b40c0_0 *)(*(ptr_u *)&local_110[24]));
        sub_1444b40c0(v87, (((uint32_t)*(uint64_u *)&local_110[48] << 16) | (((uint64_t)local_13e << 32) | (*(uint64_u *)&local_110[40] << 48))) + *(uint64_u *)&local_138[32]);
        v88 = ((struct s_14011cb40_33 *)(*(ptr_u *)&local_110[56]));
        v89 = ((struct s_140a5dde0_33 *)(*(ptr_u *)&local_138[24]));
        if (__builtin_expect(!!(v88 != NULL && (void *)v88 != v87), 1)) {
            sub_1444b53d0(((struct s_14011cb40_33 *)(v87)), v88, v89->f0x18_64);
        }
        if (v87->f0x4_16 != 0) {
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        } else {
            *(uint32_u *)&local_78[32] = v87->f0x8_16;
            v90 = v89->f0x20_64;
            v91 = ((v90 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v90) + 8);
            v92 = *(uint32_u *)(v91 + 64);
            v93 = sub_144db6ef0((v92 >> 12) & 0xfff);
            v94 = sub_144db6ef0((v92 >> 18) & 0xffffffc0);
            v95 = *(uint16_u *)v91;
            if (((uint32_t)*(uint16_u *)(v91 + 16) & 0x7fff) != 0) {
                v96 = 1;
            } else {
                v96 = *(uint16_u *)(v91 + 14);
            }
            v97 = *(ptr_u *)&local_110[8];
            *(ptr_u *)&local_138[8] = ((char *)(v97)) + 0x8850;
            *(v256_u *)local_98 = *(v256_u *)((uint16_t)v93 * v96 * (*(uint32_u *)(v95 + (v91 + ((uint64_t)(v90 >> 16) << 2))) >> 20) + ((uint16_t)v94 + v91));
            v98 = v89->f0x20_64;
            v99 = ((v98 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v98) + 8);
            v100 = *(uint32_u *)(v99 + 68);
            v101 = sub_144db6ef0((v100 >> 12) & 0xfff);
            v102 = sub_144db6ef0((v100 >> 18) & 0xffffffc0);
            v103 = *(uint16_u *)v99;
            if (((uint32_t)*(uint16_u *)(v99 + 16) & 0x7ffe) != 0) {
                v104 = 1;
            } else {
                v104 = *(uint16_u *)(v99 + 14);
            }
            *(v256_u *)local_78 = *(v256_u *)((uint16_t)v101 * v104 * (*(uint32_u *)(v103 + (v99 + ((uint64_t)(v98 >> 16) << 2))) >> 20) + ((uint16_t)v102 + v99));
            sub_1410eb2d0(((void *)(v89->f0x10_64)));
            *(uint8_t *)&local_78[36] = 0;
            sub_1444b42f0(((struct s_140005030_32 *)(((char *)(v97)) + 64)), sub_145232960(((struct s_140008d40_0 *)(local_98)), 69));
            v105 = ((struct s_14000cce0_40 *)(*(ptr_u *)&local_110[24]));
            sub_144489df0(((struct s_144489d30_32 *)(v105)), v105->f0x6_16 == 0x7530);
            sub_1444b40c0(((struct s_1444b40c0_0 *)(*(uint64_u *)&local_138[8])), v89->f0x20_64);
            v2 = ((struct s_14025a090_1 *)(*(ptr_u *)&local_138[16]));
        }
    }
    v2->f0x0_32 = *(uint32_u *)local_138;
    v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4552;
    v107 = (void *)memset(((void *)(*(uint64_u *)v106)), 0, 1152);
    *(uint64_u *)v106 = 0;
    return v107;
}

void sub_1444b53d0(struct s_1444b53d0_0 *a1, struct s_1444b53d0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v6, v8, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v35, v37, v39, v40, v41;
    uint32_t v3, v7, v9, v18;
    uint16_t v5, v12;
    void *v10, *v31, *v34, *v36, *v38;
    uint8_t local_b8[112];
    uint8_t local_48[8];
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
    if ((void *)a1 == a2) {
        return;
    }
    v1 = a1->f0x10_64;
    v2 = a2->f0x10_64;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        return;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v3 = a1->f0x0_32;
    v4 = ((v3 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v3) + 8);
    v5 = *(uint16_u *)(v4 + 12);
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v4 + (v6 << 2) + 64);
            v6 = v6 + 1;
            v8 = (uint64_t)local_48 + ((uint64_t)((v7 >> 6) & 0x3f) << 3) - 112;
            *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
        } while (v5 != v6);
    }
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    v9 = a2->f0x0_32;
    v10 = *(ptr_u *)(sub_144fc3bf0((uint16_t)v9) + 8);
    *(uint64_u *)&local_b8[72] = a3;
    *(uint64_u *)&local_b8[80] = v1;
    *(uint64_u *)&local_b8[88] = v2;
    v11 = ((v9 & 0x7fff) << 14) + (uint64_t)v10;
    v12 = *(uint16_u *)(v11 + 12);
    if (v12 == 0) {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = 0;
        do {
            v18 = *(uint32_u *)(v11 + (v17 << 2) + 64);
            v17 = v17 + 1;
            v19 = (uint64_t)local_48 + ((uint64_t)((v18 >> 6) & 0x3f) << 3) - 80;
            *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
        } while (v12 != v17);
        v13 = *(uint64_u *)&local_b8[32];
        v14 = *(uint64_u *)&local_b8[40];
        v15 = *(uint64_u *)&local_b8[48];
        v16 = *(uint64_u *)&local_b8[56];
    }
    v20 = v13 & *(uint64_u *)local_b8;
    v21 = v14 & *(uint64_u *)&local_b8[8];
    v22 = v15 & *(uint64_u *)&local_b8[16];
    v23 = v16 & *(uint64_u *)&local_b8[24];
    v24 = popcnt64(v20);
    v25 = popcnt64(v21);
    v26 = popcnt64(v22);
    v27 = (uint16_t)sub_144da2350(((void *)(popcnt64(v23) + v26 + v25 + v24)));
    *(uint64_u *)&local_b8[96] = v27;
    v28 = (uint32_t)((v27 << 1) + 15) & 0xfffffff0;
    __chkstk();
    *(ptr_u *)&local_b8[104] = ((char *)((void *)local_b8)) - v28;
    if (v20 == 0) {
        v24 = 0;
    } else {
        *(uint64_u *)local_48 = v23;
        v29 = 0;
        do {
            v30 = ((uint64_t)(sub_144da2350(((void *)(ctz64(v20))))));
            *(uint16_u *)(*(uint64_u *)&local_b8[104] + (v29 << 1)) = v30;
            v29 = v29 + 1;
            v20 = (v20 - 1) & v20;
        } while (v24 != v29);
        v23 = *(uint64_u *)local_48;
    }
    if (v21 != 0) {
        v31 = *(ptr_u *)&local_b8[104];
        *(uint32_u *)local_48 = (uint16_t)v24 + (uint32_t)v25;
        for (;;) {
            *(uint16_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v24 << 1)) = (uint16_t)sub_144da2350(((void *)(ctz64(v21) | 0x40)));
            if ((uint16_t)v25 != 1) {
                v21 = (v21 - 1) & v21;
                v24 = (uint32_t)(v24 + 1);
                v25 = (v25 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v25 - 1);
            } else {
                break;
            }
        }
        v24 = *(uint32_u *)local_48;
    }
    v32 = *(uint64_u *)&local_b8[88];
    v33 = *(uint64_u *)&local_b8[96];
    if (v22 != 0) {
        v34 = *(ptr_u *)&local_b8[104];
        *(uint32_u *)local_48 = (uint16_t)v24 + (uint32_t)v26;
        for (;;) {
            *(uint16_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v24 << 1)) = (uint16_t)sub_144da2350(((void *)(ctz64(v22) | 0x80)));
            if ((uint16_t)v26 != 1) {
                v22 = (v22 - 1) & v22;
                v24 = (uint32_t)(v24 + 1);
                v26 = (v26 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v26 - 1);
            } else {
                break;
            }
        }
        v24 = *(uint32_u *)local_48;
    }
    v35 = *(uint64_u *)&local_b8[72];
    v36 = *(ptr_u *)&local_b8[104];
    while (v23 != 0) {
        v37 = ((uint64_t)(sub_144da2350(((void *)(ctz64(v23) | 0xc0)))));
        v23 = (v23 - 1) & v23;
        *(uint16_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v24 << 1)) = v37;
        v24 = (uint32_t)(v24 + 1);
    }
    v38 = *(ptr_u *)&local_b8[80];
    if (v33 == 0) {
        return;
    }
    v39 = v35 & 0xffffffffffff7fff;
    v40 = 0;
    do {
        v41 = *(uint16_u *)(((char *)(v36)) + (v40 << 1));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 5))(v38, v41)   != 0) {
            VCALL(v38, 8)(v38, v39, v41, v32);
        }
        v40 = v40 + 1;
    } while (v33 != v40);
    return;
}

int16_t sub_1444b56d0(uint64_t a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;
    uint16_t v7, v8;

    v1 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0(a1) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v4 = 1;
    } else {
        v4 = *(uint16_u *)(v1 + 14);
    }
    v5 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v6 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v7 = *(uint16_u *)((uint16_t)v6 * v4 * (*(uint32_u *)(v3 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v5 + v1));
    v8 = *(uint16_u *)((((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8) + 14);
    return v8;
}

int32_t sub_1444b5780(uint64_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint16_t v3;

    v1 = sub_144ed9290(0);
    if ((a1 & 0xffffffffffff7fff) == 0) {
        return 0;
    }
    if ((uint16_t)(((uint32_t)(uint16_t)v1 << 15) | 0x7fff) == (uint16_t)a1) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(sub_144fc3bf0((uint16_t)a1) + 16) + ((uint64_t)((uint32_t)a1 & 0x7fff) << 1));
        if (((uint8_t)v3 & 1) == 0 || (uint16_t)((uint32_t)v3 >> 1) != (uint16_t)(a1 >> 48)) {
            v2 = 0;
        } else {
            v4 = a1 >> 32;
            v5 = (((uint32_t)a1 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a1) + 8);
            v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint16_u *)v5 + ((uint64_t)((uint32_t)a1 >> 16) << 2) + v5) == (uint32_t)(uint16_t)(a1 >> 32));
        }
    }
    return v2;
}

int32_t sub_1444b5820(uint64_t a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2, v6, v8;
    uint16_t v7;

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
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    if (v7 == (uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff)) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)((((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8) + 48) == 1;
    }
    return v8;
}

void sub_1444b5900(void *a1, struct s_1444b5900_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v8, v10, v13, v14, v15;
    uint32_t v2, v6, v11, v16;
    uint16_t v7, v9;
    void *v12, *v17;

    v1 = ((a3 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)a3) + 8);
    v2 = *(uint32_u *)(v1 + 64);
    v3 = sub_144db6ef0((v2 >> 12) & 0xfff);
    v4 = sub_144db6ef0((v2 >> 18) & 0xffffffc0);
    v5 = *(uint16_u *)v1;
    if (((uint32_t)*(uint16_u *)(v1 + 16) & 0x7fff) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint16_u *)(v1 + 14);
    }
    v7 = *(uint16_u *)((uint16_t)v3 * v6 * (*(uint32_u *)(v5 + (v1 + ((uint64_t)(a3 >> 16) << 2))) >> 20) + ((uint16_t)v4 + v1));
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (v7 == (uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff)) {
        return;
    }
    v8 = (((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8);
    if (*(uint8_t *)(v8 + 48) != 1) {
        v9 = *(uint16_u *)(v8 + 12);
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v8 + (v10 << 2) + 64);
                v10 = v10 + 1;
                v12 = ((char *)(a1)) + ((uint64_t)((v11 >> 6) & 0x3f) << 3);
                *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)v11 & 0x3f));
            } while (v9 != v10);
        }
    } else {
        v13 = *(uint64_u *)sub_14448ae30(a3, *(uint32_u *)(a2->f0x8890_64 + 8));
        if (v13 != 0) {
            v14 = v13;
            for (;;) {
                v15 = ctz64(v13);
                v14 = v14 ^ ((uint64_t)1 << (v15 & 0x3f));
                v16 = *(uint32_u *)(v8 + (v15 << 2) + 64);
                v17 = ((char *)(a1)) + ((uint64_t)((v16 >> 6) & 0x3f) << 3);
                *(uint64_u *)v17 = *(uint64_u *)v17 | ((uint64_t)1 << ((uint8_t)v16 & 0x3f));
                if ((uint64_t)1 << ((uint8_t)v15 & 0x3f) != v13) {
                    v13 = v14;
                } else {
                    break;
                }
            }
        }
    }
    return;
}

void sub_1444b5a90(struct s_1444b5a90_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v6;
    void *v2;
    uint16_t v3, v4, v5;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + (v1 << 2);
        v3 = *(uint16_u *)v2;
        if (v3 == 0xffff || (uint16_t)(*(uint16_u *)(((char *)(v2)) + 2) - 1) > 0xfffd) goto continue_1444b5afd;
        if (!((*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 80) >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v4 = a1->f0x72_16;
            a1->f0x72_16 = v4 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 116) = *(uint32_u *)v2;
            v5 = *(uint16_u *)v2;
            v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 80;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
        }
    continue_1444b5afd:
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}

void sub_1444b5b10(struct s_1444b5b10_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    void *v2;
    uint16_t v3, v6, v10, v11;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + (v1 << 2);
        v3 = *(uint16_u *)v2;
        if (v3 == 0xffff || (uint16_t)(*(uint16_u *)(((char *)(v2)) + 2) - 1) > 0xfffd) goto continue_1444b5bb0;
        v4 = (uint32_t)v3 >> 6;
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80);
        if (!((v5 >> ((uint64_t)v3 & 0x3f)) & 1)) goto continue_1444b5bb0;
        v6 = a1->f0x72_16;
        v7 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v8 = 0;
            for (;;) {
                v9 = (uint64_t)a1 + (v8 << 2) + 116;
                if (v3 == *(uint16_u *)v9) break;
                v8 = v8 + 1;
                if (v6 == v8) goto L_b11;
            }
            v10 = v6 - 1;
            a1->f0x72_16 = v10;
            *(uint32_u *)v9 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 116);
            v11 = *(uint16_u *)v2;
            v4 = (uint32_t)v11 >> 6;
            v7 = (uint64_t)1 << ((uint8_t)v11 & 0x3f);
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80);
        }
    L_b11:
        *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 80) = ~v7 & v5;
    continue_1444b5bb0:
        v1 = v1 + 1;
    } while (v1 != a3);
    return;
}

uint64_t sub_1444b5bd0(uint64_t a1, struct s_1444b5bd0_1 *a2, struct s_1444b5bd0_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3;

    v1 = a5;
    if (__builtin_expect(!!(!(a4 < 7)), 0)) {
        v3 = v1 - 8;
        if (__builtin_expect(!!(v2 > 23), 0)) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            return sub_1444b5d30(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 1:
            return sub_1444b5d60(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 2:
            return sub_1444b5d90(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 3:
            return sub_1444b5dc0(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 4:
            return sub_1444b5df0(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 5: case 16:
            return sub_1444b5e20(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 6:
            return sub_1444b5e50(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 7:
            return sub_1444b5e80(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = v1 - 3;
        if (__builtin_expect(!!(v2 > 23), 1)) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            return sub_1444b6130(a2, a3, (uint16_t)a4);
        case 1: case 2: case 3: case 15: case 16: case 17: case 18: case 19: case 20: case 22:
            break;
        case 4: case 6:
            return sub_1444b5f00(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 5:
            return sub_1444b5eb0(a2->f0x0_8, a3->f0x0_8, (uint16_t)a4);
        case 7:
            return sub_1444b5f50(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 8:
            return sub_1444b5fa0(a2->f0x0_16, a3->f0x0_16, (uint16_t)a4);
        case 9:
            return sub_1444b5ff0(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 10: case 21:
            return sub_1444b6040(a2->f0x0_32, a3->f0x0_32, (uint16_t)a4);
        case 11:
            return sub_1444b6090(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 12:
            return sub_1444b60e0(a2->f0x0_64, a3->f0x0_64, (uint16_t)a4);
        case 13:
            return sub_1444b6190(a2, a3, (uint16_t)a4);
        case 14:
            return sub_1444b61f0(a2, a3, (uint16_t)a4);
        case 23:
            return sub_1444b6150(a2, a3, (uint16_t)a4);
        default:
            __unreachable();
        }
    }
    return 0;
}

int8_t sub_1444b5d30(uint64_t a1, uint8_t a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 == 9), 1)) {
        return (a2 & (uint8_t)a1) == 0;
    }
    if (a3 == 8) {
        return (int8_t)(a2 & (uint8_t)a1) > 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = (a1 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)a1;
    return (a2 & (uint8_t)a1) == 0;
}

int8_t sub_1444b5d60(uint64_t a1, uint8_t a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 == 9), 1)) {
        return (a2 & (uint8_t)a1) == 0;
    }
    if (a3 == 8) {
        return (a2 & (uint8_t)a1) != 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = (a1 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)a1;
    return (a2 & (uint8_t)a1) == 0;
}

int8_t sub_1444b5d90(uint64_t a1, uint16_t a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 == 9), 1)) {
        return (a2 & (uint16_t)a1) == 0;
    }
    if (a3 == 8) {
        return (int16_t)(a2 & (uint16_t)a1) > 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = ~(uint32_t)a1;
    return (a2 & (uint16_t)a1) == 0;
}

int8_t sub_1444b5dc0(uint64_t a1, uint16_t a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 == 9), 1)) {
        return (a2 & (uint16_t)a1) == 0;
    }
    if (a3 == 8) {
        return (a2 & (uint16_t)a1) != 0;
    }
    if (a3 != 7) {
        return 0;
    }
    a1 = ~(uint32_t)a1;
    return (a2 & (uint16_t)a1) == 0;
}

uint64_t sub_1444b5df0(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;
    uint32_t v2;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((int32_t)(a2 & a1) > 0);
        }
        if (a3 != 7) {
            return 0;
        }
        v2 = ~a1 & a2;
        v1 = v2 == 0;
        rax = v2;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e20(uint32_t a1, uint32_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;
    uint32_t v2;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((a2 & a1) != 0);
        }
        if (a3 != 7) {
            return 0;
        }
        v2 = ~a1 & a2;
        v1 = v2 == 0;
        rax = v2;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e50(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((int64_t)(a2 & a1) > 0);
        }
        if (a3 != 7) {
            return 0;
        }
        rax = ~a1 & a2;
        v1 = rax == 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

uint64_t sub_1444b5e80(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t rax;
    bool v1;

    if (a3 == 9) {
        v1 = (a2 & a1) == 0;
    } else {
        if (a3 == 8) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((a2 & a1) != 0);
        }
        if (a3 != 7) {
            return 0;
        }
        rax = ~a1 & a2;
        v1 = rax == 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)v1;
}

int8_t sub_1444b5eb0(int8_t a1, int8_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5f00(uint8_t a1, uint8_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5f50(int16_t a1, int16_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5fa0(uint16_t a1, uint16_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b5ff0(int32_t a1, int32_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6040(uint32_t a1, uint32_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6090(int64_t a1, int64_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b60e0(uint64_t a1, uint64_t a2, uint16_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a1 < a2;
    case 1:
        return a1 <= a2;
    case 2:
        return a1 == a2;
    case 3:
        return a1 > a2;
    case 4:
        return a1 >= a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

int8_t sub_1444b6130(void *a1, void *a2, uint16_t a3)
{
    if (a3 != 3) {
        return 0;
    }
    return *(uint128_u *)a2 == *(uint128_u *)a1;
}

int8_t sub_1444b6150(struct s_1444b6150_0 *a1, struct s_1444b6150_1 *a2, uint16_t a3)
{
    uint128_t v1, v3;
    float v2, v4;

    if (a3 != 3) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = v_fcmp_oeq32x4(v1, (uint128_t)a2->f0x0_64);
    v4 = a2->f0x8_f32;
    return !f32_lessgreater(v2, v4) & !f32_unordered(v2, v4) & ((~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
}

int32_t sub_1444b6190(void *a1, void *a2, uint16_t a3)
{
    uint64_t rax;
    float v1, v2;
    bool v3;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)a2;
    if (a3 == 6) {
        v3 = !(as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-5f);
    } else {
        if (__builtin_expect(!!(a3 != 3), 0)) {
            return sub_1444b62a0(v1, v2, a3);
        }
        rax = a3;
        v3 = !(1e-5f > as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)!v3;
}

int32_t sub_1444b61f0(void *a1, void *a2, uint16_t a3)
{
    uint64_t rax;
    double v1, v2;
    bool v3;

    v1 = *(double_u *)a1;
    v2 = *(double_u *)a2;
    if (a3 == 6) {
        v3 = !(as_f64((uint64_t)((uint128_t)as_u64(v1 - v2) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) > 1e-6);
    } else {
        if (__builtin_expect(!!(a3 != 3), 0)) {
            return sub_1444b6250(v1, v2, a3);
        }
        rax = a3;
        v3 = !(1e-6 > as_f64((uint64_t)((uint128_t)as_u64(v1 - v2) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))));
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)!v3;
}

int32_t sub_1444b6250(uint128_t a1, double a2, uint16_t a3)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    v2 = *(int32_u *)(g_146768940 + ((uint64_t)v1 << 2)) + (uint64_t)g_146768940;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 > as_f64((uint64_t)a1));
    case 1:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 >= as_f64((uint64_t)a1));
    case 2:
        v3 = (int64_t)-(int32_t)(as_f64((uint64_t)a1) == a2);
        break;
    case 3:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f64((uint64_t)a1) > a2);
    case 4:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f64((uint64_t)a1) >= a2);
    case 5:
        v3 = (int64_t)-(int32_t)(as_f64((uint64_t)a1) != a2);
        break;
    default:
        __unreachable();
    }
    return v3 & 1;
}

int32_t sub_1444b62a0(uint128_t a1, float a2, uint16_t a3)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return 0;
    }
    v2 = *(int32_u *)(g_146768958 + ((uint64_t)v1 << 2)) + (uint64_t)g_146768958;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 > as_f32((uint32_t)a1));
    case 1:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(a2 >= as_f32((uint32_t)a1));
    case 2:
        v3 = -(int32_t)(as_f32((uint32_t)a1) == a2);
        break;
    case 3:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f32((uint32_t)a1) > a2);
    case 4:
        return (v2 & 0xffffffffffffff00) | (uint8_t)!!(as_f32((uint32_t)a1) >= a2);
    case 5:
        v3 = -(int32_t)(as_f32((uint32_t)a1) != a2);
        break;
    default:
        __unreachable();
    }
    return v3 & 1;
}

uint64_t sub_1444b62f0(uint64_t a1, struct s_1444b62f0_1 *a2)
{
    int32_t v1, v8;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    v1 = a2->f0x0_32;
    if (v1 > 4) {
        return v1;
    }
    v2 = ((char *)((void *)g_146768970)) + *(int32_u *)(g_146768970 + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x8_64 = (uint64_t)"datbHandle";
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, "datbHandle",   &v3);
        a2->f0x10_64 = v3;
        v2 = (void *)memset(((char *)((void *)a2)) + 24, 0, 384);
        a2->f0x198_8 = 4;
        a2->f0x19c_32 = 0x20008;
        a2->f0x1a0_16 = 1;
        return (uint64_t)v2;
    case 1:
        v4 = a2->f0x8_64;
        ((fn_t)a2->f0x18_64)(11, 4, "page", 0, 0, v4, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "slot", 0, 0, v4 + 2, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "epoch", 0, 0, v4 + 4, 1, a2->f0x10_64);
        v2 = (void *)((fn_t)a2->f0x18_64)(11, 4, "pageSequence", 0, 0, v4 + 6, 1, a2->f0x10_64);
        return (uint64_t)v2;
    case 2:
        a2->f0x18_16 = 0;
        return (uint64_t)v2;
    case 3:
        v5 = (void *)a2->f0x188_64;
        v6 = (void *)a2->f0x190_64;
        v7 = (uint64_t)a2->f0x1a0_32 << 3;
        break;
    case 4:
        v8 = a2->f0x20_32 << 3;
        a2->f0x28_32 = v8;
        v5 = (void *)a2->f0x8_64;
        v6 = (void *)a2->f0x10_64;
        a2->f0x2c_16 = 0;
        v7 = v8;
        break;
    default:
        __unreachable();
    }
    return ((uint64_t)(memcpy(v6, v5, v7)));
}

uint64_t sub_1444b64a0(uint64_t a1, struct s_1444b62f0_1 *a2)
{
    return sub_1444b62f0(__noarg, a2);
}

void sub_1444b64b0(void *a1)
{
    uint64_t v1, v2, v4;
    struct s_1444b64b0_32 *v3;

    *(uint8_t *)a1 = 0;
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 0xa828;
        v3 = ((struct s_140072420_39 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b5;
        v3->f0x4_32 = 0;
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
        *(uint64_u *)v2 = 0;
    continue_b5:
        v1 = v1 + 1;
    } while (v1 != 256);
    sub_144489ee0(((char *)(a1)) + 16); return;
}

void *sub_1444b6520(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 16;
    v2 = *(uint128_t *)v1 & *(uint128_u *)a3;
    *(uint128_t *)a1 = *(uint128_t *)a1 & *(uint128_u *)a2;
    *(uint128_t *)v1 = v2;
    return a1;
}

void *sub_1444b6540(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)a1 = v_eq32x8(v1, v1);
    return a1;
}

struct s_1444b6550_0 *sub_1444b6550(struct s_1444b6550_0 *a1, uint32_t a2)
{
    if (a2 == 2) {
        a1->f0x10_8 = ~a1->f0x10_8;
        return a1;
    }
    if (a2 != 1) {
        a1->f0x0_64 = ~a1->f0x0_64;
        return a1;
    }
    a1->f0x8_64 = ~a1->f0x8_64;
    return a1;
}

uint64_t sub_1444b6570(void *a1, struct s_1444b6570_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v4, *v17, *v22, *v26, *v40, *v44;
    v256_t v2;
    uint64_t v3, v7, v8, v9, v10, v16, v20, v21, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v47;
    struct s_1444b6570_32 *v5, *v14;
    uint16_t v6, v18, v38, v41, v45, v46;
    uint8_t v11, v12, v13, v43;
    uint32_t v15, v19, v39, v42;
    uint8_t local_948[64];
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[32];
    uint8_t local_868[2048];

    v1 = (void *)a5;
    *(uint64_u *)&local_948[32] = a4;
    *(uint64_u *)&local_948[40] = a3;
    v2 = zext256_16((uint16_t)(((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff));
    v3 = 0;
    do {
        *(v256_u *)(local_948 + (v3 << 1) + 224) = v_shuffle16x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v3 = v3 + 16;
    } while (v3 != 1024);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    v4 = ((char *)(a1)) + 96;
    v5 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
    v6 = *(uint16_u *)(v5->f0x88b0_64 + 8);
    v7 = (uint64_t)local_948 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 192;
    *(uint64_u *)v7 = *(uint64_u *)v7 | ((uint64_t)1 << ((uint8_t)v6 & 0x3f));
    v8 = sub_145232960(((struct s_140008d40_0 *)(local_888)), 32);
    mfence();
    for (;;) {
        v9 = sub_145037ab0();
        v10 = sub_144db6ef0((uint32_t)v9);
        if ((v5->f0x0_8 & 0x3f) == (uint8_t)v10) {
            v11 = atomic_add8((uint64_t)&v5->f0x1_8, 1);
            break;
        }
        for (;;) {
            if (v5->f0x0_8 == 0) break;
            pause();
        }
        v12 = atomic_add8((uint64_t)&v5->f0x1_8, 1);
        if (v5->f0x0_8 == 0) break;
        v13 = atomic_add8((uint64_t)&v5->f0x1_8, 255);
    }
    v14 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
    v15 = v14->f0x8850_16;
    v16 = *(uint64_u *)&local_948[40];
    *(v256_u *)local_8c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
    if (v16 != 0) {
        *(v256_u *)local_8e8 = *(v256_u *)*(uint64_u *)&local_948[40];
    }
    if (*(uint64_u *)&local_948[32] != 0) {
        v17 = *(ptr_u *)&local_948[32];
        xmm7 = *(uint128_t *)v17;
        xmm6 = *(uint128_t *)(((char *)(v17)) + 16);
        local_8a8 = xmm6;
        local_898 = xmm7;
        sub_1444b6520(local_8e8, &local_898, &local_8a8);
    }
    v18 = v14->f0x8852_16;
    if (v18 != 0) {
        *(ptr_u *)&local_948[56] = a2;
        v19 = v18;
        v20 = 0;
        do {
            *(uint32_u *)&local_948[52] = v19;
            v21 = ((v15 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v15) + 8);
            v22 = (void *)(v21 + 6);
            if (*(uint16_u *)v22 == 0) goto continue_b44;
            v23 = 0;
            v24 = (uint32_t)v20;
            do {
                v25 = (v23 << 5) + v21;
                v26 = (void *)(((uint32_t)*(uint8_t *)(v21 + 67) << 6) + v25);
                if (sub_145232960(((struct s_140008d40_0 *)(v26)), 32) == v8) {
                    v20 = (uint32_t)v24;
                } else {
                    if (ne1_256(*(v256_u *)a1, v256(0, 0, 0, 0))) {
                        v27 = 0;
                        do {
                            v28 = v27 << 3;
                            v29 = *(uint64_u *)(((char *)(a1)) + v28);
                            v30 = *(uint64_u *)(((char *)(v26)) + v28) & v29;
                            if (v27 > 2) break;
                            v27 = v27 + 1;
                        } while (v29 == v30);
                        if (v29 != v30) {
                            v20 = (uint32_t)v24;
                            goto continue_b39;
                        }
                    }
                    if (ne1_256(*(v256_u *)(((char *)(a1)) + 32), v256(0, 0, 0, 0))) {
                        v31 = 0;
                        do {
                            v32 = v31 << 3;
                            v33 = *(uint64_u *)(((char *)(a1)) + v32 + 32) & *(uint64_u *)(((char *)(v26)) + v32);
                            if (v31 > 2) break;
                            v31 = v31 + 1;
                        } while (v33 == 0);
                        if (v33 == 0) {
                            v20 = (uint32_t)v24;
                            goto continue_b39;
                        }
                    }
                    if (ne1_256(*(v256_u *)(((char *)(a1)) + 64), v256(0, 0, 0, 0))) {
                        v34 = 0;
                        do {
                            v35 = v34 << 3;
                            v36 = *(uint64_u *)(((char *)(a1)) + v35 + 64) & *(uint64_u *)(((char *)(v26)) + v35);
                            if (v34 > 2) break;
                            v34 = v34 + 1;
                        } while (v36 == 0);
                        if (v36 != 0) {
                            v20 = (uint32_t)v24;
                            goto continue_b39;
                        }
                    }
                    if (*(uint64_u *)&local_948[40] != 0) {
                        v37 = v25 + ((uint32_t)*(uint8_t *)(v21 + 71) << 6);
                        if (*(uint64_u *)&local_948[32] != 0) {
                            *(v256_u *)local_8c8 = *(v256_u *)v37;
                            local_908 = xmm6;
                            local_8f8 = xmm7;
                            sub_1444b6520(local_8c8, &local_8f8, &local_908);
                            v37 = (uint64_t)local_8c8;
                        }
                        if (ne1_256(*(v256_u *)local_8e8, *(v256_u *)v37)) {
                            v20 = (uint32_t)v24;
                            goto continue_b39;
                        }
                    }
                    v38 = *(uint16_u *)(((uint32_t)*(uint8_t *)(v21 + 75) << 6) + (v21 + v23 * 24));
                    v39 = v38;
                    do {
                        v20 = (uint32_t)(v24 + 1);
                        *(uint16_u *)(local_948 + ((uint64_t)(uint16_t)v24 << 1) + 224) = v39;
                        v40 = (void *)(((v39 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v39) + 8));
                        sub_1444b6970(v40);
                        v41 = *(uint16_u *)(((char *)(v40)) + 2);
                        v24 = v20;
                        v39 = v41;
                    } while (v41 != v38);
                }
            continue_b39:
                v23 = v23 + 1;
                v24 = (uint32_t)v20;
            } while (v23 < *(uint16_u *)v22);
        continue_b44:
            v42 = *(uint32_u *)&local_948[52] - 1;
            v15 = *(uint16_u *)(v21 + 2);
            v19 = v42;
        } while ((uint16_t)v19 != 0);
        v14 = ((struct s_1444b6570_32 *)(*(ptr_u *)v4));
        a2 = ((struct s_1407f0320_2 *)(*(ptr_u *)&local_948[56]));
        v1 = (void *)a5;
    } else {
        v20 = 0;
    }
    v43 = atomic_add8((uint64_t)&v14->f0x1_8, 255);
    mfence();
    a2->f0x0_16 = v20;
    sub_145be7f00(((char *)((void *)a2)) + 2, local_868, (uint16_t)v20);
    v44 = ((char *)((void *)a2)) + 16;
    *(v256_u *)v44 = v256(0, 0, 0, 0);
    if (v1 != NULL) {
        *(v256_u *)v44 = *(v256_u *)v1;
    }
    v45 = a2->f0x2_16;
    v46 = a2->f0x4_16;
    v47 = sub_1458d78b0(v45, v46);
    if ((uint8_t)v47 == 0 && a2->f0x0_16 != 0) {
        a2->f0x0_16 = 0;
        v47 = sub_144488b30(v45, v46);
    }
    return v47;
}

void sub_1444b6970(void *a1)
{
    prefetch_nta((uint64_t)a1);
    return;
}

void sub_1444b6980(void)
{
    sub_145a471f0(((struct s_145a471f0_0 *)(sub_140117500(0))));
    if (__builtin_expect(!!(*(int32_u *)&g_149df8f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149df8f40);
        if (*(uint32_u *)&g_149df8f40 == -1) {
            sub_141e75d80();
            *(ptr_u *)&g_149df8f38 = (void *)&g_149df8f50;
            sub_1455db934(&g_149df8f40);
        }
    }
    sub_1458be450(((struct s_143ce8e20_38 *)(*(uint64_u *)&g_149df8f38)));
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4560) = *(uint64_u *)&g_149df8f38;
    return;
}

void sub_1444b6a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4560;
    sub_1444b6a70(((struct s_143ce8e20_38 *)(*(uint64_u *)v1)));
    sub_1444b6ac0(((struct s_1444b6ac0_0 *)(*(uint64_u *)v1)));
    *(uint64_u *)v1 = 0;
    sub_144488b50(((struct s_144488b50_0 *)(sub_140117500(0)))); return;
}

void sub_1444b6a70(struct s_1444b6a70_0 *a1)
{
    a1->f0xb030_64 = 0;
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0x1c1c0)));
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0x13900)));
    sub_144489d30(((struct s_144489d30_0 *)(((char *)((void *)a1)) + 0xb040)));
    ((struct class_1466230b0 *)((struct class_1466230b0 *)((uint64_t)a1 + 0x24a80)))->vf10(); return;
}

void sub_1444b6ac0(struct s_1444b6ac0_0 *a1)
{
    uint32_t v1, v21, v41, v61;
    uint64_t v2, v3, v22, v23, v42, v43, v62, v63;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80;

    sub_1444b64b0(a1);
    ((struct class_1466230b0 *)((struct class_1466230b0 *)((uint64_t)a1 + 0x24a80)))->dtor();
    v1 = a1->f0x1c200_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 0x1c210;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 0x1c211;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 0x1c212;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 0x1c213;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 0x1c214;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 0x1c215;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 0x1c216;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 0x1c217;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 0x1c218;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 0x1c219;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 0x1c21a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 0x1c21b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 0x1c21c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 0x1c21d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 0x1c21e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v4)) + 0x1c21f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    a1->f0x1c200_64 = 128;
    v21 = a1->f0x13940_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 272;
        v23 = 0;
        do {
            v24 = ((char *)((void *)a1)) + v23;
            v25 = ((char *)(v24)) + 0x13950;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 0x13951;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 0x13952;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 0x13953;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 0x13954;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 0x13955;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 0x13956;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 0x13957;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 0x13958;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 0x13959;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 0x1395a;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 0x1395b;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 0x1395c;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 0x1395d;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 0x1395e;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v24)) + 0x1395f;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v23 = v23 + 272;
        } while (v22 != v23);
    }
    a1->f0x13940_64 = 128;
    v41 = a1->f0xb080_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 * 272;
        v43 = 0;
        do {
            v44 = ((char *)((void *)a1)) + v43;
            v45 = ((char *)(v44)) + 0xb090;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v44)) + 0xb091;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v44)) + 0xb092;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v44)) + 0xb093;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v44)) + 0xb094;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v44)) + 0xb095;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v44)) + 0xb096;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v44)) + 0xb097;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v44)) + 0xb098;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v44)) + 0xb099;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v44)) + 0xb09a;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v44)) + 0xb09b;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v44)) + 0xb09c;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v44)) + 0xb09d;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v44)) + 0xb09e;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v44)) + 0xb09f;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v43 = v43 + 272;
        } while (v42 != v43);
    }
    a1->f0xb080_64 = 128;
    v61 = a1->f0x10_32;
    if (v61 == 0) {
        a1->f0x10_64 = 128;
        return;
    }
    v62 = (uint64_t)v61 * 272;
    v63 = 0;
    do {
        v64 = ((char *)((void *)a1)) + v63;
        v65 = ((char *)(v64)) + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v64)) + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v64)) + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = ((char *)(v64)) + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = ((char *)(v64)) + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = ((char *)(v64)) + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = ((char *)(v64)) + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = ((char *)(v64)) + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = ((char *)(v64)) + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = ((char *)(v64)) + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = ((char *)(v64)) + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = ((char *)(v64)) + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = ((char *)(v64)) + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = ((char *)(v64)) + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = ((char *)(v64)) + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = ((char *)(v64)) + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v63 = v63 + 272;
    } while (v62 != v63);
    a1->f0x10_64 = 128;
    return;
}

void sub_1444b6f90(struct s_1444b6f90_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v7, v8, v9, v12, v13, v14, v17;
    uint16_t v3, v4, v5, v6, v11, v15, v16;
    uint32_t v10;
    uint8_t local_138[104];
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint16_t local_78;
    uint8_t local_76[4];
    uint16_t local_42;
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
    v1 = a1->f0xb030_64;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[8] = a2;
    *(uint64_u *)&local_138[96] = v1;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    sub_1444b6540(local_a8);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 0);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 2);
    *(uint64_u *)&local_a8[40] = a2;
    if (a2 == 0) {
        sub_1444b6550(((struct s_140d6b210_32 *)(local_a8)), 1);
    }
    sub_1444b6570(local_138, ((struct s_1407f0320_2 *)(&local_78)), ((uint64_t)(local_c8)), ((uint64_t)(local_a8)), 0);
    v2 = (uint64_t)local_138;
    v3 = *(uint16_u *)local_76;
    v4 = *(uint16_u *)&local_76[2];
    while (local_78 != 0) {
        sub_1419f8c10(v3, v4, &local_42);
        v5 = local_42;
        v6 = *(uint16_u *)((((uint32_t)v5 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v5) + 8) + 6);
        v7 = (uint32_t)(((uint64_t)v6 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v2 = v2 - v7;
        if (v6 != 0) {
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            v10 = 0;
            do {
                sub_1419f8c10(*(uint16_u *)local_76, *(uint16_u *)&local_76[2], &local_42);
                v11 = local_42;
                v12 = (((uint32_t)v11 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v11) + 8);
                v13 = *(uint64_u *)(v9 + (((uint32_t)*(uint8_t *)(v12 + 67) << 6) + v12));
                if ((uint8_t)sub_1444b5780(v13) != 0) {
                    *(uint64_u *)(v2 + v9) = v13;
                    v10 = v10 + 1;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            if ((uint16_t)v10 != 0) {
                v14 = 0;
                do {
                    sub_1444b4540(((struct s_141a4d6c0_37 *)(a1->f0xb030_64)), *(uint64_u *)(v2 + (v14 << 3)));
                    v14 = v14 + 1;
                } while ((uint16_t)v10 != v14);
            }
        }
        sub_1419f8c20(((struct s_14006eb50_1 *)(local_76)));
        v15 = *(uint16_u *)local_76;
        v16 = *(uint16_u *)&local_76[2];
        sub_1419f8c10(v15, v16, &local_42);
        v17 = sub_144ed9290(0);
        if (local_42 == (uint16_t)(((uint32_t)(uint16_t)v17 << 15) | 0x7fff)) {
            local_78 = 0;
            goto L_b16;
        }
        v3 = v15;
        v4 = v16;
    }
L_b16:
    sub_1444b4530(((struct s_1444b3e00_0 *)(((char *)((void *)a1)) + 0xb040)), *(uint64_u *)&local_a8[40]);
    if (local_78 != 0) {
        local_78 = 0;
        sub_144488b30(*(uint16_u *)local_76, *(uint16_u *)&local_76[2]);
    }
    return;
}

void sub_1444b7220(void *a1, uint16_t a2, struct s_1444b7220_2 *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v24;
    uint64_t v3, v4, v21, v22;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v2 = (void *)a3->f0x8_64;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a3->f0x4_32 = 0;
    v21 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v22 = 0;
    do {
        v23 = ((char *)(a1)) + v22;
        v24 = *(ptr_u *)v23;
        VCALL(v24, 1)(v24, *(uint64_u *)(((char *)(v23)) + 8), *(uint16_u *)(((char *)(v23)) + 16), a3, a4);
        v22 = v22 + 24;
    } while (v21 != v22);
    return;
}

void sub_1444b7390(uint32_t a1, struct s_1444b7390_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v11, *v13;
    uint8_t v3;
    uint64_t v6, v8, v9, v10, v12, v14, v15, v16, v17;
    uint16_t v18;

    v1 = a1;
    do {
        v2 = (void *)(((v1 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v1) + 8));
        v3 = *(uint8_t *)(((char *)(v2)) + 48);
        sub_1444b6970(v2);
        v4 = ((char *)(v2)) + 6;
        if (*(uint16_u *)v4 == 0) goto continue_b12;
        if (v3 != 1) {
            v5 = v2;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 67) << 6);
                v8 = a2->f0x8_64;
                v9 = ((uint64_t)*(uint16_u *)(((char *)(v7)) + 6) << 48) | (((uint64_t)*(uint16_u *)(((char *)(v7)) + 4) << 32) | (((uint32_t)*(uint16_u *)(((char *)(v7)) + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v7 & 0x7fff)));
                v10 = a2->f0x0_64;
                if (v10 == 0) {
                    ((fn_t)v8)(v9, 0);
                } else {
                    ((fn_t)v8)(v10, v9, 0);
                }
                v6 = v6 + 1;
                v5 = ((char *)(v5)) + 8;
            } while (v6 < *(uint16_u *)v4);
        } else {
            v11 = v2;
            v12 = 0;
            do {
                v13 = ((char *)(v11)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 67) << 6);
                v14 = ((uint64_t)*(uint16_u *)(((char *)(v13)) + 6) << 48) | (((uint64_t)*(uint16_u *)(((char *)(v13)) + 4) << 32) | (((uint32_t)*(uint16_u *)(((char *)(v13)) + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v13 & 0x7fff)));
                v15 = *(uint64_u *)(((char *)(v11)) + ((uint32_t)*(uint8_t *)(((char *)(v2)) + 71) << 6));
                v16 = a2->f0x0_64;
                v17 = a2->f0x8_64;
                if (v16 == 0) {
                    ((fn_t)v17)(v14, v15);
                } else {
                    ((fn_t)v17)(v16, v14, v15);
                }
                v12 = v12 + 1;
                v11 = ((char *)(v11)) + 8;
            } while (v12 < *(uint16_u *)v4);
        }
    continue_b12:
        v18 = *(uint16_u *)(((char *)(v2)) + 2);
        v1 = v18;
    } while (v18 != (uint16_t)a1);
    return;
}

int8_t sub_1444b74d0(uint64_t a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v9, v11, v12;
    uint32_t v2, v6, v7;
    uint16_t v8, v10;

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
    v7 = *(uint32_u *)(v5 + (v1 + ((uint64_t)((uint32_t)a1 >> 16) << 2))) >> 20;
    v8 = *(uint16_u *)((uint16_t)v3 * v6 * v7 + ((uint16_t)v4 + v1));
    v9 = (((uint32_t)v8 & 0x7fff) << 14) + *(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fc3bf0)(v8, (uint8_t)v7)   + 8);
    v10 = *(uint16_u *)(v9 + 12);
    if (v10 == 0) {
        v11 = 0xffff;
    } else {
        v12 = 0;
        while ((*(uint32_u *)(v9 + (v12 << 2) + 64) & 0xfff) != a2) {
            v12 = v12 + 1;
            if (v10 == v12) {
                v12 = 0xffff;
                break;
            }
        }
        v11 = (uint16_t)v12;
    }
    return (a3 >> (v11 & 0x3f)) & 1;
}

void sub_1444b75e0(void *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v8, v12;
    struct s_1444b75e0_32 *v3;
    void *v4, *v9;
    uint32_t v5, v6, v7, v10;
    bool v11;
    uint8_t local_80[48];
    uint8_t local_50[32];

    if (a3 == 0) {
        return;
    }
    v1 = a7;
    v2 = a5;
    v3 = (struct s_1444b75e0_32 *)a6;
    *(uint64_u *)local_80 = a2;
    *(uint16_u *)&local_80[8] = a3;
    *(uint64_u *)&local_80[16] = a4;
    *(uint64_u *)&local_80[24] = v2;
    *(uint8_t *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = v1;
    if (v3->f0x4_32 == 0) {
        *(ptr_u *)local_50 = local_80;
        *(ptr_u *)&local_50[8] = (void *)sub_1444b7770;
        *(ptr_u *)&local_50[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1444b7390(*(uint16_u *)a1, ((struct s_140007b80_0 *)(local_50)));
    } else {
        v5 = v3->f0x0_32 << 4;
        v4 = (void *)v3->f0x8_64;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v8 == (uint64_t)v5 * 9) {
            return;
        }
        v9 = ((char *)(v4)) + (v8 + 16);
        do {
            sub_1444b7780(((struct s_1444b7780_0 *)(local_80)), *(uint64_u *)v9, 0);
            if (v6 == v5) {
                v10 = v5;
                goto continue_b19;
            }
            v10 = v6 + 1;
            for (;;) {
                v11 = v10 == v5;
                if (v10 >= v5) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b19;
                v10 = v10 + 1;
            }
            v10 = v5;
        continue_b19:
            v12 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v10 & 0xf) << 3);
            v9 = (void *)(v12 + 16);
            v6 = v10;
        } while (v12 != (uint64_t)(v3->f0x0_32 & 0xfffffff) * 144 + v3->f0x8_64);
    }
    return;
}

void sub_1444b7770(struct s_1444b7780_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1444b7780(a1, a2, a3); return;
}

void sub_1444b7780(struct s_1444b7780_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    struct s_1444b7780_32 *v4;
    void *v6;
    uint32_t v7;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a2;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 & 0x7fff) | ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | (a2 & 0xffffffffffff0000);
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1444b7780_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (__builtin_expect(!!(a1->f0x20_8 == 1), 1)) {
            if ((uint8_t)sub_1444b5820(v1) != 0) {
                a3 = *(uint64_u *)sub_14448ae30(v1, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 0x8890) + 8));
            }
        }
        if (a3 != 0) {
            if ((uint8_t)sub_1444b74d0(v1, v4->f0x8_16, a3) == 0) {
                v2 = v2 + 1;
                if (v2 < a1->f0x8_16) continue;
                if ((v3 & 1) != 0) break;
                return;
            }
        }
        v5 = ((uint64_t)(sub_14448ae30(v1, v4->f0x8_32)));
        v6 = (void *)a1->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, v4->f0x10_16 + v5, v4->f0x0_64, v4->f0x12_16, v4->f0xc_32)   == 0) {
            return;
        }
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) break;
        v3 = 1;
    }
    sub_141f903c0(((struct s_14174afa0_0 *)(a1->f0x28_64)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        v7 = *(uint32_u *)&local_50[12];
        *(uint64_u *)((uint64_t)(v7 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v7 & 0xf) << 3) + 16) = a2;
    }
    return;
}

void sub_1444b78d0(void *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t local_48[32];
    uint8_t local_28[40];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a6;
        v2 = a5;
        *(uint64_u *)local_28 = a2;
        *(uint16_u *)&local_28[8] = a3;
        *(uint64_u *)&local_28[16] = a4;
        *(ptr_u *)local_48 = local_28;
        *(ptr_u *)&local_48[8] = (void *)sub_1444b7940;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)&local_48[16] = (void *)sub_1422e66b0;
        *(uint64_u *)&local_28[24] = v2;
        *(uint64_u *)&local_28[32] = v1;
        sub_1444b7390(*(uint16_u *)a1, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_1444b7940(struct s_1444b7940_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10;
    struct s_1444b7940_33 *v3;
    void *v5, *v11;
    struct s_1444b7940_32 *v9;
    uint32_t v12;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a2;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 & 0x7fff) | ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | (a2 & 0xffffffffffff0000);
    if (a3 == 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_143ce9450_1 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            v4 = ((uint64_t)(sub_14448ae30(v1, v3->f0x8_32)));
            v5 = (void *)a1->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, v3->f0x10_16 + v4, v3->f0x0_64, v3->f0x12_16, v3->f0xc_32)   != 0) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x8_16) {
                return;
            }
        }
    } else {
        v6 = a1->f0x0_64;
        v7 = 1;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_1444b7780_32 *)(*(ptr_u *)v6));
            if ((uint8_t)sub_1444b74d0(v1, v9->f0x8_16, a3) != 0) {
                v10 = ((uint64_t)(sub_14448ae30(v1, v9->f0x8_32)));
                v11 = (void *)a1->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, v9->f0x10_16 + v10, v9->f0x0_64, v9->f0x12_16, v9->f0xc_32)   != 0) break;
            }
            if (v7 >= a1->f0x8_16) {
                return;
            }
            v8 = v8 + 1;
            v6 = (v8 << 3) + a1->f0x0_64;
            v7 = v7 + 1;
        }
    }
    sub_141f903c0(((struct s_14174afa0_0 *)(a1->f0x20_64)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        v12 = *(uint32_u *)&local_50[12];
        *(uint64_u *)((uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v12 & 0xf) << 3) + 16) = a2;
    }
    return;
}

void sub_1444b7aa0(struct s_1444b7aa0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint8_t v1, v7, v8, v9, v36, v208, v285;
    struct s_1444b7aa0_32 *v2, *v10;
    uint16_t v3, v12, v28, v119, v146, v201, v207;
    uint64_t v4, v5, v6, v14, v24, v26, v30, v34, v35, v39, v40, v59, v60, v77, v78, v79, v80, v81, v82,
        v85, v91, v96, v99, v105, v110, v111, v112, v113, v115, v116, v117, v118, v123, v124, v126, v128,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v143, v144, v148, v150, v151,
        v152, v153, v156, v157, v160, v162, v182, v184, v202, v204, v205, v211, v212, v214, v216, v233,
        v239, v240, v257, v258, v264, v271, v272, v273, v275, v281, v282, v284, v288, v289, v308, v309,
        v327, v328;
    uint32_t v11, v13, v21, v22, v23, v25, v29, v32, v33, v38, v58, v121, v122, v127, v140, v149, v159,
        v181, v206, v210, v213, v237, v259, v261, v262, v263, v267, v268, v270, v274, v277, v279, v283,
        v287, v307, v326;
    uint128_t v15, v89, v90, v103, v104;
    struct s_1444b7aa0_34 *v16;
    void *v17, *v18, *v20, *v31, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v114, *v129, *v142, *v147, *v154, *v158, *v161, *v163, *v164,
        *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178,
        *v180, *v183, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196,
        *v197, *v198, *v199, *v200, *v203, *v209, *v215, *v217, *v218, *v219, *v220, *v221, *v222, *v223,
        *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v234, *v238, *v241, *v242, *v243,
        *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256, *v260,
        *v265, *v269, *v276, *v278, *v286, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298,
        *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v310, *v311, *v312, *v313, *v314, *v315,
        *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323, *v324, *v325, *v329, *v330, *v331, *v332,
        *v333, *v334, *v335, *v336, *v337, *v338, *v339, *v340, *v341, *v342, *v343, *v344;
    struct s_1444b7aa0_35 *v19;
    struct s_1444b7aa0_50 *v27;
    v256_t v83, v84, v86, v87, v88, v92, v93, v94, v95, v98, v100, v101, v102, v106, v107, v108, v109;
    bool v97, v235, v236, v280;
    struct s_1444b7aa0_38 *v120;
    struct s_1444b7aa0_40 *v125;
    struct s_1444b7aa0_41 *v145;
    struct s_1444b7aa0_42 *v155;
    struct s_1444b7aa0_44 *v179;
    struct s_1444b7aa0_48 *v266;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[48];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_160[72];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[111];
    uint8_t local_89;
    uint128_t local_88;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    local_89 = 0;
    *(uint64_u *)&local_f8[40] = a2;
    v1 = a5;
    *(uint64_u *)&local_160[64] = a3;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    v2 = (struct s_1444b7aa0_32 *)a1->f0x68_64;
    v3 = *(uint16_u *)(v2->f0x88b0_64 + 8);
    v4 = (uint64_t)local_1d8 + ((uint64_t)((uint32_t)v3 >> 6) << 3) - 128;
    *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
    *(uint64_u *)&local_1d8[24] = sub_145232960(((struct s_140008d40_0 *)(local_258)), 32);
    mfence();
    for (;;) {
        v5 = sub_145037ab0();
        v6 = sub_144db6ef0((uint32_t)v5);
        if ((v2->f0x0_8 & 0x3f) == (uint8_t)v6) {
            v7 = atomic_add8((uint64_t)&v2->f0x1_8, 1);
            break;
        }
        while (v2->f0x0_8 != 0) {
            pause();
        }
        v8 = atomic_add8((uint64_t)&v2->f0x1_8, 1);
        if (v2->f0x0_8 == 0) break;
        v9 = atomic_add8((uint64_t)&v2->f0x1_8, 255);
    }
    v10 = (struct s_1444b7aa0_32 *)a1->f0x68_64;
    v11 = v10->f0x8850_16;
    v12 = a1->f0x44_16;
    *(ptr_u *)&local_f8[80] = a1;
    v13 = a1->f0x54_32;
    v14 = (uint16_t)v13;
    *(uint64_u *)&local_160[8] = v13;
    if (v1 == 0) {
        v15 = 0;
    } else if ((uint32_t)(v14 + v12) != 1) {
        v15 = 0;
    } else {
        v16 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(*(uint64_u *)&local_f8[80] + ((uint32_t)(v12 != 1) << 4) + 72)));
        v17 = (void *)v10->f0x8878_64;
        v18 = (void *)VCALL(v17, 6)(v17, v16->f0x8_16, v16->f0x10_16);
        if (v18 != NULL) {
            *(uint128_t *)local_1a8 = 0;
            *(uint128_t *)local_188 = 0;
            VCALL(v18, 1)(v18, v16->f0x0_64, v16->f0x12_16, local_1a8, local_188);
            if (*(uint32_u *)&local_188[4] == 0) {
                v19 = ((struct s_1444b7aa0_35 *)(*(ptr_u *)&local_f8[80]));
            } else {
                v20 = *(ptr_u *)&local_188[8];
                v21 = *(uint32_u *)local_188 << 4;
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v22 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) break;
                        v23 = v22 + 1;
                        if (v21 == v23) {
                            v22 = v21;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = *(uint64_u *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16);
                v25 = (uint32_t)v24 & 0x7fff;
                v26 = sub_144ed9290(0);
                v27 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_f8[40]));
                v28 = ((uint32_t)(uint16_t)v26 << 15) | v25;
                v29 = v27->f0x4_32;
                if (v29 != v27->f0x0_32) {
                    v30 = v29;
                    v31 = (void *)v27->f0x8_64;
                } else {
                    v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                    v31 = (void *)sub_144d9c140(2, (uint64_t)v32 << 3);
                    v33 = v27->f0x4_32;
                    if (v33 != 0) {
                        memcpy(v31, ((void *)(v27->f0x8_64)), (uint64_t)v33 << 3);
                    }
                    v34 = v27->f0x8_64;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                    v27->f0x8_64 = (uint64_t)v31;
                    v27->f0x0_32 = v32;
                    v30 = v27->f0x4_32;
                }
                v27->f0x4_32 = v30 + 1;
                *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = v28 | (v24 & 0xffffffffffff0000);
                v19 = ((struct s_1444b7aa0_35 *)(*(ptr_u *)&local_f8[80]));
            }
            v35 = v19->f0x68_64 + 1;
            v36 = atomic_add8(v35, 255);
            mfence();
            v37 = *(ptr_u *)&local_188[8];
            v38 = *(uint32_u *)local_188;
            if (v38 != 0) {
                v39 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 7);
                v40 = 0;
                do {
                    v41 = ((char *)(v37)) + v40;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v41)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v41)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v41)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v41)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v41)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v41)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v41)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v41)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v41)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v41)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v41)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v41)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v41)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v41)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v41)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v40 = v40 + 144;
                } while (v39 != v40);
                v37 = *(ptr_u *)&local_188[8];
            }
            *(uint32_u *)&local_188[4] = 0;
            if (v37 != NULL) {
                sub_144d9c130(((uint64_t)(v37)));
            }
            v57 = *(ptr_u *)&local_1a8[8];
            v58 = *(uint32_u *)local_1a8;
            if (__builtin_expect(!!(v58 != 0), 0)) {
                v59 = ((uint64_t)v58 << 4) + ((uint64_t)v58 << 7);
                v60 = 0;
                do {
                    v61 = ((char *)(v57)) + v60;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v61)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v61)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v61)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v61)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v61)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v61)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v61)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v61)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v61)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v61)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v61)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v61)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v61)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v61)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v61)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v60 = v60 + 144;
                } while (v59 != v60);
                v57 = *(ptr_u *)&local_1a8[8];
            }
            *(uint32_u *)&local_1a8[4] = 0;
            goto L_b451;
        }
        xmm3 = __clobbered_xmm3;
        v15 = __clobbered_ymm3h;
    }
    v77 = (uint64_t)v12 << 3;
    v78 = (uint32_t)(v77 + 15) & 0xfffffff0;
    __chkstk();
    v79 = (uint64_t)local_258 - v78;
    v80 = v14 << 3;
    v81 = (uint32_t)(v80 + 15) & 0xfffffff0;
    __chkstk();
    v82 = v79 - v81;
    *(uint64_u *)&local_f8[48] = v82;
    if (v12 != 0) {
        v83 = concat256_128(v15, xmm3);
        v84 = v_eq32x8(v83, v83);
        v85 = (uint32_t)((uint64_t)v12 + 3) >> 2 << 5;
        v86 = zext256_64((uint64_t)v12 - 1);
        v87 = xor256(v_shuffle64x4(v86, v86, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v88 = zext256_64(*(uint64_u *)(*(uint64_u *)&local_f8[80] + 72));
        v89 = u128(0x1, 0x0);
        v90 = u128(0x3, 0x2);
        v91 = 0;
        do {
            v92 = concat256_128(v90, v89);
            v93 = v_add64x4(v92, v256(0x4, 0x4, 0x4, 0x4));
            v94 = xor256(v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87), v84);
            v95 = v_add64x4(v_add64x4(v_mul64x4(and256(v92, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), v_shuffle64x4(v88, v88, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v92, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
            __unknown("unlifted vpmaskmovq mem=rw",   v91,   v79,   trunc128_256(v94),   trunc128_256(v95),   extract128_256(v94, 128),   extract128_256(v95, 128));
            v91 = v91 + 32;
            v89 = trunc128_256(v93);
            v90 = extract128_256(v93, 128);
        } while (v85 != v91);
        xmm3 = trunc128_256(v84);
        v15 = extract128_256(v84, 128);
        xmm6 = u128(0x4, 0x4);
        xmm7 = trunc128_256(v94);
    }
    v96 = *(uint64_u *)&local_f8[48];
    v97 = (uint16_t)v13 == 0;
    if (!v97) {
        v98 = concat256_128(v15, xmm3);
        v99 = (uint32_t)(v14 + 3) >> 2 << 5;
        v100 = zext256_64(v14 - 1);
        v101 = xor256(v_shuffle64x4(v100, v100, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v102 = zext256_64(*(uint64_u *)(*(uint64_u *)&local_f8[80] + 88));
        v103 = u128(0x1, 0x0);
        v104 = u128(0x3, 0x2);
        v105 = 0;
        do {
            v106 = concat256_128(v104, v103);
            v107 = v_add64x4(v106, v256(0x4, 0x4, 0x4, 0x4));
            v108 = xor256(v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v101), v_eq32x8(v98, v98));
            v109 = v_add64x4(v_add64x4(v_mul64x4(and256(v106, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), v_shuffle64x4(v102, v102, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v106, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
            __unknown("unlifted vpmaskmovq mem=rw",   v105,   v96,   trunc128_256(v108),   trunc128_256(v109),   extract128_256(v108, 128),   extract128_256(v109, 128));
            v105 = v105 + 32;
            v103 = trunc128_256(v107);
            v104 = extract128_256(v107, 128);
        } while (v99 != v105);
        xmm6 = u128(0x4, 0x4);
        xmm7 = trunc128_256(v108);
    }
    v110 = ((uint32_t)v77 + 15) & 0xfffffff0;
    __chkstk();
    v111 = v82 - v110;
    *(uint64_u *)&local_160[24] = v111;
    v112 = ((uint32_t)v80 + 15) & 0xfffffff0;
    __chkstk();
    v113 = v111 - v112;
    v114 = *(ptr_u *)&local_160[64];
    *(uint64_u *)&local_160[40] = v113;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    if (v114 != NULL) {
        *(v256_u *)local_188 = *(v256_u *)v114;
    }
    *(ptr_u *)&local_1d8[40] = a4;
    if (a4 != NULL) {
        xmm7 = *(uint128_t *)a4;
        xmm6 = *(uint128_t *)(((char *)(a4)) + 16);
        local_228 = xmm6;
        local_238 = xmm7;
        sub_1444b6520(local_188, &local_238, &local_228);
    }
    v115 = (uint32_t)(v14 * 24 + 15) & 0xfffffff0;
    __chkstk();
    v116 = v113 - v115;
    *(uint64_u *)&local_160[56] = v116;
    *(uint64_u *)&local_f8[32] = v12;
    v117 = (uint32_t)((uint64_t)v12 * 24 + 15) & 0xfffffff0;
    __chkstk();
    v118 = v116 - v117;
    *(uint64_u *)&local_160[48] = v118;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_f8 = 0;
    v119 = v10->f0x8852_16;
    v120 = ((struct s_1444b7aa0_38 *)(*(ptr_u *)&local_f8[80]));
    if (v119 != 0) {
        *(uint64_u *)&local_160[32] = v14;
        *(uint64_u *)&local_1d8[16] = v79;
        v121 = (uint16_t)v13 | *(uint32_u *)&local_f8[32];
        *(uint8_t *)&local_f8[110] = (*(uint16_u *)&local_160[8] == 0) | v97;
        *(ptr_u *)&local_f8[96] = local_108;
        *(uint32_u *)&local_f8[24] = v121;
        v122 = v119;
        v123 = (uint64_t)local_118;
        do {
            *(uint32_u *)&local_f8[28] = v122;
            v124 = v118 - 32;
            v125 = (struct s_1444b7aa0_40 *)(((v11 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v11) + 8));
            if (__builtin_expect(!!(v125->f0x6_16 != 0), 0)) {
                *(ptr_u *)&local_f8[56] = v125;
                v126 = 0;
                do {
                    v127 = v125->f0x43_8;
                    *(uint64_u *)&local_160[16] = v126;
                    v128 = (v126 << 5) + (uint64_t)v125;
                    v129 = (void *)((v127 << 6) + v128);
                    v130 = sub_145232960(((struct s_140008d40_0 *)(v129)), 32);
                    if (v130 == *(uint64_u *)&local_1d8[24]) {
                        v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                    } else {
                        if (ne1_256(*(v256_u *)v120, v256(0, 0, 0, 0))) {
                            v131 = 0;
                            do {
                                v132 = v131 << 3;
                                v133 = *(uint64_u *)(((char *)((void *)v120)) + v132);
                                v134 = *(uint64_u *)(((char *)(v129)) + v132) & v133;
                                if (v131 > 2) break;
                                v131 = v131 + 1;
                            } while (v133 == v134);
                            if (__builtin_expect(!!(v133 != v134), 1)) {
                                v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                goto continue_b48;
                            }
                        }
                        v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                        if (ne1_256(*(v256_u *)(((char *)((void *)v120)) + 32), v256(0, 0, 0, 0))) {
                            v135 = 0;
                            do {
                                v136 = v135 << 3;
                                v137 = *(uint64_u *)(((char *)((void *)v120)) + v136 + 32) & *(uint64_u *)(((char *)(v129)) + v136);
                                if (v135 > 2) break;
                                v135 = v135 + 1;
                            } while (v137 == 0);
                            if (v137 == 0) goto continue_b48;
                        }
                        if (*(uint64_u *)&local_160[64] != 0) {
                            v138 = v128 + ((uint32_t)v125->f0x47_8 << 6);
                            if (*(uint64_u *)&local_1d8[40] != 0) {
                                *(v256_u *)local_1a8 = *(v256_u *)v138;
                                local_208 = xmm6;
                                local_218 = xmm7;
                                sub_1444b6520(local_1a8, &local_218, &local_208);
                                v138 = (uint64_t)local_1a8;
                                v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                            }
                            if (ne1_256(*(v256_u *)local_188, *(v256_u *)v138)) goto continue_b48;
                        }
                        v139 = *(uint64_u *)&local_160[16];
                        v140 = v125->f0x4b_8;
                        *(uint64_u *)&local_f8[88] = v123;
                        v141 = (uint64_t)v125 + v139 * 24 + (v140 << 6);
                        if (*(uint8_t *)&local_f8[110] == 0) {
                            v142 = *(ptr_u *)&local_f8[48];
                            *(uint64_u *)&local_f8[64] = 0;
                            v143 = 0;
                            v144 = 0;
                            do {
                                v145 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(((char *)(v142)) + (v143 << 3))));
                                v146 = v145->f0x8_16;
                                if (*(uint16_u *)&local_160[8] >= 2 && !((*(uint64_u *)(((char *)(v129)) + ((uint64_t)((uint32_t)v146 >> 6) << 3)) >> ((uint64_t)v146 & 0x3f)) & 1)) goto continue_b60;
                                v147 = *(ptr_u *)(v141 + 16);
                                if (v147 == NULL) {
                                    *(ptr_u *)(*(uint64_u *)&local_160[40] + ((uint64_t)(uint16_t)v144 << 3)) = v145;
                                    v144 = (uint32_t)(v144 + 1);
                                    v142 = *(ptr_u *)&local_f8[48];
                                } else {
                                    v148 = VCALL(v147, 6)(v147, v146, v145->f0x10_16);
                                    if (v148 == 0) {
                                        *(ptr_u *)(*(uint64_u *)&local_160[40] + ((uint64_t)(uint16_t)v144 << 3)) = v145;
                                        v144 = (uint32_t)(v144 + 1);
                                    } else {
                                        v149 = *(uint64_u *)&local_f8[64];
                                        v150 = *(uint64_u *)&local_160[56] + (uint64_t)(uint16_t)v149 * 24;
                                        *(uint64_u *)v150 = v148;
                                        *(uint16_u *)(v150 + 16) = v145->f0x12_16;
                                        *(uint64_u *)(v150 + 8) = v145->f0x0_64;
                                        *(uint64_u *)&local_f8[64] = v149 + 1;
                                    }
                                    v142 = *(ptr_u *)&local_f8[48];
                                }
                            continue_b60:
                                v143 = v143 + 1;
                            } while (v14 != v143);
                        } else {
                            *(uint64_u *)&local_f8[64] = 0;
                            v144 = 0;
                        }
                        if (__builtin_expect(!!(*(uint32_u *)&local_f8[32] == 0), 0)) {
                            v151 = 0;
                            v152 = 0;
                        } else {
                            v153 = 0;
                            v151 = 0;
                            v152 = 0;
                            do {
                                v154 = *(ptr_u *)(v141 + 16);
                                v155 = ((struct s_1444b7aa0_34 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[16] + (v153 << 3))));
                                if (v154 != NULL) {
                                    v156 = VCALL(v154, 6)(v154, v155->f0x8_16, v155->f0x10_16);
                                    if (v156 != 0) {
                                        v157 = *(uint64_u *)&local_160[48] + (uint64_t)(uint16_t)v151 * 24;
                                        *(uint64_u *)v157 = v156;
                                        *(uint16_u *)(v157 + 16) = v155->f0x12_16;
                                        *(uint64_u *)(v157 + 8) = v155->f0x0_64;
                                        v151 = (uint32_t)(v151 + 1);
                                        goto continue_b67;
                                    }
                                }
                                *(ptr_u *)(*(uint64_u *)&local_160[24] + ((uint64_t)(uint16_t)v152 << 3)) = v155;
                                v152 = (uint32_t)(v152 + 1);
                            continue_b67:
                                v153 = v153 + 1;
                            } while (*(uint64_u *)&local_f8[32] != v153);
                        }
                        v158 = *(ptr_u *)&local_f8[88];
                        *(ptr_u *)local_160 = (void *)&g_146623110;
                        v159 = *(uint32_u *)v158;
                        *(uint64_u *)&local_1d8[32] = *(uint64_u *)(v141 + 16);
                        if (v159 != 0) {
                            v160 = ((uint64_t)v159 << 4) + ((uint64_t)v159 << 7);
                            v161 = *(ptr_u *)(*(uint64_u *)&local_f8[88] + 8);
                            v162 = 0;
                            do {
                                v163 = ((char *)(v161)) + v162;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = ((char *)(v163)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = ((char *)(v163)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = ((char *)(v163)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = ((char *)(v163)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = ((char *)(v163)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = ((char *)(v163)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = ((char *)(v163)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = ((char *)(v163)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = ((char *)(v163)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = ((char *)(v163)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v174 = ((char *)(v163)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                    *(uint8_t *)v174 = 128;
                                }
                                v175 = ((char *)(v163)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                    *(uint8_t *)v175 = 128;
                                }
                                v176 = ((char *)(v163)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                    *(uint8_t *)v176 = 128;
                                }
                                v177 = ((char *)(v163)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                    *(uint8_t *)v177 = 128;
                                }
                                v178 = ((char *)(v163)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                    *(uint8_t *)v178 = 128;
                                }
                                v162 = v162 + 144;
                            } while (v160 != v162);
                        }
                        v179 = ((struct s_140001550_33 *)(*(ptr_u *)&local_f8[88]));
                        v180 = *(ptr_u *)&local_f8[96];
                        *(uint64_u *)&local_f8[72] = v141;
                        v179->f0x4_32 = 0;
                        v181 = *(uint32_u *)v180;
                        if (v181 != 0) {
                            v182 = ((uint64_t)v181 << 4) + ((uint64_t)v181 << 7);
                            v183 = *(ptr_u *)(*(uint64_u *)&local_f8[96] + 8);
                            v184 = 0;
                            do {
                                v185 = ((char *)(v183)) + v184;
                                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                    *(uint8_t *)v185 = 128;
                                }
                                v186 = ((char *)(v185)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                    *(uint8_t *)v186 = 128;
                                }
                                v187 = ((char *)(v185)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                    *(uint8_t *)v187 = 128;
                                }
                                v188 = ((char *)(v185)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                    *(uint8_t *)v188 = 128;
                                }
                                v189 = ((char *)(v185)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                    *(uint8_t *)v189 = 128;
                                }
                                v190 = ((char *)(v185)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                    *(uint8_t *)v190 = 128;
                                }
                                v191 = ((char *)(v185)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                    *(uint8_t *)v191 = 128;
                                }
                                v192 = ((char *)(v185)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                    *(uint8_t *)v192 = 128;
                                }
                                v193 = ((char *)(v185)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                    *(uint8_t *)v193 = 128;
                                }
                                v194 = ((char *)(v185)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                    *(uint8_t *)v194 = 128;
                                }
                                v195 = ((char *)(v185)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                    *(uint8_t *)v195 = 128;
                                }
                                v196 = ((char *)(v185)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                    *(uint8_t *)v196 = 128;
                                }
                                v197 = ((char *)(v185)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                    *(uint8_t *)v197 = 128;
                                }
                                v198 = ((char *)(v185)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                    *(uint8_t *)v198 = 128;
                                }
                                v199 = ((char *)(v185)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                    *(uint8_t *)v199 = 128;
                                }
                                v200 = ((char *)(v185)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                    *(uint8_t *)v200 = 128;
                                }
                                v184 = v184 + 144;
                            } while (v182 != v184);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_f8[96] + 4) = 0;
                        v201 = *(uint64_u *)&local_f8[64];
                        v123 = *(uint64_u *)&local_f8[88];
                        sub_1444b7220(((void *)(*(uint64_u *)&local_160[56])), v201, ((struct s_140003fc0_0 *)(local_f8)), v123);
                        v202 = v120->f0x68_64;
                        v203 = *(ptr_u *)&local_f8[72];
                        v204 = *(uint64_u *)&local_160[40];
                        *(uint64_u *)(v118 - 8) = v123;
                        v205 = v118 - 16;
                        *(uint64_u *)v205 = v202;
                        sub_1444b78d0(v203, v204, (uint16_t)v144, ((uint64_t)(local_160)), __unset(stack_28), __unset(stack_30));
                        v206 = *(uint32_u *)(v123 + 4);
                        v207 = v201 | (uint16_t)v144;
                        v208 = v206 != 0;
                        local_89 = v208;
                        if (__builtin_expect(!!((v208 | (v207 == 0)) == 0), 0)) {
                            v209 = *(ptr_u *)&local_f8[72];
                            local_89 = 0;
                        } else {
                            if ((uint16_t)v151 == 0 || *(uint64_u *)&local_1d8[32] == 0) {
                                v210 = v206;
                                v123 = *(uint64_u *)&local_f8[96];
                                v211 = *(uint64_u *)&local_f8[88];
                            } else {
                                v212 = *(uint64_u *)&local_f8[88];
                                v213 = *(uint32_u *)*(uint64_u *)&local_f8[96];
                                if (v213 != 0) {
                                    v214 = ((uint64_t)v213 << 4) + ((uint64_t)v213 << 7);
                                    v215 = *(ptr_u *)(*(uint64_u *)&local_f8[96] + 8);
                                    v216 = 0;
                                    do {
                                        v217 = ((char *)(v215)) + v216;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                            *(uint8_t *)v217 = 128;
                                        }
                                        v218 = ((char *)(v217)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                            *(uint8_t *)v218 = 128;
                                        }
                                        v219 = ((char *)(v217)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                            *(uint8_t *)v219 = 128;
                                        }
                                        v220 = ((char *)(v217)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                            *(uint8_t *)v220 = 128;
                                        }
                                        v221 = ((char *)(v217)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                            *(uint8_t *)v221 = 128;
                                        }
                                        v222 = ((char *)(v217)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                            *(uint8_t *)v222 = 128;
                                        }
                                        v223 = ((char *)(v217)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                            *(uint8_t *)v223 = 128;
                                        }
                                        v224 = ((char *)(v217)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                            *(uint8_t *)v224 = 128;
                                        }
                                        v225 = ((char *)(v217)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                            *(uint8_t *)v225 = 128;
                                        }
                                        v226 = ((char *)(v217)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                            *(uint8_t *)v226 = 128;
                                        }
                                        v227 = ((char *)(v217)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                            *(uint8_t *)v227 = 128;
                                        }
                                        v228 = ((char *)(v217)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                            *(uint8_t *)v228 = 128;
                                        }
                                        v229 = ((char *)(v217)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                                            *(uint8_t *)v229 = 128;
                                        }
                                        v230 = ((char *)(v217)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                                            *(uint8_t *)v230 = 128;
                                        }
                                        v231 = ((char *)(v217)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                                            *(uint8_t *)v231 = 128;
                                        }
                                        v232 = ((char *)(v217)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                                            *(uint8_t *)v232 = 128;
                                        }
                                        v216 = v216 + 144;
                                    } while (v214 != v216);
                                }
                                v233 = *(uint64_u *)&local_f8[96];
                                *(uint8_t *)local_1e8 = 0;
                                *(uint32_u *)(v233 + 4) = 0;
                                v234 = *(ptr_u *)&local_160[48];
                                *(ptr_u *)v205 = local_1e8;
                                sub_141b5f200(v234, (uint16_t)v151, ((struct s_140003fc0_0 *)(v212)), ((struct s_140003fc0_0 *)(v233)), __unset(stack_28));
                                v235 = *(uint8_t *)local_1e8 != 0;
                                v211 = v235 ? v233 : v212;
                                v210 = *(uint32_u *)(v211 + 4);
                                v123 = v235 ? v212 : v233;
                            }
                            local_89 = v210 != 0;
                            if (v210 == 0) {
                                v236 = (((v207 | (uint16_t)v151) == 0) & ((uint16_t)v152 != 0)) == 0;
                            } else {
                                v236 = (uint16_t)v152 == 0;
                            }
                            v209 = *(ptr_u *)&local_f8[72];
                            if (v236) {
                                *(uint64_u *)&local_f8[96] = v123;
                                v123 = v211;
                            } else {
                                v237 = *(uint32_u *)v123;
                                if (v237 != 0) {
                                    v238 = *(ptr_u *)(v123 + 8);
                                    v239 = ((uint64_t)v237 << 4) + ((uint64_t)v237 << 7);
                                    v240 = 0;
                                    do {
                                        v241 = ((char *)(v238)) + v240;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                                            *(uint8_t *)v241 = 128;
                                        }
                                        v242 = ((char *)(v241)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                                            *(uint8_t *)v242 = 128;
                                        }
                                        v243 = ((char *)(v241)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                                            *(uint8_t *)v243 = 128;
                                        }
                                        v244 = ((char *)(v241)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                                            *(uint8_t *)v244 = 128;
                                        }
                                        v245 = ((char *)(v241)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                                            *(uint8_t *)v245 = 128;
                                        }
                                        v246 = ((char *)(v241)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                                            *(uint8_t *)v246 = 128;
                                        }
                                        v247 = ((char *)(v241)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                                            *(uint8_t *)v247 = 128;
                                        }
                                        v248 = ((char *)(v241)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                                            *(uint8_t *)v248 = 128;
                                        }
                                        v249 = ((char *)(v241)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                                            *(uint8_t *)v249 = 128;
                                        }
                                        v250 = ((char *)(v241)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                                            *(uint8_t *)v250 = 128;
                                        }
                                        v251 = ((char *)(v241)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                                            *(uint8_t *)v251 = 128;
                                        }
                                        v252 = ((char *)(v241)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                                            *(uint8_t *)v252 = 128;
                                        }
                                        v253 = ((char *)(v241)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                                            *(uint8_t *)v253 = 128;
                                        }
                                        v254 = ((char *)(v241)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                                            *(uint8_t *)v254 = 128;
                                        }
                                        v255 = ((char *)(v241)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                                            *(uint8_t *)v255 = 128;
                                        }
                                        v256 = ((char *)(v241)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                                            *(uint8_t *)v256 = 128;
                                        }
                                        v240 = v240 + 144;
                                    } while (v239 != v240);
                                }
                                *(uint32_u *)(v123 + 4) = 0;
                                v257 = v120->f0x68_64;
                                v258 = *(uint64_u *)&local_160[24];
                                *(uint64_u *)v205 = v123;
                                *(uint64_u *)(v118 - 24) = v211;
                                *(uint64_u *)v124 = v257;
                                sub_1444b75e0(v209, v258, (uint16_t)v152, ((uint64_t)(local_160)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                *(uint64_u *)&local_f8[96] = v211;
                            }
                        }
                        v259 = *(uint32_u *)&local_f8[24];
                        v14 = *(uint64_u *)&local_160[32];
                        *(uint64_u *)&local_f8[88] = v123;
                        if (v259 != 0 || v120->f0x60_8 != 1) {
                            if (*(uint32_u *)(v123 + 4) == 0) {
                                v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                            } else {
                                v260 = *(ptr_u *)(v123 + 8);
                                v261 = *(uint32_u *)v123 << 4;
                                if (v261 == 0) {
                                    v262 = 0;
                                } else {
                                    v262 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v260)) + (uint64_t)(v262 >> 4) * 144 + (v262 & 0xf)))) break;
                                        v263 = v262 + 1;
                                        if (v261 == v263) {
                                            v262 = v261;
                                            break;
                                        }
                                        v262 = v263;
                                    }
                                }
                                v264 = (uint64_t)(v262 >> 4) * 144 + ((uint64_t)(v262 & 0xf) << 3);
                                if (v264 == (uint64_t)v261 * 9) {
                                    v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                } else {
                                    *(ptr_u *)&local_f8[72] = v260;
                                    v265 = ((char *)(v260)) + (v264 + 16);
                                    do {
                                        v266 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_f8[40]));
                                        *(uint32_u *)&local_f8[64] = v262;
                                        v267 = v266->f0x4_32;
                                        if (__builtin_expect(!!(v267 == v266->f0x0_32), 0)) {
                                            v268 = (v267 < 2 ? 1 : v267 >> 1) + v267;
                                            v269 = (void *)sub_144d9c140(2, (uint64_t)v268 << 3);
                                            v270 = v266->f0x4_32;
                                            if (v270 != 0) {
                                                memcpy(v269, ((void *)(v266->f0x8_64)), (uint64_t)v270 << 3);
                                            }
                                            v271 = v266->f0x8_64;
                                            if (v271 != 0) {
                                                sub_144d9c130(v271);
                                            }
                                            v266->f0x8_64 = (uint64_t)v269;
                                            v266->f0x0_32 = v268;
                                            v272 = v266->f0x4_32;
                                        } else {
                                            v272 = v267;
                                            v269 = (void *)v266->f0x8_64;
                                        }
                                        v266->f0x4_32 = v272 + 1;
                                        if (v269 != NULL) {
                                            v273 = *(uint64_u *)v265;
                                            v274 = (uint32_t)v273 & 0x7fff;
                                            v275 = sub_144ed9290(0);
                                            v276 = ((char *)(v269)) + ((uint64_t)(uint32_t)v272 << 3);
                                            *(uint16_u *)v276 = ((uint32_t)(uint16_t)v275 << 15) | v274;
                                            *(uint16_u *)(((char *)(v276)) + 2) = (uint16_t)(v273 >> 16);
                                            *(uint16_u *)(((char *)(v276)) + 4) = (uint16_t)(v273 >> 32);
                                            *(uint16_u *)(((char *)(v276)) + 6) = (uint16_t)(v273 >> 48);
                                        }
                                        v277 = *(uint32_u *)&local_f8[64];
                                        v120 = ((struct s_1444b7aa0_38 *)(*(ptr_u *)&local_f8[80]));
                                        v14 = *(uint64_u *)&local_160[32];
                                        v123 = *(uint64_u *)&local_f8[88];
                                        v278 = *(ptr_u *)&local_f8[72];
                                        local_89 = 1;
                                        if (v277 == v261) {
                                            v279 = v261;
                                            goto continue_b247;
                                        }
                                        v279 = v277 + 1;
                                        for (;;) {
                                            v280 = v279 == v261;
                                            if (v279 >= v261) {
                                                if (v280) break;
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v278)) + (uint64_t)(v279 >> 4) * 144 + (v279 & 0xf)))) goto continue_b247;
                                            v279 = v279 + 1;
                                        }
                                        v279 = v261;
                                    continue_b247:
                                        v281 = (uint64_t)(v279 >> 4) * 144 + (uint64_t)v278 + ((uint64_t)(v279 & 0xf) << 3);
                                        v262 = v279;
                                        v265 = (void *)(v281 + 16);
                                    } while (v281 != (uint64_t)(*(uint32_u *)v123 & 0xfffffff) * 144 + *(uint64_u *)(v123 + 8));
                                    v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                                }
                            }
                        } else {
                            v282 = *(uint64_u *)&local_f8[40];
                            *(ptr_u *)local_1e8 = local_1f8;
                            *(uint64_u *)local_1f8 = v282;
                            *(ptr_u *)&local_1f8[8] = &local_89;
                            *(ptr_u *)&local_1e8[8] = (void *)sub_1444b9190;
                            *(ptr_u *)local_1d8 = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_1d8[8] = (void *)sub_140004380;
                            sub_1444b7390(*(uint16_u *)v209, ((struct s_140007b80_0 *)(local_1e8)));
                            v123 = *(uint64_u *)&local_f8[88];
                            v125 = ((struct s_1444b7aa0_40 *)(*(ptr_u *)&local_f8[56]));
                        }
                    }
                continue_b48:
                    v126 = *(uint64_u *)&local_160[16] + 1;
                } while (v126 < v125->f0x6_16);
            }
            v283 = *(uint32_u *)&local_f8[28] - 1;
            v122 = v283;
            v11 = v125->f0x2_16;
        } while ((uint16_t)v122 != 0);
    }
    v284 = v120->f0x68_64 + 1;
    v285 = atomic_add8(v284, 255);
    mfence();
    v286 = *(ptr_u *)&local_f8[8];
    v287 = *(uint32_u *)local_f8;
    if (v287 != 0) {
        v288 = ((uint64_t)v287 << 4) + ((uint64_t)v287 << 7);
        v289 = 0;
        do {
            v290 = ((char *)(v286)) + v289;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = ((char *)(v290)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = ((char *)(v290)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = ((char *)(v290)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = ((char *)(v290)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = ((char *)(v290)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = ((char *)(v290)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = ((char *)(v290)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = ((char *)(v290)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = ((char *)(v290)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = ((char *)(v290)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = ((char *)(v290)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = ((char *)(v290)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = ((char *)(v290)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = ((char *)(v290)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = ((char *)(v290)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v289 = v289 + 144;
        } while (v288 != v289);
        v286 = *(ptr_u *)&local_f8[8];
    }
    *(uint32_u *)&local_f8[4] = 0;
    if (v286 != NULL) {
        sub_144d9c130(((uint64_t)(v286)));
    }
    v306 = *(ptr_u *)&local_108[8];
    v307 = *(uint32_u *)local_108;
    if (v307 != 0) {
        v308 = ((uint64_t)v307 << 4) + ((uint64_t)v307 << 7);
        v309 = 0;
        do {
            v310 = ((char *)(v306)) + v309;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = ((char *)(v310)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = ((char *)(v310)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = ((char *)(v310)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = ((char *)(v310)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = ((char *)(v310)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = ((char *)(v310)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = ((char *)(v310)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = ((char *)(v310)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = ((char *)(v310)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = ((char *)(v310)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v321 = ((char *)(v310)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = ((char *)(v310)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = ((char *)(v310)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v324 = ((char *)(v310)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                *(uint8_t *)v324 = 128;
            }
            v325 = ((char *)(v310)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                *(uint8_t *)v325 = 128;
            }
            v309 = v309 + 144;
        } while (v308 != v309);
        v306 = *(ptr_u *)&local_108[8];
    }
    *(uint32_u *)&local_108[4] = 0;
    if (v306 != NULL) {
        sub_144d9c130(((uint64_t)(v306)));
    }
    v57 = *(ptr_u *)&local_118[8];
    v326 = *(uint32_u *)local_118;
    if (v326 == 0) {
        *(uint32_u *)&local_118[4] = 0;
    } else {
        v327 = ((uint64_t)v326 << 4) + ((uint64_t)v326 << 7);
        v328 = 0;
        do {
            v329 = ((char *)(v57)) + v328;
            if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                *(uint8_t *)v329 = 128;
            }
            v330 = ((char *)(v329)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                *(uint8_t *)v330 = 128;
            }
            v331 = ((char *)(v329)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                *(uint8_t *)v331 = 128;
            }
            v332 = ((char *)(v329)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                *(uint8_t *)v332 = 128;
            }
            v333 = ((char *)(v329)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                *(uint8_t *)v333 = 128;
            }
            v334 = ((char *)(v329)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                *(uint8_t *)v334 = 128;
            }
            v335 = ((char *)(v329)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                *(uint8_t *)v335 = 128;
            }
            v336 = ((char *)(v329)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                *(uint8_t *)v336 = 128;
            }
            v337 = ((char *)(v329)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                *(uint8_t *)v337 = 128;
            }
            v338 = ((char *)(v329)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                *(uint8_t *)v338 = 128;
            }
            v339 = ((char *)(v329)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                *(uint8_t *)v339 = 128;
            }
            v340 = ((char *)(v329)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                *(uint8_t *)v340 = 128;
            }
            v341 = ((char *)(v329)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                *(uint8_t *)v341 = 128;
            }
            v342 = ((char *)(v329)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                *(uint8_t *)v342 = 128;
            }
            v343 = ((char *)(v329)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = ((char *)(v329)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v328 = v328 + 144;
        } while (v327 != v328);
        v57 = *(ptr_u *)&local_118[8];
        *(uint32_u *)&local_118[4] = 0;
    }
L_b451:
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    return;
}
