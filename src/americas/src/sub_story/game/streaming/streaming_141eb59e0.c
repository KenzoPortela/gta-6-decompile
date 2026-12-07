#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb59e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/streaming/streaming_141672460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb5d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141eb59e0(struct s_141eb59e0_0 *a1, struct s_141eb59e0_1 *a2)
{
    uint128_t xmm6;
    uint64_t rax;
    uint16_t v1, v9, v29, v36;
    uint128_t v2;
    struct s_141eb59e0_32 *v3;
    uint32_t v4, v10, v17, v33;
    void *v5, *v7, *v16, *v20, *v23, *v30, *v31;
    uint64_t v6, v8, v11, v12, v13, v14, v15, v18, v19, v21, v22, v28, v34;
    int32_t v24, v26, v35;
    bool v25;
    struct s_141eb59e0_33 *v27;
    struct s_141eb59e0_34 *v32;
    struct s_141d4f830_0 *v37;
    uint32_t local_78;
    uint8_t local_74[28];

    v1 = a2->f0x20_16;
    *(ptr_u *)&local_74[4] = a2;
    if (v1 == 0) {
        local_78 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = v_eq32x4(xmm6, xmm6);
        local_78 = (rax & 0xffffffffffffff00) | 1;
        v3 = (void *)a2 + 16;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = v4;
            v7 = (void *)a1->f0x18_64;
            v8 = v6 * 5;
            v9 = a1->f0x20_16;
            v10 = *(uint32_u *)(v5 + v6 * 20);
            if (a1->f0x10_8 == 0) {
                if (v9 == 0) goto L_b13;
                v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4);
                v12 = 0;
                while (*(uint32_u *)(v7 + v12) != v10) {
                    v12 = v12 + 20;
                    if (v11 == v12) goto L_b13;
                }
            } else {
                if (v9 == 0) goto L_b13;
                v13 = v9;
                v14 = (uint64_t)v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + v15 * 20);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = v17 < v10 ? (uint64_t)v16 + 20 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 == (uint64_t)v7 + (uint64_t)v9 * 20 || *(uint32_u *)v14 != v10) goto L_b13;
            }
            local_78 = 0;
            goto continue_b20;
        L_b13:
            a1->f0x10_8 = 0;
            if (v9 != a1->f0x22_16) {
                v18 = v9;
            } else {
                v19 = (uint64_t)v9 << 2;
                *(uint64_u *)&local_74[12] = v8;
                *(ptr_u *)&local_74[20] = v5;
                v20 = (void *)sub_144d9c140(4, (v19 + 64) * 5);
                v21 = v19 + ((uint64_t)v9 << 4);
                memcpy(v20, v7, v21);
                v22 = v21 + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint32_u *)v22 = 0;
                    *(uint128_u *)(v22 + 4) = v2;
                }
                *(uint32_u *)(v22 + 20) = 0;
                *(uint128_u *)(v22 + 24) = v2;
                *(uint32_u *)(v22 + 40) = 0;
                *(uint128_u *)(v22 + 44) = v2;
                *(uint32_u *)(v22 + 60) = 0;
                *(uint128_u *)(v22 + 64) = v2;
                *(uint32_u *)(v22 + 80) = 0;
                *(uint128_u *)(v22 + 84) = v2;
                *(uint32_u *)(v22 + 100) = 0;
                *(uint128_u *)(v22 + 104) = v2;
                *(uint32_u *)(v22 + 120) = 0;
                *(uint128_u *)(v22 + 124) = v2;
                *(uint32_u *)(v22 + 140) = 0;
                *(uint128_u *)(v22 + 144) = v2;
                *(uint32_u *)(v22 + 160) = 0;
                *(uint128_u *)(v22 + 164) = v2;
                *(uint32_u *)(v22 + 180) = 0;
                *(uint128_u *)(v22 + 184) = v2;
                *(uint32_u *)(v22 + 200) = 0;
                *(uint128_u *)(v22 + 204) = v2;
                *(uint32_u *)(v22 + 220) = 0;
                *(uint128_u *)(v22 + 224) = v2;
                *(uint32_u *)(v22 + 240) = 0;
                *(uint128_u *)(v22 + 244) = v2;
                *(uint32_u *)(v22 + 260) = 0;
                *(uint128_u *)(v22 + 264) = v2;
                *(uint32_u *)(v22 + 280) = 0;
                *(uint128_u *)(v22 + 284) = v2;
                *(uint32_u *)(v22 + 300) = 0;
                *(uint128_u *)(v22 + 304) = v2;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                v8 = *(uint64_u *)&local_74[12];
                a1->f0x22_16 = v9 + 16;
                a1->f0x18_64 = (uint64_t)v20;
                v18 = a1->f0x20_16;
                v5 = *(ptr_u *)&local_74[20];
                v7 = v20;
            }
            a1->f0x20_16 = v18 + 1;
            v23 = v7 + (uint64_t)(uint16_t)v18 * 20;
            *(uint32_u *)v23 = v10;
            *(uint128_u *)(v23 + 4) = *(uint128_u *)(v5 + (v8 << 2) + 4);
        continue_b20:
            v24 = v4 + 1;
            v25 = v24 >= v3->f0x10_16;
            v26 = v25 ? 0 : v24;
            v3 = v25 ? NULL : v3;
            v4 = v26;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    v27 = *(ptr_u *)&local_74[4];
    v28 = local_78;
    if (a1->f0x10_8 == 0) {
        v29 = a1->f0x20_16;
        if (v29 != 0) {
            v30 = (void *)a1->f0x18_64;
            sub_141eb5d50(v30, v30 + (uint64_t)v29 * 20, v29);
        }
        a1->f0x10_8 = 1;
    }
    if (v27->f0x38_16 != 0) {
        v31 = (void *)a1 + 40;
        v32 = (void *)v27 + 40;
        v33 = 0;
        do {
            v34 = v32->f0x8_64 + ((uint64_t)v33 << 3);
            *(uint32_u *)local_74 = *(uint32_u *)v34;
            if ((uint8_t)sub_141672460(v31, local_74, v34 + 4) == 0) {
                v28 = 0;
            }
            v35 = v33 + 1;
            if (v35 < v32->f0x10_16) {
                v33 = v35;
            } else {
                v33 = 0;
                v32 = NULL;
            }
        } while (((v32 != NULL) | (v33 != 0)) != 0);
    }
    if (a1->f0x28_8 == 0) {
        v36 = a1->f0x38_16;
        if (v36 != 0) {
            v37 = (struct s_141d4f830_0 *)a1->f0x30_64;
            sub_141d4f830(v37, (void *)v37 + ((uint64_t)v36 << 3), v36);
        }
        a1->f0x28_8 = 1;
    }
    *(uint128_u *)a1 = *(uint128_u *)v27;
    return (v28 & 0xffffffffffffff00) | ((uint8_t)v28 & 1);
}
