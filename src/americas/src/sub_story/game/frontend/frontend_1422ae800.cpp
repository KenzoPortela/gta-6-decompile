#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae800.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_140c17910.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3620.h"
#include "americas/src/sub_story/game/frontend/StngPrev.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14599f9d0.h"

void sub_1422ae800(struct s_1422ae800_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        a3 = a1->f0x3c_32;
        if (a2 == 0) {
            a1->f0x3c_32 = 0;
            a1->f0x8_32 = v1 & 0xffffffdf;
        }
    }
    sub_1422af4b0(a2, (uint32_t)a3); return;
}

void sub_1422ae830(struct s_1422ae870_0 *a1, struct s_1422aedf0_2 *a2, void *a3)
{
    uint8_t local_48[48];

    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_1422aedf0(a1, ((struct s_1422aedf0_1 *)(local_48)), a2, a3);
    sub_1422ae870(a1, ((struct s_1422ae870_1 *)(local_48)));
    return;
}

void sub_1422ae870(struct s_1422ae870_0 *a1, struct s_1422ae870_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1422aed90(a1, ((struct s_140088aa0_34 *)(a2)));
    v1 = (a1->f0x8_8 & 1) == 0 ? (uint32_t)0x34e96a2d : 0xb8462278;
    a2->f0x10_32 = v1;
    v2 = a2->f0xc_32;
    v3 = a2->f0x28_32;
    local_1c = v1;
    v4 = a2->f0x18_64;
    v5 = a2->f0x14_32;
    local_20 = a2->f0x8_32;
    local_24 = a2->f0x4_32;
    local_28 = a2->f0x0_32;
    sub_14263bd30(&local_28, &local_24, &local_20, v5, v4, ((uint64_t)(&local_1c)), v2, v3);
    a1->f0x8_8 = a1->f0x8_8 & 0xfe;
    return;
}

void sub_1422ae8f0(struct s_1422aed90_0 *a1, struct s_1422aedf0_2 *a2, void *a3)
{
    uint8_t local_48[48];

    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_1422aedf0(a1, ((struct s_1422aedf0_1 *)(local_48)), a2, a3);
    sub_1422ae930(a1, ((struct s_1422ae930_1 *)(local_48)));
    return;
}

void sub_1422ae930(struct s_1422aed90_0 *a1, struct s_1422ae930_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_1422aed90(a1, ((struct s_140088aa0_34 *)(a2)));
    v1 = a2->f0x28_32;
    v2 = a2->f0xc_32;
    v3 = a2->f0x18_64;
    v4 = a2->f0x14_32;
    local_c = a2->f0x8_32;
    local_10 = a2->f0x0_32;
    sub_14263c080(&local_10, &local_c, v4, v3, v2, v1);
    return;
}

void sub_1422ae980(uint64_t a1, struct s_1422ae980_1 *a2)
{
    uint16_t v1, v22;
    void *v2, *v11, *v20, *v23, *v32, *v41;
    uint64_t v3, v6, v7, v9, v10, v19, v21, v24, v27, v28, v30, v31, v40, v42;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18, v25, v26, v29, v33, v34, v35, v36, v37, v39;
    uint128_t v17, v38;
    uint8_t local_c0[12];
    uint8_t local_b0[12];
    uint32_t local_a0;
    uint32_t local_9c;

    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    v1 = a2->f0x20_16;
    if (v1 != 0) {
        *(uint16_u *)&local_b0[8] = v1;
        *(uint16_u *)&local_b0[10] = v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = (uint64_t)v1 + 0x3fffffffffffffff;
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = v3 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v3 & 7) + 8;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v2)) + v9;
            v9 = v9 + 32;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
        } while (v7 != v10);
        *(ptr_u *)local_b0 = v2;
        v19 = (uint32_t)v1 << 2;
        v20 = (void *)a2->f0x18_64;
        v21 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v21) = *(uint32_u *)(((char *)(v20)) + v21);
            v21 = v21 + 4;
        } while (v19 != v21);
    }
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v22 = a2->f0x10_16;
    if (v22 != 0) {
        *(uint16_u *)&local_c0[8] = v22;
        *(uint16_u *)&local_c0[10] = v22;
        v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
        v24 = (uint64_t)v22 + 0x3fffffffffffffff;
        v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v26 = v_eq32x8(v25, v25);
        v27 = v24 & 0x3fffffffffffffff;
        v28 = v27 - ((uint32_t)v24 & 7) + 8;
        v29 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = 0;
        v31 = 0;
        do {
            v32 = ((char *)(v23)) + v30;
            v30 = v30 + 32;
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v26);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v26);
            v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v23,   v31,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
            v31 = v31 + 8;
        } while (v28 != v31);
        *(ptr_u *)local_c0 = v23;
        v40 = (uint32_t)v22 << 2;
        v41 = (void *)a2->f0x8_64;
        v42 = 0;
        do {
            *(uint32_u *)(((char *)(v23)) + v42) = *(uint32_u *)(((char *)(v41)) + v42);
            v42 = v42 + 4;
        } while (v40 != v42);
    }
    local_9c = a2->f0x4_32;
    local_a0 = a2->f0x0_32;
    sub_14263c110(((uint64_t)(&local_a0)), ((uint64_t)(&local_9c)), ((struct s_140123730_33 *)(local_c0)), ((struct s_140123730_33 *)(local_b0)));
    return;
}

