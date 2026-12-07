#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116e7c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"

int32_t sub_14116e7c0(struct s_14116e7c0_0 *a1, struct s_1406ee0b0_0 *a2)
{
    uint8_t v1, v2, v10, v11, v19, v26, v27, v29;
    uint32_t v3, v4, v9, v14, v18, v21, v25;
    uint64_t v5, v17, v22, v30, v31;
    void *v6, *v12, *v13, *v15, *v16, *v28;
    struct s_14116e7c0_33 *v7;
    uint16_t v8, v24;
    uint128_t v20;
    struct s_14116e7c0_32 *v23;
    uint8_t local_148[48];
    uint8_t local_118[92];
    uint8_t local_bc[4];
    uint8_t local_b8[7];
    uint8_t local_98[104];

    sub_140e51440(a2);
    v1 = a1->f0x38_64;
    v2 = (v1 >> 2) & 1;
    sub_14116eb70(local_118);
    *(uint128_t *)local_118 = *(uint128_t *)a1;
    *(uint128_t *)&local_118[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_118[68] = a1->f0x34_32;
    *(uint8_t *)&local_118[72] = 0;
    *(uint8_t *)&local_118[73] = v2;
    *(uint8_t *)&local_118[74] = a1->f0x30_8;
    v3 = a1->f0x40_32;
    *(uint32_u *)&local_118[64] = v3;
    *(uint8_t *)&local_118[75] = 1;
    *(uint32_u *)&local_118[76] = 0x42c80000;
    v4 = a1->f0x44_32;
    if (v4 != -1) {
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = *(ptr_u *)&g_14a9e88c0;
            v7 = *(ptr_u *)(v6 + (v5 << 3) + 3120);
            if (v7 != NULL) {
                v8 = v7->f0x8_16;
                v9 = v4 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 < v8) {
                    if ((v10 | v11) != 0) {
                        v12 = (void *)v7->f0x0_64;
                        if (v12 != NULL) {
                            *(uint32_u *)&local_118[84] = v4;
                            v13 = v12 + (uint64_t)v9 * 52;
                            v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v6 + ((uint64_t)*(uint16_u *)(v13 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v13 + 38) << 5) + 4);
                            v15 = *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
                            if (v15 != NULL) {
                                v16 = *(ptr_u *)v15;
                                if (v16 != NULL) {
                                    *(uint32_u *)&local_118[88] = *(uint32_u *)(v16 + (uint64_t)(v14 >> 16) * 52 + 20);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0x38_64;
    v18 = ((uint32_t)((v17 & 0x20004000000) == 0) << 6) | (*(uint32_u *)&local_118[40] & 0xffffffbf);
    *(uint32_u *)&local_118[40] = v18;
    if ((v3 >> 11) & 1) {
        *(uint64_u *)&local_118[32] = 0x7ffffffffffff;
    }
    v19 = v1 & 1;
    if (v19 != 0) {
        *(uint64_u *)&local_118[32] = 8;
    } else {
        *(uint32_u *)&local_118[40] = v18 | 8;
    }
    if (((uint8_t)v17 & 0x10) == 0) {
        *(uint8_t *)&local_118[52] = *(uint8_t *)&local_118[52] | 4;
    }
    if (((uint8_t)(v3 >> 11) & (popcnt32(v3) == 1)) == 0) {
        sub_14014cfe0(local_98);
        v20 = *(uint128_t *)&local_118[32];
        *(uint32_u *)&local_98[52] = (*(uint32_u *)&local_118[64] & 0x1000) | 0x2fff;
        *(uint128_t *)local_98 = *(uint128_t *)a1;
        *(uint32_u *)&local_98[16] = 0x41200000;
        *(uint128_u *)&local_98[20] = v20;
        *(uint32_u *)&local_98[100] = 0x40400000;
        sub_1403fc0d0(local_98, v19);
        if ((uint8_t)sub_14014cec0(local_98) != 0 && 0.0f > *(float_u *)&local_98[96]) {
            v21 = *(uint32_u *)&local_98[56];
            v22 = (uint64_t)v21 & 0xffff;
            if (v22 != 0xffff && (uint32_t)v22 <= 4799) {
                v23 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v22 << 3) + 3120);
                if (v23 != NULL) {
                    v24 = v23->f0x8_16;
                    v25 = v21 >> 16;
                    v26 = v24 != 0;
                    v27 = v23->f0x48_16 != 0;
                    if (v25 < v24) {
                        if ((v26 | v27) != 0) {
                            v28 = (void *)v23->f0x0_64;
                            if (v28 != NULL) {
                                v29 = *(uint8_t *)(v28 + (uint64_t)v25 * 52 + 43);
                                v30 = (uint64_t)local_148 + ((uint64_t)((uint32_t)v29 >> 5) << 2) + 112;
                                *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << (v29 & 0x1f));
                            }
                        }
                    }
                }
            }
        }
    }
    v31 = sub_14116eaf0(local_118);
    if ((uint8_t)v31 != 0) {
        sub_1406ee0b0(a2, 0, local_bc, *(uint16_u *)&local_b8[4], *(uint8_t *)&local_b8[6]);
        sub_14509a710(a2, 1, local_b8);
        v31 = (uint32_t)v31;
    }
    return v31;
}
