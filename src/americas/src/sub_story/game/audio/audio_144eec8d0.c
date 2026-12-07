#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eec8d0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14004c8a0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"

void sub_144eec8d0(void *a1, void *a2, void *a3)
{
    sub_144eec8e0(a1 + 0x12300, a2, a3); return;
}

void sub_144eec8e0(void *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v11, *v14, *v17, *v18, *v20, *v22, *v30;
    uint32_t v4, v10, v12, v13, v15, v16, v19, v23, v29;
    uint64_t v5, v6, v8, v9, v21, v24, v25, v27, v28;
    uint16_t v7, v26;

    v1 = a2 + 11;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v3 = a2 + 24;
    if (*(uint8_t *)v1 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)v3 & 0x7ff;
            v6 = (uint64_t)a1 + (v5 << 1) - 0xc100;
            v7 = *(uint16_u *)v6;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                *(uint16_u *)v6 = 0;
                v8 = (uint64_t)a1 + (v5 << 3) + 0xfffffffffffedd40;
                v9 = sub_144eecb20(v2, v5, *(uint64_u *)v8, v7);
                *(uint64_u *)v8 = v9;
            } else {
                v9 = *(uint64_u *)((uint64_t)a1 + (v5 << 3) + 0xfffffffffffedd40);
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
    if (*(uint8_t *)v14 != 0) {
        v15 = 0;
        do {
            v16 = *(uint32_u *)v3;
            v17 = *(ptr_u *)(a1 + ((uint64_t)(v16 & 0x7ff) << 3) - 0xe940);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v18 = (void *)g_1475e7570 + ((uint64_t)((int16_t)v16 < 0 ? 4 : (v16 >> 12) & 3) << 3);
            } else {
                v18 = v17 + 24;
            }
            v19 = v15 + 1;
            v3 = v3 + 4;
            *(v256_u *)(a3 + ((v16 >> 11) & 0x7fe0)) = *(v256_u *)*(uint64_u *)v18;
            v15 = v19;
        } while (v15 < *(uint8_t *)v14);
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
        v25 = (uint64_t)a1 + (v24 << 1) - 0xb240;
        v26 = *(uint16_u *)v25;
        if (v26 != 0) {
            *(uint16_u *)v25 = 0;
            v27 = (uint64_t)a1 + (v24 << 3) - 0xcdc0;
            v28 = sub_144eecb30(v2, v24, *(uint64_u *)v27, v26);
            *(uint64_u *)v27 = v28;
            v29 = *(uint32_u *)v22;
        } else {
            v28 = *(uint64_u *)(a1 + (v24 << 3) - 0xcdc0);
            v29 = v23;
        }
        if (v28 == 0) {
            v30 = (void *)&g_1475e7598;
        } else {
            v30 = (void *)(v28 + 56);
        }
        v21 = v21 + 1;
        *(v256_u *)(a3 + ((v29 >> 11) & 0x7fe0)) = *(v256_u *)*(uint64_u *)v30;
    } while ((uint32_t)v21 < *(uint8_t *)v20);
    return;
}

uint64_t sub_144eecb20(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    return sub_144eecb40(a1 + 0x12300, a2, a3, a4);
}

uint64_t sub_144eecb30(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    return sub_144eeccb0(a1 + 0x12300, a2, a3, a4);
}

void *sub_144eecb40(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v5, *v6, *v8;
    uint32_t v3;
    uint64_t v4, v7;
    uint8_t local_a8[64];
    uint8_t local_68[52];

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v2 = (void *)sub_144e32420(v1, (uint32_t)a4, 16);
    memcpy(v2, a3, a4);
    sub_140031190(v1, a2, v2, 0);
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = 0x1000100000001;
    *(uint64_u *)&local_68[32] = 0x100000000;
    *(uint64_u *)&local_68[40] = 0x100000000;
    *(uint32_u *)&local_68[48] = 0;
    v3 = (uint32_t)sub_144d9f3c0(39) >> 3;
    *(uint64_u *)local_a8 = 0x100000027;
    *(uint32_u *)&local_a8[8] = 5768;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = a4 / v3;
    v4 = *(uint64_u *)&g_149e1dac0;
    *(uint64_u *)&local_a8[28] = 0x100000000;
    if (__builtin_expect(!!(v4 <= (uint64_t)v2), 0)) {
        if (*(uint64_u *)&g_149e1dac8 + v4 > (uint64_t)v2) {
            v2 = v2 - v4 + *(uint64_u *)&g_149e1dad0;
        }
    }
    *(ptr_u *)&local_a8[40] = v2;
    v5 = a1 + (a2 << 5);
    v6 = v5 + 0x1fa20;
    v7 = sub_144d9deb0(39);
    v8 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)&local_a8[48] = v7;
    *(uint64_u *)&local_a8[52] = 0;
    *(uint32_u *)&local_a8[60] = 0;
    VCALL(v8, 70)(v8, local_68, local_a8, *(uint64_u *)(v5 + 0x1fa38));
    return v6;
}

void *sub_144eeccb0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v6, *v7, *v8;
    uint64_t v4, v9;
    uint32_t v5;
    struct s_144eeccb0_32 *v10;
    struct s_144eeccb0_33 *v11;
    uint8_t local_40[12];

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v2 = (void *)sub_144e32420(v1, (uint32_t)a4, 16);
    memcpy(v2, a3, a4);
    sub_14004c8a0(v1, a2, v2, 0);
    v3 = v2 - *(uint64_u *)&g_1475df1b8;
    v4 = *(uint64_u *)&g_1475df138;
    v5 = a4 + 15;
    v6 = a1 + (a2 << 6);
    v7 = v6 - 0xaec0;
    *(uint32_u *)(v6 - 0xaeb8) = (uint32_t)(a4 >> 4);
    v8 = v6 - 0xaeb4;
    v9 = v4 + (uint64_t)v3;
    *(uint16_u *)v8 = (*(uint32_u *)v8 & 0xfffff000) | 0x10;
    *(uint32_u *)(v6 - 0xaeac) = (uint32_t)(uint64_t)v3;
    *(uint64_u *)(v6 - 0xaea0) = 0;
    *(uint64_u *)local_40 = v9;
    *(uint32_u *)&local_40[8] = v5 & 0xfffffff0;
    v10 = *(ptr_u *)&g_148759d00;
    v11 = *(ptr_u *)(v6 - 0xae88);
    if (__builtin_expect(!!(v10->f0x18_8 != 0), 0)) {
        VCALL(v10, 17)(v10, local_40, v11);
    } else {
        v11->f0x0_64 = v9 + 0x10000000000000;
        v11->f0x8_64 = (uint64_t)(v5 >> 4) | 0x2403c00000000;
    }
    return v7;
}
