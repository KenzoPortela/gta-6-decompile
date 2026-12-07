#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400049a0.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"

void sub_144d9efc0(void *a1, void *a2, void *a3)
{
    sub_144d9efd0(a1 + 0x12780, a2, a3); return;
}

void sub_144d9efd0(void *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v11, *v14, *v17, *v18, *v20, *v22;
    uint32_t v4, v10, v12, v13, v15, v16, v19, v23, v29;
    uint64_t v5, v6, v8, v9, v21, v24, v25, v27, v28;
    uint16_t v7, v26;

    v1 = a2 + 11;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v3 = a2 + 24;
    if (*(uint8_t *)v1 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)v3 & 0x7ff;
            v6 = (uint64_t)a1 + (v5 << 1) - 0xc580;
            v7 = *(uint16_u *)v6;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                *(uint16_u *)v6 = 0;
                v8 = (uint64_t)a1 + (v5 << 3) + 0xfffffffffffed8c0;
                v9 = sub_144d9f1f0(v2, v5, *(uint64_u *)v8, v7);
                *(uint64_u *)v8 = v9;
            } else {
                v9 = *(uint64_u *)((uint64_t)a1 + (v5 << 3) + 0xfffffffffffed8c0);
            }
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v10 = *(uint32_u *)v3;
                v11 = (void *)g_1475e7540 + ((uint64_t)((int16_t)v10 < 0 ? 4 : (v10 >> 12) & 3) << 3);
                v12 = v10;
            } else {
                v11 = (void *)(v9 + 24);
                v12 = *(uint32_u *)v3;
            }
            v13 = v4 + 1;
            v3 = v3 + 4;
            *(v256_u *)(a3 + ((v12 >> 11) & 0x7fe0)) = *(v256_u *)*(uint64_u *)v11;
            v4 = v13;
        } while (v4 < *(uint8_t *)v1);
    }
    v14 = a2 + 13;
    if (__builtin_expect(!!(*(uint8_t *)v14 != 0), 0)) {
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)v3;
            v17 = *(ptr_u *)(a1 + ((uint64_t)(v16 & 0x7ff) << 3) - 0xedc0);
            if (v17 == NULL) {
                v18 = (void *)g_1475e7570 + ((uint64_t)((int16_t)v16 < 0 ? 4 : (v16 >> 12) & 3) << 3);
            } else {
                v18 = v17 + 24;
            }
            v19 = v15 + 1;
            v3 = v3 + 4;
            *(v256_u *)(a3 + ((v16 >> 11) & 0x7fe0)) = *(v256_u *)*(uint64_u *)v18;
            if (v19 >= *(uint8_t *)v14) break;
            v15 = v19;
        }
    }
    v20 = a2 + 15;
    if (*(uint8_t *)v20 == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = v3 + (v21 << 2);
        v23 = *(uint32_u *)v22;
        v24 = v23 & 0x7ff;
        v25 = (uint64_t)a1 + (v24 << 1) - 0xb6c0;
        v26 = *(uint16_u *)v25;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            *(uint16_u *)v25 = 0;
            v27 = (uint64_t)a1 + (v24 << 3) - 0xd240;
            v28 = sub_144d9f500(v2, v24, *(uint64_u *)v27, v26);
            *(uint64_u *)v27 = v28;
            v29 = *(uint32_u *)v22;
        } else {
            v28 = *(uint64_u *)(a1 + (v24 << 3) - 0xd240);
            v29 = v23;
        }
        v21 = v21 + 1;
        *(v256_u *)(a3 + ((v29 >> 11) & 0x7fe0)) = *(v256_u *)*(uint64_u *)(v28 == 0 ? (uint64_t)&g_1475e7598 : v28 + 56);
    } while ((uint32_t)v21 < *(uint8_t *)v20);
    return;
}

uint64_t sub_144d9f1f0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    return sub_144d9f200(a1 + 0x12780, a2, a3, a4);
}

