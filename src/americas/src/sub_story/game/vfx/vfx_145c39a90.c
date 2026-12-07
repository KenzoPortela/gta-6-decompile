#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ad7b0.h"
#include "americas/src/sub_story/game/audio/audio_1440b55d0.h"
#include "americas/src/sub_story/game/audio/audio_1440b5730.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"

uint64_t sub_145c39a90(struct s_145c39a90_0 *a1, struct s_145c39a90_1 *a2)
{
    uint64_t r14;
    uint128_t xmm4;
    uint32_t v1, v22, v30, v32, v37;
    uint128_t v2, v7;
    uint64_t v3, v4, v9, v13, v14, v16, v18, v19, v26, v34, v39;
    v256_t v5, v6, v8, v11, v12, v15, v17, v20, v21;
    void *v10, *v24, *v25, *v35, *v40;
    struct s_145c39a90_33 *v23;
    struct s_145c39a90_35 *v27;
    uint8_t v28;
    struct s_145c39a90_36 *v29;
    struct s_140651480_0 *v31;
    struct s_145c39a90_41 *v33;
    struct s_145c39a90_38 *v36;
    struct s_145c39a90_39 *v38;
    uint8_t local_b8[26];

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (uint64_t)v1 * 48 - 48;
        v4 = (v3 / 48 + 8) & 0xfffffffffffffff8;
        v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
        v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 5);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = (void *)(a1->f0x18_64 + 352);
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v10 - 336) = 0x1ffff;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 288) = 0x1ffff;
            }
            v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(v10 - 240) = 0x1ffff;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 192) = 0x1ffff;
            }
            v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 144) = 0x1ffff;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v10 - 96) = 0x1ffff;
            }
            v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v10 = 0x1ffff;
            }
            v9 = v9 + 8;
            v10 = v10 + 384;
        } while (v4 != v9);
    }
    a1->f0x14_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 == 0) {
        return (uint64_t)a2;
    }
    v23 = (struct s_145c39a90_33 *)a2->f0x8_64;
    v24 = (void *)a1 + 16;
    v25 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v26 = (uint64_t)v22 * 48 + (uint64_t)v23;
    do {
        a2 = (struct s_145c39a90_1 *)sub_145c39f80(v23->f0x18_32);
        if (a2 == NULL) goto continue_b29;
        v27 = (struct s_145c39a90_35 *)sub_14594b5e0(v24, v23);
        v28 = *(uint8_t *)((void *)a2 + 48);
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
        v30 = (uint32_t)(((uint64_t)a2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v27->f0x10_32 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r14 = (r14 & 0xffffffffffffff00) | v23->f0x25_8;
            v31 = *(ptr_u *)&g_14ab56e30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            r14 = (r14 & 0xffffffffffffff00) | v23->f0x25_8;
            v31 = *(ptr_u *)&g_14ab56e30;
        }
        v32 = *(uint32_u *)((void *)a2 + 156);
        if ((uint8_t)sub_145000130(v32) == 0) {
            v33 = (struct s_145c39a90_41 *)sub_140651480(v31, a2, 30, 0, 1, 5);
            if (v33 == NULL) {
                a2 = (struct s_145c39a90_1 *)v33;
                goto continue_b29;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = v33->f0x70_64;
            v35 = (void *)(((uint64_t)v33 + 31) & 0xfffffffffffffff0);
            if (v34 != 0) {
                ((fn_t)v34)(v35);
            }
            if (v35 != NULL) {
                *(ptr_u *)v35 = v25;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v35 + 8) = r14;
                *(ptr_u *)(v35 + 16) = a2;
            }
            v33->f0x60_64 = (uint64_t)sub_1440b55d0;
            v33->f0x68_64 = (uint64_t)sub_1440b5730;
            v33->f0x70_64 = (uint64_t)sub_140004380;
            a2 = (struct s_145c39a90_1 *)sub_1440b55d0;
        } else {
            v36 = (struct s_145c39a90_38 *)sub_141967a40(v32);
            v37 = v36->f0x24_32;
            if (v37 != 0) {
                v38 = (struct s_145c39a90_39 *)v36->f0x28_64;
                v39 = (uint64_t)v37 << 5;
                do {
                    a2 = (struct s_145c39a90_1 *)sub_144de7c70(v38->f0x10_32);
                    if (a2 == v25) {
                        v38->f0x18_8 = r14;
                        goto continue_b29;
                    }
                    v38 = (void *)v38 + 32;
                    v39 = v39 - 32;
                } while (v39 != 0);
            }
            *(uint128_t *)local_b8 = 0;
            v40 = (void *)v36 + 32;
            *(uint64_u *)&local_b8[16] = 0x1ffff;
            sub_145524260(local_b8, v25);
            *(uint8_t *)&local_b8[25] = 0;
            *(uint8_t *)&local_b8[24] = r14;
            a2 = (struct s_145c39a90_1 *)sub_1420ad7b0(v40, local_b8);
        }
    continue_b29:
        v23 = (void *)v23 + 48;
    } while ((uint64_t)v23 != v26);
    return (uint64_t)a2;
}

void *sub_145c39f80(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_145c39f80_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = sub_140c18350(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)v1;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
