#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144ae1ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_144ae1ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ae1ab0(struct s_144ae1ab0_0 *a1, struct s_144ae1ab0_1 *a2)
{
    int32_t v1, v4, v13, v16, v19;
    uint32_t v2, v3, v9, v15, v18, v21, v25;
    uint64_t v5, v7, v10, v11, v22;
    int64_t v6, v14;
    uint128_t v8;
    struct s_144ae1ca0_0 *v12;
    struct s_144ae1ab0_32 *v17;
    float v20;
    struct s_144ae1ab0_33 *v23;
    uint8_t v24;
    struct s_144ae1ab0_34 *v26;
    uint8_t local_258[40];
    uint8_t local_230[324];
    uint8_t local_e8[164];

    *(uint32_u *)&local_230[320] = 0;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = a2->f0xa0_32;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v4 = v2 - v3;
    if ((int32_t)a2->f0xa0_32 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = *(uint64_u *)((void *)a2 + (v6 << 3));
            if (v7 == 0) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, v7)   != 0) {
                v8 = VCALL(a1, 15)(a1, v7);
                v9 = v5 + 1;
                *(uint32_u *)&local_230[320] = v9;
                v10 = (uint64_t)local_258 + ((int64_t)(int32_t)v5 << 4);
                *(uint64_u *)(v10 + 40) = v7;
                *(uint32_u *)(v10 + 48) = v8;
                v5 = v9;
            }
        continue_b7:
            v6 = v6 + 1;
        } while (v6 < (int32_t)a2->f0xa0_32);
    }
    if ((int32_t)v5 > v4) {
        v11 = (int32_t)v5;
        sub_1421feca0(local_230, local_258 + (v11 << 4) + 40, v11);
    }
    v12 = (struct s_144ae1ca0_0 *)a2->f0xa8_64;
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)&local_230[320];
    if (v13 < 1 || v2 == v3) {
        return;
    }
    v14 = 0;
    v15 = v4;
    v16 = v13;
    do {
        *(uint32_u *)&local_e8[160] = 0;
        v17 = *(ptr_u *)(local_258 + (v14 << 4) + 40);
        v18 = v17->f0x9c_32;
        sub_144ae1ca0(v12, local_e8, v18);
        v19 = *(uint32_u *)&local_e8[160];
        if (v19 >= 1) {
            v20 = a1->f0x24_f32;
            v21 = a1->f0xc_32;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(local_258 + (v22 << 3) + 368);
                if (v23 == NULL) goto continue_b23;
                if (v23->f0x4_32 == v21) goto continue_b27;
                v24 = v23->f0x8_32;
                if ((v24 & 2) != 0) goto continue_b27;
                if ((v24 & 1) != 0) {
                    if (v23->f0xc_f32 >= v20) goto continue_b27;
                }
            continue_b23:
                v22 = v22 + 1;
            } while ((uint64_t)v19 != v22);
        }
        if ((a1->f0x18_8 & 1) == 0) {
            v25 = v18;
        } else {
            sub_144ae1cf0(v12, v18);
            v25 = v17->f0x9c_32;
        }
        v26 = (struct s_144ae1ab0_34 *)sub_144ae1d40(v12, v25, a1->f0xc_32);
        v26->f0xc_32 = a1->f0x24_32;
        v26->f0x8_32 = a1->f0x18_32;
        VCALL(a1, 11)(a1, v17);
        v16 = *(uint32_u *)&local_230[320];
        v15 = v15 - 1;
    continue_b27:
        v14 = v14 + 1;
    } while (v14 < v16 && v15 != 0);
    return;
}

void sub_144ae1ca0(struct s_144ae1ca0_0 *a1, struct s_144ae1ca0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v6;
    int32_t v5;
    uint32_t v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)v1 << 4;
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    v5 = a2->f0xa0_32;
    do {
        v6 = v3 + v4;
        if (*(uint32_u *)v6 == a3) {
            v7 = v5 + 1;
            a2->f0xa0_32 = v7;
            *(ptr_u *)((void *)a2 + ((int64_t)v5 << 3)) = v6;
            v3 = (void *)a1->f0x0_64;
            v5 = v7;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    return;
}

void sub_144ae1cf0(struct s_144ae1cf0_0 *a1, uint32_t a2)
{
    uint16_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    int32_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + ((uint64_t)v2 << 4);
        if (*(uint32_u *)v4 == a2) {
            v2 = v2 - (uint8_t)sub_144ae1ec0(a1, a2, *(uint32_u *)(v4 + 4));
            v3 = a1->f0x8_16;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while ((int32_t)v2 < v3);
    return;
}

void *sub_144ae1d40(struct s_144ae1d40_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v4, *v9, *v10, *v11, *v13, *v14;
    uint64_t v3, v6, v7, v8, v12;
    uint32_t v5;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != a1->f0xa_16), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(4, v5 << 4);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (v1 != 0) {
            v7 = (uint32_t)v1 << 4;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 == NULL) goto continue_b9;
                v10 = v2 + v8;
                *(uint64_u *)v9 = *(uint64_u *)v10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v6 == 0) {
                    *(uint32_u *)(v9 + 8) = 0;
                }
                *(uint32_u *)(v9 + 8) = *(uint32_u *)(v10 + 8);
                *(uint32_u *)(v9 + 12) = *(uint32_u *)(v10 + 12);
            continue_b9:
                v8 = v8 + 16;
            } while (v7 != v8);
        }
        v11 = v4 + ((uint32_t)v1 << 4);
        v12 = 0;
        do {
            v13 = v11 + v12;
            if (v13 == NULL) goto continue_b16;
            *(uint32_u *)v13 = 0x1ffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)(v13 + 8) = 0;
            }
        continue_b16:
            v12 = v12 + 16;
        } while (v12 != 256);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    a1->f0x8_16 = v3 + 1;
    v14 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    *(uint32_u *)v14 = a2;
    *(uint32_u *)(v14 + 4) = a3;
    return v14;
}
