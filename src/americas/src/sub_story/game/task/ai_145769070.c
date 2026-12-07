#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769070.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/task/ai_141529680.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145767dc0.h"
#include "americas/src/sub_story/game/task/ai_145769450.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t sub_145769070(void *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    struct s_140c275f0_0 *v1;
    struct s_145769070_32 *v2;
    uint32_t v3, v5, v8, v12, v14, v22, v31;
    uint64_t v4, v6, v7, v10, v11, v15, v19, v20, v24, v25, v29, v32, v33;
    void *v9, *v13, *v23, *v26, *v28, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49;
    struct s_145769070_33 *v16;
    uint16_t v17;
    struct s_145769070_34 *v18;
    struct s_145769070_36 *v21;
    uint8_t v27;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145769070_32 *)sub_140c275f0(v1, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a5;
    *(uint32_u *)&local_c8[12] = a2;
    *(uint128_t *)local_b8 = 0;
    if (v3 != 0) {
        v4 = v3;
        do {
            *(ptr_u *)local_c8 = a4;
            sub_141529680(local_b8, local_a8, a4 + 8, local_c8);
            a4 = a4 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = v2->f0x78_16 + (uint32_t)v2->f0x76_16;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = *(uint32_u *)local_b8;
            v9 = *(ptr_u *)&local_b8[8];
            v10 = v2->f0x38_64 + v7;
            v11 = *(uint64_u *)v10;
            *(uint64_u *)local_c8 = v11;
            if ((uint32_t)sub_145769450(v8, v9, v11) == -1) goto continue_b10;
            sub_1415296e0(local_b8, local_a8, local_c8);
            v12 = *(uint32_u *)&local_a8[12];
            v13 = *(ptr_u *)local_a8;
            v14 = v12 & 0xf;
            v15 = v12 >> 4;
            if (*(uint8_t *)&local_a8[16] == 1) {
                *(uint64_u *)(v13 + v15 * 272 + (v14 << 4) + 16) = v11;
            }
            v16 = *(ptr_u *)(v13 + v15 * 272 + (v14 << 4) + 24);
            v16->f0x12_16 = *(uint16_u *)(v10 + 12);
            v16->f0x10_16 = *(uint16_u *)(v10 + 20);
        continue_b10:
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    v17 = v2->f0x70_16;
    v18 = (struct s_145769070_34 *)sub_141529660();
    v19 = (uint64_t)&local_a8[15] & 0xfffffffffffffff0;
    if (v19 != 0) {
        *(ptr_u *)v19 = v2;
    }
    *(ptr_u *)&local_a8[80] = (void *)sub_145767dc0;
    *(ptr_u *)&local_a8[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a8[96] = (void *)sub_145955790;
    v20 = sub_141bd51b0(v18, *(uint32_u *)&local_c8[12], v17, sub_140c271f0, v2, local_a8) + 8;
    v21 = *(ptr_u *)((void *)v18 + ((uint64_t)*(uint16_u *)v20 << 3) + 0xa828);
    if (v21 != NULL) {
        v22 = v21->f0x4_32;
        if (v22 != 0) {
            v23 = (void *)v21->f0x8_64;
            v24 = ((uint64_t)v22 << 1) + ((uint64_t)v22 << 2);
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = *(uint8_t *)(v26 + 4);
                v2 = (struct s_145769070_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v27);
                if ((uint8_t)sub_1417b3e80((uint32_t)(uint64_t)v2, 4) == 4) {
                    v28 = *(ptr_u *)(v18->f0xb030_64 + 0x8878);
                    VCALL(v28, 0)(v28, *(uint16_u *)v20, *(uint16_u *)v26, *(uint16_u *)(v26 + 2), v27);
                }
                v25 = v25 + 6;
            } while (v24 != v25);
        }
    }
    v29 = *(uint64_u *)&local_a8[96];
    if (v29 != 0) {
        ((fn_t)v29)(v19);
    }
    v30 = *(ptr_u *)&local_b8[8];
    v31 = *(uint32_u *)local_b8;
    if (v31 != 0) {
        v32 = (uint64_t)v31 * 272;
        v33 = 0;
        do {
            v34 = v30 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v34 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 272;
        } while (v32 != v33);
    }
    if (v30 == NULL) {
        return (uint32_t)v17;
    }
    sub_144d9c130(v30);
    return (uint32_t)v17;
}
