#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_143e9c100(uint32_t a1, struct s_143e9c3d0_2 *a2, void *a3)
{
    struct s_143e9c100_32 *v1;
    uint32_t v2, v3, v9, v14, v16, v18, v25;
    uint64_t v4, v5, v7, v20, v22, v26, v27, v28, v29;
    void *v6, *v8, *v10, *v23, *v30;
    struct s_1451a42f0_0 *v11;
    struct s_143e9c100_33 *v12, *v15;
    struct s_143e9c100_34 *v13, *v17, *v24;
    uint8_t v19;
    struct s_143e9c100_35 *v21;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[17];

    sub_144f61f00(&local_54);
    v1 = (struct s_143e9c100_32 *)sub_144f61f30(local_54);
    local_60 = 0x75ce946a9cd108ad;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x9cd108ad;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x75ce946a9cd108ad) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x75ce946a9cd108ad && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9c1c9;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_143e9c1c9:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x75ce946a9cd108ad);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_50, &local_60);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_143e9c100_33 *)sub_143339950(*(uint64_u *)&g_14abb75a0, a1);
    if (v12 == NULL) {
        v13 = *(ptr_u *)a3;
        if (v13 == NULL) {
            sub_1414a2360(a3, sub_140aeb590(0, 0, v11));
            v13 = *(ptr_u *)a3;
        } else {
            v13->f0x8_32 = 0;
        }
        *(ptr_u *)a3 = v13;
        return 0;
    }
    v14 = v12->f0xc_32;
    if (a2 == NULL) {
        v15 = v12;
    } else {
        v15 = (struct s_143e9c100_33 *)sub_143e9c3d0(v14, v12->f0x10_64, a2);
        if (v15 != NULL) {
            v16 = v15->f0x4_32;
            v17 = *(ptr_u *)a3;
            if (v17 == NULL || v17->f0xc_32 < v16) {
                sub_1414a2360(a3, sub_140aeb590(v16, v16, v11));
                v17 = *(ptr_u *)a3;
                if (v17 == NULL) {
                    return 0;
                }
                v18 = v17->f0x8_32;
            } else {
                v17->f0x8_32 = v16;
                v18 = v16;
            }
            v19 = 1;
            if (v18 == 0) {
                return v19;
            }
            v20 = 0;
            do {
                if (v20 >= v15->f0x4_32) {
                    return v19;
                }
                v21 = *(ptr_u *)(v15->f0x8_64 + (v20 << 3));
                v22 = v20 + 1;
                v23 = (void *)v17 + v17->f0x10_32 * (uint32_t)v20;
                *(uint64_u *)(v23 + 40) = v21->f0x0_64;
                *(uint8_t *)(v23 + 48) = v21->f0x8_8;
                *(uint32_u *)(v23 + 52) = v21->f0x24_32;
                v17 = *(ptr_u *)a3;
                v20 = v22;
            } while (v20 < v17->f0x8_32);
            return v19;
        }
    }
    v24 = *(ptr_u *)a3;
    if (v24 == NULL || v24->f0xc_32 < v14) {
        ((uint64_t (*)(FD_ANYARGS))sub_1414a2360)(a3, sub_140aeb590(v14, v14, v11),   &v15);
        v24 = *(ptr_u *)a3;
        if (v24 == NULL) {
            return 0;
        }
        v25 = v24->f0x8_32;
    } else {
        v24->f0x8_32 = v14;
        v25 = v14;
    }
    v19 = 1;
    if (v25 == 0) {
        return v19;
    }
    v26 = 0;
    v27 = 0;
    do {
        if (v26 >= v12->f0xc_32) {
            return v19;
        }
        v30 = (void *)v24 + v24->f0x10_32 * (uint32_t)v26;
        v28 = v12->f0x10_64 + v27;
        v29 = v26 + 1;
        *(uint64_u *)(v30 + 40) = *(uint64_u *)v28;
        *(uint8_t *)(v30 + 48) = *(uint8_t *)(v28 + 8);
        *(uint32_u *)(v30 + 52) = *(uint32_u *)(v28 + 36);
        v24 = *(ptr_u *)a3;
        v26 = v29;
        v27 = v27 + 48;
    } while (v26 < v24->f0x8_32);
    return v19;
}

void *sub_143e9c3d0(uint32_t a1, void *a2, struct s_143e9c3d0_2 *a3)
{
    int32_t v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v6, v11, v12;
    struct s_143e9c3d0_32 *v4;
    void *v9, *v10;

    v1 = a3->f0x8_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = a3->f0x28_32;
    if (((a1 == 0) | (v2 == 0)) != 0) {
        return NULL;
    }
    v3 = a1;
    while (v2 != *(uint32_u *)a2) {
        if (v3 == 1) {
            return NULL;
        }
        a2 = a2 + 48;
        v3 = v3 - 1;
    }
    v4 = a2 + 32;
    if (v1 == 1) {
        return (void *)v4;
    }
    v5 = a3->f0x10_32;
    v6 = 1;
    do {
        v7 = *(uint32_u *)((void *)a3 + v5 * (uint32_t)v6 + 40);
        if (v7 == 0) goto continue_b17;
        v8 = v4->f0x4_32;
        if (v8 == 0) {
            return NULL;
        }
        v9 = (void *)v4->f0x8_64;
        v10 = *(ptr_u *)v9;
        if (v7 != *(uint32_u *)v10) {
            v11 = (uint64_t)v8 - 1;
            v12 = 0;
            do {
                if (v11 == v12) {
                    return NULL;
                }
                v10 = *(ptr_u *)(v9 + (v12 << 3) + 8);
                v12 = v12 + 1;
            } while (v7 != *(uint32_u *)v10);
            if (v12 >= v8) {
                return NULL;
            }
        }
        v4 = v10 + 32;
    continue_b17:
        v6 = v6 + 1;
    } while (v6 != (uint64_t)v1);
    return (void *)v4;
}

int32_t sub_143e9c470(uint32_t a1, struct s_143e9c3d0_2 *a2)
{
    struct s_143e9c470_32 *v1;
    uint32_t v2, v3;
    struct s_143e9c470_33 *v4;

    v1 = (struct s_143e9c470_32 *)sub_143339950(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        if (a2 == NULL) {
            v2 = v3;
        } else {
            v4 = (struct s_143e9c470_33 *)sub_143e9c3d0(v3, v1->f0x10_64, a2);
            if (v4 == NULL) {
                v2 = v3;
            } else {
                v2 = v4->f0x4_32;
            }
        }
    }
    return v2;
}