void sub_1422aed50(struct s_1422aed50_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 3;
    return;
}

void sub_1422aed60(struct s_1422aed60_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 8;
    return;
}

void sub_1422aed70(struct s_1422aed70_0 *a1, uint32_t a2)
{
    a1->f0x38_32 = a2;
    a1->f0x8_8 = a1->f0x8_8 | 0x10;
    return;
}

void sub_1422aed80(struct s_1422aed80_0 *a1, uint32_t a2)
{
    a1->f0x3c_32 = a2;
    a1->f0x8_8 = a1->f0x8_8 | 0x20;
    return;
}

void sub_1422aed90(struct s_1422aed90_0 *a1, struct s_1422aed90_1 *a2)
{
    struct s_1422aed90_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_149e24e10));
    if ((uint8_t)sub_14006e640(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) != 0) {
        a2->f0xc_8 = a2->f0xc_8 | 1;
    }
    v2 = a1->f0x8_32;
    if (((uint8_t)v2 & 2) == 0) {
        v3 = v2;
    } else {
        a2->f0xc_8 = a2->f0xc_8 | 2;
        v4 = a1->f0x8_32 & 0xfffffffd;
        a1->f0x8_32 = v4;
        v3 = v4;
    }
    if ((v3 & 8) != 0) {
        a2->f0xc_8 = a2->f0xc_8 | 8;
        a1->f0x8_8 = a1->f0x8_8 & 0xf7;
    }
    return;
}

void sub_1422aedf0(struct s_1422aedf0_0 *a1, struct s_1422aedf0_1 *a2, struct s_1422aedf0_2 *a3, void *a4)
{
    struct s_1422aedf0_32 *v1;
    struct s_1422aedf0_33 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_40[8];
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = (struct s_1422aedf0_32 *)sub_144f21d00(a3);
    a2->f0x8_32 = a3->f0x134_32;
    a2->f0x0_32 = v1->f0x134_32;
    sub_141ac87d0(local_34);
    v2 = (struct s_1422aedf0_33 *)sub_1422aeee0(sub_140593f40(a3, local_34));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x134_32;
        sub_1422aef20(((struct s_1404fbb70_34 *)(v2->f0x298_64)), &local_38);
        v5 = local_38;
        v3 = v5 != 0 ? v5 : v4;
    }
    a2->f0x4_32 = v3;
    a2->f0x28_32 = *(uint32_u *)&g_14a943788 - *(uint32_u *)a4;
    if ((a1->f0x8_8 & 0x10) != 0) {
        a2->f0x14_32 = a1->f0x38_32;
        a1->f0x38_32 = 0;
        a1->f0x8_8 = a1->f0x8_8 & 0xef;
    } else {
        sub_1422aef40(local_40, a3);
        v6 = *(uint32_u *)local_40;
        a2->f0x14_32 = v6;
        if (v6 == 0) {
            sub_1422aefa0(local_40, a3);
            a2->f0x18_64 = *(uint64_u *)local_40;
        }
    }
    *(uint32_u *)a4 = 0;
    return;
}

