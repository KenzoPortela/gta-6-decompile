#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457bc810.h"

void sub_14173c420(struct class_14637bdf0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_14173c490(a1->f0x10_64);
    if ((uint8_t)sub_14173c4b0(a1) != 0) {
        a1->f0x108_8 = (a1->f0xcc_8 >> 5) & (uint8_t)v1;
        sub_14173c4f0(a1, a1->f0xa0_64, (uint8_t)v1);
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            sub_14173c4f0(a1, v2, (uint8_t)v1); return;
        }
    }
    return;
}

int8_t sub_14173c490(struct s_14173c490_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x18c_32 != 7;
}

int8_t sub_14173c4b0(struct class_14637bdf0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0xcc_32 == 0) {
        v1 = 0;
    } else {
        v2 = sub_14173c490(a1->f0x10_64);
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v1 = a1->f0xd0_8;
        }
    }
    return v1;
}

void sub_14173c4f0(struct class_14637bdf0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_14173c4f0_33 *v1;
    uint128_t v2, v7, v8, v13;
    struct s_144ebbed0_0 *v3;
    uint8_t v4, v17;
    uint32_t v5, v6, v9, v10, v11, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v29;
    int32_t v12;
    bool v20, v28;
    struct s_14173c4f0_42 *v30;
    struct s_14173c4f0_43 *v31;
    struct s_14173c4f0_44 *v32;
    struct s_14173c4f0_45 *v33;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_14173c4f0_33 *)((void * (*)(FD_ANYARGS))sub_14135ee10)(a2,   &v2);
    if (v1 == NULL) {
        return;
    }
    v1->f0x22_8 = v1->f0x22_8 | 8;
    v3 = (struct s_144ebbed0_0 *)sub_1454aa3e0(v1->f0x2c_32);
    v4 = 1;
    if (v3 != NULL) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v3, 0)   != 0) {
            v4 = (a1->f0xcf_8 & 2) == 0;
        }
    }
    v5 = a1->f0xcc_32;
    if ((v5 >> 26) & 1) {
        ((void (*)(FD_ANYARGS))sub_14173ca00)(v1, 0, 3,   &v2);
        v6 = a1->f0xcc_32;
    } else {
        v6 = v5;
    }
    if ((v6 >> 20) & 1) {
        ((void (*)(FD_ANYARGS))sub_14135fea0)(v1, v4, 2,   &v2);
    } else if ((v6 >> 21) & 1) {
        v7 = 0x3e800000;
        ((void (*)(FD_ANYARGS))sub_1405e8200)(v1, v7, v4, 2,   &v2);
    } else if ((v6 >> 22) & 1) {
        v8 = 0x3f800000;
        ((void (*)(FD_ANYARGS))sub_1405e8200)(v1, v8, v4, 2,   &v2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0xcc_32;
    if ((v9 >> 18) & 1) {
        ((void (*)(FD_ANYARGS))sub_14135fea0)(v1, v4 & (uint8_t)((v9 >> 20) & 1), 2,   &v2);
        v10 = 1;
        v11 = 0x7ffc3;
    } else {
        v10 = 0;
        v11 = ((v9 >> 24) & 1) | 0x7ffc2;
    }
    v12 = a1->f0xe0_32;
    if (v12 != 1) {
        sub_1457bc810(v1, insert128(v2, as_u32((float)(~(v12 >> 31) & v12) * 3.0f), 0, 32));
        __unknown("unlifted vcvtph2ps",   v1->f0xe2_16,   &v13);
        sub_1457bc870(v1, v13);
    }
    v14 = a1->f0xcc_32;
    if (a3 == 0) {
        v15 = 0;
        v16 = v14 & 0x10000;
        v17 = 0;
        v18 = 0;
    } else {
        v19 = v14 & 0x30000;
        v20 = v19 != 0;
        v21 = (v19 == 0 ? v19 : 3072) | v10;
        v22 = v14 & 0x10000;
        if (v22 != 0) {
            v23 = v21 | 0x1080;
            v24 = 64;
            v17 = 1;
        } else {
            v25 = v14 & 0x80000;
            v26 = v25 >> 19;
            v23 = v26 != 0 ? v21 | 0x1080 : v21;
            v24 = v25 >> 13;
            v17 = v26;
        }
        v27 = v14 << 9;
        v28 = (int16_t)v14 < 0;
        v10 = ((uint32_t)((v14 & 0xc000) != 0) << 15) | (v28 ? 0x10000 : v27 & 0x10000) | ((uint32_t)((v14 & 0x8100) != 0) << 17) | (((uint32_t)((v14 & 0x9000) != 0) << 13) | (((uint32_t)((v14 & 0x8400) != 0) << 8) | ((v23 & 0x1cbf) | v24) | (v28 ? 512 : (v14 >> 2) & 0x200)) | (v28 ? 0x4000 : (v14 << 1) & 0x4000));
        v15 = v28 ? 0x40000 : v27 & 0x40000;
        v16 = v22;
        v18 = (uint32_t)v20 << 5;
    }
    v29 = ((v10 & 0xfffbfffd) | v15) + ((uint64_t)((v16 != 0) | v17) << 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)local_3c = v11;
        if (v30->f0x8_8 != 0) {
            *(uint32_u *)&local_3c[4] = v29;
        } else {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_3c[4] = v29;
            if (v31->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_3c = v11;
        *(uint32_u *)&local_3c[4] = v29;
    }
    *(uint32_u *)&local_3c[8] = 0;
    sub_141360120(v1, 4, local_3c, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)local_48 = 32;
        if (v32->f0x8_8 != 0) {
            *(uint32_u *)&local_48[4] = v18;
        } else {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_48[4] = v18;
            if (v33->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_48 = 32;
        *(uint32_u *)&local_48[4] = v18;
    }
    *(uint32_u *)&local_48[8] = 0;
    sub_14135feb0(v1, 2, local_48, 0);
    return;
}
