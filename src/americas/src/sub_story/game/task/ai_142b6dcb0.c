#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b6dcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc6930.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/animation/animation_1431a9600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_142b6dcb0(struct class_146333ee0 *a1)
{
    struct s_142ff01e0_0 *v1;
    struct s_142ff01e0_3 *v2;
    uint16_t v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_142ff01e0_0 *)sub_140ded9c0(a1->f0x278_32);
    if (v1 != NULL) {
        v2 = (struct s_142ff01e0_3 *)sub_142b6e0a0(a1);
        if (v2 != NULL) {
            v3 = a1->f0x2d4_32;
            ((void (*)(FD_ANYARGS))sub_141fc6930)(a1,   &v4);
            v5 = sub_142ff01e0(v1, sub_142b6e0f0(a1), v4, v2, !((v3 >> 8) & 1));
            if ((uint8_t)v5 != 0) {
                a1->f0x2d5_8 = a1->f0x2d5_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_142b6dd40(struct s_142b6dd40_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v25, *v32, *v33;
    uint32_t v2, v3, v26, v28, v29, v30;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v24, v27, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23, v34;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 6);
    a1->f0x10_64 = v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 448);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 448) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 384) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 320) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 256) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 192) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 128) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 512;
    } while (v6 != v11);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v24 = ((uint64_t)v2 << 6) + (uint64_t)v1;
    v25 = v1;
    do {
        v26 = *(uint32_u *)v25;
        if (v26 == 0) goto continue_b27;
        v27 = a1->f0x10_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (void *)(v27 + (v31 << 6));
        if (*(uint32_u *)v32 != 0) {
            v33 = (void *)(v27 + 64);
            do {
                v31 = (uint32_t)(((v31 << 6) + (uint64_t)v33 - v27) >> 6) & v30;
                v32 = (void *)(v27 + (v31 << 6));
            } while (*(uint32_u *)v32 != 0);
        }
        *(uint32_u *)v32 = v26;
        v34 = *(v256_u *)(v25 + 32);
        *(v256_u *)(v32 + 16) = *(v256_u *)(v25 + 16);
        *(v256_u *)(v32 + 32) = v34;
        *(uint32_u *)v25 = 0;
    continue_b27:
        v25 = v25 + 64;
    } while ((uint64_t)v25 != v24);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void *sub_142b6e0a0(struct class_146333ee0 *a1)
{
    struct s_142b6e0a0_32 *v1;

    v1 = (struct s_142b6e0a0_32 *)a1->f0x308_64;
    if (v1 == NULL) {
        v1 = (struct s_142b6e0a0_32 *)sub_144f97130(64);
        if (v1 != NULL) {
            v1->f0x30_8 = 0;
            sub_1431a9600(v1);
        }
        a1->f0x308_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void *sub_142b6e0f0(struct class_146333ee0 *a1)
{
    struct s_142b6e0f0_32 *v1;
    struct class_1463cbb20 *v2;
    uint64_t v3, v6;
    uint32_t v4;
    void *v5, *v7;

    v1 = (struct s_142b6e0f0_32 *)sub_1412eaca0(a1->f0x10_64, a1->f0x240_32);
    if (v1 == NULL) {
        v2 = (struct class_1463cbb20 *)a1->f0x2f8_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2)   != 0 && (v2->f0x10_16 != 4 || (v2->f0x804_8 & 0x40) != 0)) {
                if (sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32) != 0) {
                    return sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32);
                }
            }
        }
        v3 = sub_140debde0(a1->f0x278_32, a1->f0x2e0_64);
        if (v3 != 0) {
            v4 = a1->f0x278_32;
            v5 = *(ptr_u *)(v3 + ((uint64_t)((uint8_t)sub_140ded9a0(v4) ^ 1) << 3) + 752);
            if (v5 != NULL) {
                v6 = sub_140ded9c0(v4);
                v7 = (void *)VCALL(v5, 7)(v5, v6);
                if (v7 != NULL) {
                    return v7;
                }
            }
        }
        v7 = NULL;
    } else {
        v7 = (void *)v1->f0x68_64;
    }
    return v7;
}
