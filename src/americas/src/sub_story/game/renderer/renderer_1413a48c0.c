#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1b90.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1bb0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1413a48c0(struct s_1413a4900_0 *a1, void *a2)
{
    uint32_t local_14;

    *(uint32_u *)a2 = 0xffffffff;
    sub_1413a4980(a1, &local_14, a2);
    sub_1413a4900(a1, local_14, 0, 0); return;
}

void sub_1413a4900(struct s_1413a4900_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_24;

    if (a2 == 0) {
        return;
    }
    if (a4 == 0) {
        sub_140e81ae0(a1->f0xfa4_32, a1->f0xfa8_64, &local_24);
        if (local_24 == a2) {
            return;
        }
    }
    if ((uint8_t)sub_142ce1b80(*(uint64_u *)(a1->f0xfb8_64 + 56)) == 0) {
        sub_142ce1bb0(a1, a2, a3); return;
    }
    sub_142ce1b90(a1, a2, a3); return;
}

void sub_1413a4980(struct s_1413a4980_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v8, v12, v13, v14, v18, v19, v20;
    struct s_1413a4980_32 *v3;
    void *v4;
    struct s_1413a4980_34 *v6;
    uint64_t v9, v10, v15, v16, v21, v22, v23;
    struct s_1413a4980_35 *v11;
    struct s_1413a4980_36 *v17;
    struct class_146600350 *v24;
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0xf88_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)(v3->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v3->f0x8_32);
    v5 = *(uint32_u *)(sub_144f01400(*(uint32_u *)(v4 + 156)) + 752);
    v6 = (struct s_1413a4980_34 *)sub_142cf6230(v5, a1->f0x1248_32);
    if (v6 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v7 = v6->f0x0_32;
    if (v7 != 0) {
        v2 = v7;
        *(uint32_u *)a2 = v2;
        return;
    }
    *(uint16_u *)local_a18 = 0;
    *(uint8_t *)&local_a18[2] = 1;
    *(v256_u *)&local_a18[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[72] = 0;
    *(v256_u *)&local_a18[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a18[112] = 0;
    *(v256_u *)&local_a18[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[256] = 0;
    sub_144ed0120(local_a18, 0, v4);
    v8 = a1->f0x68_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    sub_144ed0120(local_a18, 1, v10);
    v14 = a1->f0xf18_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
        }
    }
    sub_144ed0120(local_a18, 2, v16);
    ((void * (*)(FD_ANYARGS))sub_144ed0150)(local_910, 2);
    *(ptr_u *)&local_a18[120] = local_910;
    if (v6->f0x10_16 == 0) {
        v20 = 0;
        *(uint32_u *)a2 = v20;
        return;
    }
    v21 = 0;
    v22 = 0;
    for (;;) {
        v23 = v6->f0x8_64 + v21;
        v24 = *(ptr_u *)v23;
        if (v24 == NULL) break;
        if ((uint8_t)sub_14519fae0(v24, local_a18) != 0) break;
        v22 = v22 + 1;
        if (v22 >= v6->f0x10_16) {
            v20 = 0;
            *(uint32_u *)a2 = v20;
            return;
        }
        v21 = v21 + 16;
    }
    *(uint32_u *)a3 = v22;
    v20 = *(uint32_u *)(v23 + 8);
    *(uint32_u *)a2 = v20;
    return;
}