void *sub_144d9f200(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v8, *v9, *v11;
    v256_t v3, v4, v5;
    uint32_t v6;
    uint64_t v7, v10;
    uint8_t local_a8[64];
    uint8_t local_68[52];

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v2 = (void *)sub_144d9f3e0(v1, (uint32_t)a4, 16);
    if (__builtin_expect(!!(a4 != 128), 0)) {
        memcpy(v2, a3, a4);
    } else {
        v3 = *(v256_u *)a3;
        v4 = *(v256_u *)(a3 + 32);
        v5 = *(v256_u *)(a3 + 64);
        *(v256_u *)(v2 + 96) = *(v256_u *)(a3 + 96);
        *(v256_u *)(v2 + 64) = v5;
        *(v256_u *)(v2 + 32) = v4;
        *(v256_u *)v2 = v3;
    }
    sub_140004430(v1, a2, v2, 0);
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = 0x1000100000001;
    *(uint64_u *)&local_68[32] = 0x100000000;
    *(uint64_u *)&local_68[40] = 0x100000000;
    *(uint32_u *)&local_68[48] = 0;
    v6 = (uint32_t)sub_144d9f3c0(39) >> 3;
    *(uint64_u *)local_a8 = 0x100000027;
    *(uint32_u *)&local_a8[8] = 5768;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = a4 / v6;
    v7 = *(uint64_u *)&g_149e1dac0;
    *(uint64_u *)&local_a8[28] = 0x100000000;
    if (__builtin_expect(!!(v7 <= (uint64_t)v2), 0)) {
        if (*(uint64_u *)&g_149e1dac8 + v7 > (uint64_t)v2) {
            v2 = v2 - v7 + *(uint64_u *)&g_149e1dad0;
        }
    }
    *(ptr_u *)&local_a8[40] = v2;
    v8 = a1 + (a2 << 5);
    v9 = v8 + 0x1fa20;
    v10 = sub_144d9deb0(39);
    v11 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)&local_a8[48] = v10;
    *(uint64_u *)&local_a8[52] = 0;
    *(uint32_u *)&local_a8[60] = 0;
    VCALL(v11, 70)(v11, local_68, local_a8, *(uint64_u *)(v8 + 0x1fa38));
    return v9;
}

int32_t sub_144d9f3c0(int8_t a1)
{
    if (a1 < 1) {
        return 0;
    }
    return *(uint32_u *)(g_1461ed5b8 + ((uint64_t)(uint8_t)(a1 - 1) << 2));
}

void *sub_144d9f3e0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_144d9f400(a1, a2, a3);
    sub_144d9f420(v1);
    return v1;
}

uint64_t sub_144d9f400(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144d9f410(a1, a2, a3);
}

uint64_t sub_144d9f410(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144d9f450(a1 + 0x12780, a2, a3);
}

uint64_t sub_144d9f420(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = (uint64_t)(uint32_t)((a1 - *(uint64_u *)&g_1475df1b8) / *(uint32_u *)&g_1475df1cc) * 88;
    v2 = *(uint64_u *)&g_1475df1c0 + v1 + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return v1;
}

uint64_t sub_144d9f450(struct s_144d9f450_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1400049b0_16 *v3;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v2 = sub_1400049a0(v1, a2, a3);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (struct s_1400049b0_16 *)a1->f0x88_64;
        a1->f0x88_64 = sub_1400049b0(v1, &local_30, &local_38);
        v4 = local_38;
        a1->f0x90_64 = local_30 + v4;
        a1->f0x98_32 = v4;
        v2 = sub_1400049a0(v1, a2, a3);
        if (v3 != NULL) {
            sub_144d9f4f0(v1, v3);
        }
    }
    return v2;
}

void sub_144d9f4f0(struct s_144da9f80_0 *a1, struct s_144da9f80_1 *a2)
{
    sub_144da9f80(a1, a2); return;
}

uint64_t sub_144d9f500(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    return sub_144d9f510(a1 + 0x12780, a2, a3, a4);
}

void *sub_144d9f510(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v6, *v7, *v8;
    uint64_t v4, v9;
    uint32_t v5;
    struct s_144d9f510_32 *v10;
    struct s_144d9f510_33 *v11;
    uint8_t local_40[12];

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    v2 = (void *)sub_144d9f3e0(v1, (uint32_t)a4, 16);
    memcpy(v2, a3, a4);
    sub_140006b10(v1, a2, v2, 0);
    v3 = v2 - *(uint64_u *)&g_1475df1b8;
    v4 = *(uint64_u *)&g_1475df138;
    v5 = a4 + 15;
    v6 = a1 + (a2 << 6);
    v7 = v6 - 0xb340;
    *(uint32_u *)(v6 - 0xb338) = (uint32_t)(a4 >> 4);
    v8 = v6 - 0xb334;
    v9 = v4 + (uint64_t)v3;
    *(uint16_u *)v8 = (*(uint32_u *)v8 & 0xfffff000) | 0x10;
    *(uint32_u *)(v6 - 0xb32c) = (uint32_t)(uint64_t)v3;
    *(uint64_u *)(v6 - 0xb320) = 0;
    *(uint64_u *)local_40 = v9;
    *(uint32_u *)&local_40[8] = v5 & 0xfffffff0;
    v10 = *(ptr_u *)&g_148759d00;
    v11 = *(ptr_u *)(v6 - 0xb308);
    if (__builtin_expect(!!(v10->f0x18_8 != 0), 0)) {
        VCALL(v10, 17)(v10, local_40, v11);
    } else {
        v11->f0x0_64 = v9 + 0x10000000000000;
        v11->f0x8_64 = (uint64_t)(v5 >> 4) | 0x2403c00000000;
    }
    return v7;
}
