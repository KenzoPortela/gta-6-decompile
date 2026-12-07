#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f58230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_143f58230(struct s_143f58230_0 *a1)
{
    sub_143f58290(a1->f0x0_32, a1->f0x4_8);
    return 1;
}

uint8_t sub_143f58250(void *a1)
{
    struct s_143f58250_16 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = *(ptr_u *)(g_14a951468 + ((uint64_t)*(uint32_u *)a1 << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + (v5 << 2)) != 0;
        if (v6) break;
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v6;
}

void sub_143f58290(uint32_t a1, uint64_t a2)
{
    struct s_143f58290_32 *v1;
    uint16_t v2, v5, v8, v11, v12;
    uint32_t v3, v4, v10;
    uint8_t v6;
    struct s_145560970_0 *v7;
    uint64_t v9;
    uint8_t local_c8[18];
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(ptr_u *)(g_14a951468 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if ((uint8_t)a2 < 2) {
        *(ptr_u *)local_c8 = v1;
        *(uint16_u *)&local_c8[8] = v2;
        *(uint32_u *)&local_c8[12] = a1;
        *(uint16_u *)&local_c8[16] = v2;
        (void)(atomic_xchg16((uint64_t)&v1->f0x20_16, 0));
        v3 = v2;
        v4 = v2;
    } else {
        v5 = (uint32_t)(v2 + ((uint64_t)(uint8_t)a2 << 2) - 1) / ((uint32_t)(uint8_t)a2 << 2);
        *(ptr_u *)local_c8 = v1;
        *(uint16_u *)&local_c8[8] = v2;
        *(uint32_u *)&local_c8[12] = a1;
        *(uint16_u *)&local_c8[16] = v5;
        v1->f0x20_16 = 0;
        v6 = (uint8_t)a2 - 1;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            *(uint128_t *)local_88 = 0;
            *(uint64_u *)&local_88[16] = 5;
            *(uint32_u *)&local_88[24] = 4;
            *(uint64_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[8] = 4;
            *(ptr_u *)local_a8 = local_c8;
            *(ptr_u *)&local_a8[8] = (void *)sub_143f58430;
            *(ptr_u *)&local_a8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_ac, local_a8, local_88);
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = *(uint16_u *)&local_c8[16];
        v1 = *(ptr_u *)local_c8;
        v4 = *(uint16_u *)&local_c8[8];
    }
    v8 = atomic_add16((uint64_t)&v1->f0x20_16, (uint16_t)v3);
    v9 = ((uint64_t)v3 & 0xffffffffffff0000) | v8;
    for (;;) {
        if ((uint16_t)v9 >= (uint16_t)v4) break;
        v10 = v3 + (uint32_t)v9;
        sub_143f58490(v1, *(uint32_u *)&local_c8[12], v9, (uint16_t)(((uint16_t)v10 >= (uint16_t)v4 ? v4 : v10) - 1));
        v11 = *(uint16_u *)&local_c8[16];
        v1 = *(ptr_u *)local_c8;
        v12 = atomic_add16((uint64_t)&v1->f0x20_16, v11);
        v9 = v12;
        v4 = *(uint16_u *)&local_c8[8];
        v3 = v11;
    }
    return;
}

int16_t sub_143f58430(struct s_143f58430_0 *a1)
{
    uint16_t v1, v3, v4, v5, v8, v9, v11, v12;
    uint64_t v2, v6, v10;
    uint32_t v7;

    v1 = a1->f0x10_16;
    v2 = a1->f0x0_64 + 32;
    v3 = atomic_add16(v2, v1);
    v4 = a1->f0x8_16;
    if (v3 >= v4) {
        v5 = v4;
    } else {
        v6 = v3;
        v7 = v4;
        do {
            v8 = a1->f0x10_16 + (uint16_t)v6;
            sub_143f58490(a1->f0x0_64, a1->f0xc_32, v6, (uint16_t)((v8 >= (uint16_t)v7 ? v7 : (uint32_t)v8) - 1));
            v9 = a1->f0x10_16;
            v10 = a1->f0x0_64 + 32;
            v11 = atomic_add16(v10, v9);
            v12 = a1->f0x8_16;
            v6 = v11;
            v7 = v12;
        } while (v11 < v12);
        v5 = v12;
    }
    return v5;
}

void sub_143f58490(struct s_143f58490_0 *a1, uint32_t a2, uint16_t a3, uint16_t a4)
{
    void *v1, *v3, *v11, *v19, *v20;
    uint64_t v2;
    uint32_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v21, v22, v23, v25, v26, v27;
    struct s_143f58490_34 *v7;
    struct s_143f58490_33 *v15;
    struct s_143f58490_32 *v24;
    uint64_t local_60;
    uint128_t local_58;

    if (a3 > a4) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = a3;
    local_60 = a4;
    if (a2 == 4) {
        for (;;) {
            v3 = v1 + (v2 << 2);
            if (*(uint32_u *)v3 == 0) goto continue_b24;
            v4 = atomic_xchg32((uint64_t)v3, 0);
            if (v4 == 0) goto continue_b24;
            v5 = (uint32_t)v2 << 5;
            v6 = v4;
            do {
                v7 = *(ptr_u *)&g_1499aae10;
                v8 = ctz32(v6) | v5;
                v9 = v8 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & v7->f0x30_32) != 0 ? 0 : v9 * v7->f0x8_32 + v7->f0x0_64, &local_58);
                v10 = (v6 - 1) & v6;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v8 << 4)) = local_58;
                v6 = v10;
            } while (v6 != 0);
        continue_b24:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    } else if (a2 == 3) {
        for (;;) {
            v11 = v1 + (v2 << 2);
            if (*(uint32_u *)v11 == 0) goto continue_b17;
            v12 = atomic_xchg32((uint64_t)v11, 0);
            if (v12 == 0) goto continue_b17;
            v13 = (uint32_t)v2 << 5;
            v14 = v12;
            do {
                v15 = *(ptr_u *)&g_1499ab190;
                v16 = ctz32(v14) | v13;
                v17 = v16 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & v15->f0x30_32) != 0 ? 0 : v17 * v15->f0x8_32 + v15->f0x0_64, &local_58);
                v18 = (v14 - 1) & v14;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v16 << 4)) = local_58;
                v14 = v18;
            } while (v14 != 0);
        continue_b17:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    } else if (a2 != 2) {
        local_60 = local_60 + 1;
        do {
            v19 = v1 + (v2 << 2);
            if (*(uint32_u *)v19 != 0) {
                (void)(atomic_xchg32((uint64_t)v19, 0));
            }
            v2 = v2 + 1;
        } while (local_60 != v2);
    } else {
        for (;;) {
            v20 = v1 + (v2 << 2);
            if (*(uint32_u *)v20 == 0) goto continue_b10;
            v21 = atomic_xchg32((uint64_t)v20, 0);
            if (v21 == 0) goto continue_b10;
            v22 = (uint32_t)v2 << 5;
            v23 = v21;
            do {
                v24 = *(ptr_u *)&g_1499aad98;
                v25 = ctz32(v23) | v22;
                v26 = v25 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v26 << 2)) & v24->f0x30_32) != 0 ? 0 : v26 * v24->f0x8_32 + v24->f0x0_64, &local_58);
                v27 = (v23 - 1) & v23;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v25 << 4)) = local_58;
                v23 = v27;
            } while (v23 != 0);
        continue_b10:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