void *sub_1422aeee0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_141ac87d0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1422aef20(struct s_1422aef20_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x134_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1422aef40(void *a1, void *a2)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[32];

    *(uint32_u *)a1 = 0;
    local_28 = (uint64_t)a1;
    v1 = (void *)sub_140593240(a2);
    if (v1 != NULL) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1422af120;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140c17910(v1, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1422aefa0(void *a1, void *a2)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[32];

    *(uint64_u *)a1 = 0;
    local_28 = (uint64_t)a1;
    v1 = (void *)sub_140593240(a2);
    if (v1 != NULL) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1422af000;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140c17910(v1, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

int32_t sub_1422af000(void *a1, void *a2)
{
    struct s_1422af000_32 *v1;
    uint8_t v2;
    struct s_1422af000_33 *v3;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_28;

    v1 = (struct s_1422af000_32 *)sub_1422af090(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x155_8;
    v3 = (struct s_1422af000_33 *)((struct class_146528770 *)((struct class_146528770 *)v1))->sub_140593e30();
    if (v2 != 1) {
        return 0;
    }
    if (!(v3->f0x0_f32 >= 64.0f)) {
        return 0;
    }
    if (!(v3->f0x4_f32 >= 64.0f)) {
        v4 = 0;
    } else {
        sub_1413b8950(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x198_64, &local_28);
        v5 = local_28;
        if (v5 == 0) {
            v4 = 0;
        } else {
            *(uint64_u *)*(uint64_u *)a1 = v5;
            v4 = 1;
        }
    }
    return v4;
}

void *sub_1422af090(void *a1)
{
    uint8_t local_14[4];

    sub_1422af0d0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_1422af0d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146851390;
    return;
}

uint64_t sub_1422af0e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c90 : 0;
}

uint64_t sub_1422af100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c8c : 0;
}

int32_t sub_1422af120(void *a1, void *a2)
{
    struct s_1422af120_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1422af120_32 *)sub_1422af170(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x198_32;
        if ((uint8_t)sub_140b853f0(v1->f0x190_64, v3, v1->f0x1dc_8) == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)*(uint64_u *)a1 = v3;
            v2 = 1;
        }
    }
    return v2;
}

void *sub_1422af170(void *a1)
{
    uint8_t local_14[4];

    sub_141cd3620(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

uint64_t sub_1422af1b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e6c : 0;
}

uint64_t sub_1422af1d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e68 : 0;
}

uint64_t sub_1422af1f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e64 : 0;
}

uint64_t sub_1422af210(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e60 : 0;
}

uint64_t sub_1422af230(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e5c : 0;
}

uint64_t sub_1422af250(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e58 : 0;
}

uint64_t sub_1422af270(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e54 : 0;
}

uint64_t sub_1422af290(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e50 : 0;
}

uint64_t sub_1422af2b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e4c : 0;
}

uint64_t sub_1422af2d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e48 : 0;
}

uint64_t sub_1422af2f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e44 : 0;
}

uint64_t sub_1422af310(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e40 : 0;
}

uint64_t sub_1422af330(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e3c : 0;
}

uint64_t sub_1422af350(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e38 : 0;
}

uint64_t sub_1422af370(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e34 : 0;
}

uint64_t sub_1422af390(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e30 : 0;
}

uint64_t sub_1422af3b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e2c : 0;
}

uint64_t sub_1422af3d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e28 : 0;
}

uint64_t sub_1422af3f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e24 : 0;
}

uint64_t sub_1422af410(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e20 : 0;
}

uint64_t sub_1422af430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e1c : 0;
}

uint64_t sub_1422af450(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e18 : 0;
}

uint64_t sub_1422af470(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e04 : 0;
}

uint64_t sub_1422af490(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e00 : 0;
}

void sub_1422af4b0(uint8_t a1, uint32_t a2)
{
    sub_14599f9d0(a1, a2); return;
}
