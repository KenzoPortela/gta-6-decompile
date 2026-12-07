#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145793e30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_145793e30(struct s_145793e30_0 *a1)
{
    a1->f0x10_64 = 0x10000000100;
    sub_145793e50(a1); return;
}

void sub_145793e50(struct s_145793e50_0 *a1)
{
    uint64_t v1, v6, v16, v17, v20;
    uint8_t v2, v3, v18;
    struct class_1461e0498 *v4, *v5;
    struct class_1461e0498 *v7, *v8;
    struct class_1461e0498 *v9, *v10;
    struct class_1461e0498 *v11, *v12;
    struct class_1461e0498 *v13, *v14;
    struct s_145793e50_32 *v15;
    int32_t v19;
    struct class_1461e0498 *v21, *v22;
    struct class_1461e0498 *v23, *v24;
    uint64_t local_70;
    uint8_t local_66[14];
    uint128_t local_58;

    v1 = sub_1406c7060();
    sub_14501f4a0(local_66, 0, 256, 256, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_66[7] = 16;
    v2 = *(uint8_t *)&local_66[13];
    local_58 = 0;
    v3 = v2 | 0x10;
    *(uint8_t *)&local_66[13] = v3;
    v4 = (struct class_1461e0498 *)a1->f0x20_64;
    local_70 = 0;
    v5 = (struct class_1461e0498 *)sub_141647940(0, &local_70, v4, local_66, &local_58, 0, 136, 0);
    if (v5 != NULL) {
        a1->f0x28_64 = sub_1416471a0(v5, a1->f0x28_64);
    }
    a1->f0x20_64 = (uint64_t)v5;
    local_58 = 0;
    *(uint8_t *)&local_66[7] = 34;
    *(uint8_t *)&local_66[13] = v3;
    v6 = (uint8_t)v1 != 0 ? (uint64_t)0x280004 : 0x80005;
    v7 = (struct class_1461e0498 *)a1->f0x30_64;
    local_70 = 0;
    v8 = (struct class_1461e0498 *)sub_141647940(v6, &local_70, v7, local_66, &local_58, 0, 136, 0);
    if (v8 != NULL) {
        a1->f0x40_64 = sub_1416471a0(v8, a1->f0x40_64);
    }
    a1->f0x30_64 = (uint64_t)v8;
    local_58 = 0;
    v9 = (struct class_1461e0498 *)a1->f0x38_64;
    local_70 = 0;
    v10 = (struct class_1461e0498 *)sub_141647940(v6, &local_70, v9, local_66, &local_58, 0, 136, 0);
    if (v10 != NULL) {
        a1->f0x48_64 = sub_1416471a0(v10, a1->f0x48_64);
    }
    a1->f0x38_64 = (uint64_t)v10;
    local_58 = 0;
    *(uint8_t *)&local_66[7] = 10;
    *(uint8_t *)&local_66[13] = v3;
    v11 = (struct class_1461e0498 *)a1->f0x50_64;
    local_70 = 0;
    v12 = (struct class_1461e0498 *)sub_141647940(v6, &local_70, v11, local_66, &local_58, 0, 136, 0);
    if (v12 != NULL) {
        a1->f0x60_64 = sub_1416471a0(v12, a1->f0x60_64);
    }
    a1->f0x50_64 = (uint64_t)v12;
    local_58 = 0;
    v13 = (struct class_1461e0498 *)a1->f0x58_64;
    local_70 = 0;
    v14 = (struct class_1461e0498 *)sub_141647940(v6, &local_70, v13, local_66, &local_58, 0, 136, 0);
    if (v14 != NULL) {
        a1->f0x68_64 = sub_1416471a0(v14, a1->f0x68_64);
    }
    a1->f0x58_64 = (uint64_t)v14;
    v15 = (struct s_145793e50_32 *)a1->f0x0_64;
    if (v15 == NULL) {
        v16 = sub_1406c7060();
        v17 = (uint8_t)v16 != 0 ? (uint64_t)0x310004 : 0x80005;
        v18 = 0;
    } else {
        v19 = v15->f0xc_32;
        v20 = sub_1406c7060();
        if (v19 < 2) {
            v17 = (uint8_t)v20 != 0 ? (uint64_t)0x310004 : 0x80005;
            v18 = 0;
        } else {
            v17 = a1->f0x8_32 == *(uint32_u *)(a1->f0x0_64 + 12) - 1 ? ((uint8_t)v20 != 0 ? (uint64_t)0x310004 : 0x80005) : 0;
            v18 = 1;
        }
    }
    *(uint8_t *)&local_66[7] = 34;
    *(uint8_t *)&local_66[13] = v3;
    local_58 = 0;
    v21 = (struct class_1461e0498 *)a1->f0x70_64;
    local_70 = 0;
    v22 = (struct class_1461e0498 *)sub_141647940(v17, &local_70, v21, local_66, &local_58, 0, 136, 0);
    if (v22 != NULL) {
        a1->f0x78_64 = sub_1416471a0(v22, a1->f0x78_64);
    }
    a1->f0x70_64 = (uint64_t)v22;
    if (v18 == 0) {
        *(uint128_u *)&a1->f0x80_64 = 0;
    } else {
        *(uint8_t *)&local_66[7] = 54;
        local_58 = 0;
        v23 = (struct class_1461e0498 *)a1->f0x80_64;
        local_70 = 0;
        v24 = (struct class_1461e0498 *)sub_141647940(0, &local_70, v23, local_66, &local_58, 0, 136, 0);
        if (v24 != NULL) {
            a1->f0x88_64 = sub_1416471a0(v24, a1->f0x88_64);
        }
        a1->f0x80_64 = (uint64_t)v24;
    }
    a1->f0xc_32 = 1;
    return;
}
