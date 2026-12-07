#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"
#include "americas/src/sub_story/game/stats/stats_141f72350.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_145893f90.h"
#include "americas/src/sub_story/game/network/network_145894340.h"

void sub_14243f630(struct s_14243f630_0 *a1, uint64_t a2)
{
    uint16_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4, *v7, *v8;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 24 - 24;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = (void *)a1->f0x10_64;
        if (*(uint64_u *)(v4 + v2) != a2) goto continue_b6;
        v5 = v3 - 2;
        v6 = a1->f0x18_32 - 1;
        a1->f0x18_16 = v6;
        v7 = v4 + (uint64_t)v6 * 24;
        v8 = v4 + (uint64_t)v5 * 24;
        if (v5 != v6) {
            sub_14546b690(v8, *(uint64_u *)v7);
        }
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
    continue_b6:
        v3 = v3 - 1;
        v2 = v2 - 24;
    } while (v3 > 1);
    return;
}

void sub_14243f6d0(struct s_14243f6d0_0 *a1, uint64_t a2)
{
    uint16_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4, *v7, *v8;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 24 - 24;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = (void *)a1->f0x20_64;
        if (*(uint64_u *)(v4 + v2) != a2) goto continue_b6;
        v5 = v3 - 2;
        v6 = a1->f0x28_32 - 1;
        a1->f0x28_16 = v6;
        v7 = v4 + (uint64_t)v6 * 24;
        v8 = v4 + (uint64_t)v5 * 24;
        if (v5 != v6) {
            sub_14546b690(v8, *(uint64_u *)v7);
        }
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
    continue_b6:
        v3 = v3 - 1;
        v2 = v2 - 24;
    } while (v3 > 1);
    return;
}

void sub_14243f770(struct s_14243f770_0 *a1, uint64_t a2, struct s_14243f770_2 *a3, struct s_14243f770_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v9, v26, v28;
    struct s_14243f770_32 *v3;
    uint16_t v5;
    void *v6, *v8, *v12, *v13;
    uint64_t v7, v10, v11, v25, v27;
    v256_t v14, v15, v16, v17, v19, v20, v21, v23;
    uint128_t v18, v22;
    struct s_14243f770_33 *v24;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    a1->f0x490_64 = (uint64_t)a4;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a1->f0x8_16;
    v6 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v5 != a1->f0xa_16), 1)) {
        v7 = v5;
        v8 = v6;
        v9 = v1;
    } else {
        local_7c = v1;
        v10 = (uint64_t)v5 << 2;
        v8 = (void *)sub_144d9c140(4, v10 + 64);
        if (v5 != 0) {
            v11 = 0;
            do {
                v12 = v8 + v11;
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(v6 + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        v13 = v8 + v10;
        local_80 = (uint64_t)v5 + 16;
        v14 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0));
        v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v14));
        v16 = v_eq32x8(v14, v14);
        v17 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v16);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 56), (uint128_t)((uint64_t)v13 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 48), (uint128_t)((uint64_t)v13 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 40), (uint128_t)((uint64_t)v13 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 32), (uint128_t)((uint64_t)v13 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v16);
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        __unknown("unlifted vpmaskmovd mem=rw",   v5,   v8,   trunc128_256(v19),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v19, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v5,   v8,   trunc128_256(v23),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v23, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        v9 = local_7c;
        a1->f0xa_16 = local_80;
        a1->f0x0_64 = (uint64_t)v8;
        v7 = a1->f0x8_16;
    }
    a1->f0x8_16 = v7 + 1;
    *(uint32_u *)(v8 + ((uint64_t)(uint16_t)v7 << 2)) = v2;
    a1->f0x571_16 = 0;
    a1->f0x573_8 = 0;
    a1->f0x518_32 = v9;
    a1->f0x520_64 = a2;
    v24 = (struct s_14243f770_33 *)a3->f0x20_64;
    if (v24 != NULL) {
        v25 = v24->f0x60_64;
    } else {
        v25 = 0;
    }
    a1->f0x528_64 = v25;
    v26 = *(uint32_u *)&g_14688ca58 + 1;
    *(uint32_u *)&g_14688ca58 = v26;
    a1->f0x534_32 = v26;
    a1->f0x538_32 = 0;
    a1->f0x558_8 = 1;
    a1->f0x4c8_64 = sub_142436d20(a1, a2, v25);
    a1->f0x4c0_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    a1->f0x56d_8 = 1;
    local_78 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_78, &local_68);
    *(uint128_t *)((void *)a1 + 1152) = local_68;
    a1->f0x55f_16 = 0;
    a1->f0x55b_32 = 0x10000;
    a1->f0x53c_32 = 0;
    a1->f0x554_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 1344) = 0;
    *(uint64_u *)((void *)a1 + 1352) = 0xffffffff00000000;
    a1->f0x559_16 = 0;
    a1->f0x566_16 = 0;
    a1->f0x56a_16 = 0;
    *(uint32_u *)&g_147599dc0 = 0;
    a1->f0x565_8 = 0;
    a1->f0x4e4_32 = 0;
    a1->f0x56c_8 = 0;
    a1->f0x56e_8 = 0;
    a1->f0x4f0_32 = 0;
    a1->f0x568_16 = 0;
    *(uint64_u *)((void *)a1 + 1276) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1284) = 0x3f80000000000000;
    a1->f0x50c_32 = 0;
    v27 = a1->f0x468_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x468_64 = 0;
    a1->f0x470_32 = 0;
    sub_1458941d0(a1);
    v28 = *(uint32_u *)(a1->f0x490_64 + 4);
    a1->f0x561_8 = (v28 & 0xc0) == 64;
    if (((uint8_t)v28 & 0x30) == 0) {
        a1->f0x55b_8 = 1;
    }
    sub_140bf2610((void *)a1 + 48);
    sub_145894340(a1); return;
}

uint64_t sub_14243fb90(struct s_14243fb90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    int32_t v3, v6;
    uint16_t v4;

    v1 = sub_14243fc00(a1->f0x0_64, a1->f0x8_16, a2);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    sub_14243f6d0(a1, a2);
    sub_14243f630(a1, a2);
    v2 = (uint16_t)v1;
    v3 = (uint32_t)a1->f0x8_16 - 1;
    if (v3 <= (uint16_t)v1) {
        v4 = v3;
    } else {
        do {
            v5 = a1->f0x0_64 + (v2 << 2);
            *(uint32_u *)v5 = *(uint32_u *)(v5 + 4);
            v2 = v2 + 1;
            v6 = (uint32_t)a1->f0x8_16 - 1;
        } while (v6 > (int32_t)v2);
        v4 = v6;
    }
    a1->f0x8_16 = v4;
    return v2;
}

int32_t sub_14243fc00(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_14243fc00_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + (v2 << 2));
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v1->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v5 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v4 == a3) {
            return v2;
        }
        v2 = v2 + 1;
    } while (a2 != v2);
    return 0xffffffff;
}

int8_t sub_14243fc80(void *a1, uint16_t a2, uint64_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_14243fc00(a1, a2, a3) != -1;
    return v1;
}

int8_t sub_14243fca0(struct s_14243fca0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1->f0x490_64 == 0) {
        v1 = 0;
    } else {
        v2 = sub_142436d20(a1, a2, a3);
        v3 = sub_142436d20(a1, a1->f0x520_64, a1->f0x528_64);
        v1 = v2 == v3;
    }
    return v1;
}

uint64_t sub_14243fcf0(struct s_14243fcf0_0 *a1)
{
    uint16_t v1, v6, v17, v30;
    void *v2, *v3, *v7, *v9, *v13, *v14, *v15, *v16, *v20, *v23, *v24, *v27, *v28, *v31, *v34, *v35;
    struct s_144e7e0f0_0 *v4;
    uint64_t v5, v8, v10, v11, v12, v18, v19, v21, v26, v32, v33, v38;
    uint32_t v22, v29, v36, v37;
    uint8_t v25;

    v1 = *(uint16_u *)&g_147599ed8;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_147599ed0;
    v3 = v2 + ((uint64_t)v1 << 2);
    do {
        v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
        v5 = sub_144e7e0f0(v4, *(uint32_u *)v2, 149);
        if (v5 == 0) goto continue_b28;
        v6 = a1->f0x8_16;
        v7 = (void *)a1->f0x0_64;
        if (v6 != a1->f0xa_16) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = (uint64_t)v6 << 3;
            v9 = (void *)sub_144d9c140(8, (v10 + 128) * 3);
            if (v6 != 0) {
                v11 = v10 + ((uint64_t)v6 << 4);
                v12 = 0;
                do {
                    v13 = v9 + v12;
                    if (v13 != NULL) {
                        v14 = v7 + v12;
                        *(uint64_u *)v13 = *(uint64_u *)v14;
                        v15 = v14 + 8;
                        *(uint32_u *)(v13 + 8) = *(uint32_u *)v15;
                        *(uint64_u *)v14 = 0;
                        *(uint32_u *)v15 = 0;
                        *(uint8_t *)(v13 + 20) = *(uint8_t *)(v14 + 20);
                        *(uint32_u *)(v13 + 16) = *(uint32_u *)(v14 + 16);
                    }
                    v12 = v12 + 24;
                } while (v11 != v12);
            }
            v16 = v9 + (uint64_t)v6 * 24;
            if (v9 != NULL) {
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v16 + 8) = 0;
            }
            *(uint64_u *)(v16 + 24) = 0;
            *(uint32_u *)(v16 + 32) = 0;
            *(uint64_u *)(v16 + 48) = 0;
            *(uint32_u *)(v16 + 56) = 0;
            *(uint64_u *)(v16 + 72) = 0;
            *(uint32_u *)(v16 + 80) = 0;
            *(uint64_u *)(v16 + 96) = 0;
            *(uint32_u *)(v16 + 104) = 0;
            *(uint64_u *)(v16 + 120) = 0;
            *(uint32_u *)(v16 + 128) = 0;
            *(uint64_u *)(v16 + 144) = 0;
            *(uint32_u *)(v16 + 152) = 0;
            *(uint64_u *)(v16 + 168) = 0;
            *(uint32_u *)(v16 + 176) = 0;
            *(uint64_u *)(v16 + 192) = 0;
            *(uint32_u *)(v16 + 200) = 0;
            *(uint64_u *)(v16 + 216) = 0;
            *(uint32_u *)(v16 + 224) = 0;
            *(uint64_u *)(v16 + 240) = 0;
            *(uint32_u *)(v16 + 248) = 0;
            *(uint64_u *)(v16 + 264) = 0;
            *(uint32_u *)(v16 + 272) = 0;
            *(uint64_u *)(v16 + 288) = 0;
            *(uint32_u *)(v16 + 296) = 0;
            *(uint64_u *)(v16 + 312) = 0;
            *(uint32_u *)(v16 + 320) = 0;
            *(uint64_u *)(v16 + 336) = 0;
            *(uint32_u *)(v16 + 344) = 0;
            *(uint64_u *)(v16 + 360) = 0;
            *(uint32_u *)(v16 + 368) = 0;
            v17 = a1->f0xa_16;
            if (v17 != 0) {
                v18 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v19 = 0;
                do {
                    v20 = v7 + v19;
                    if (*(uint16_u *)(v20 + 10) == 0) goto continue_b16;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                continue_b16:
                    v19 = v19 + 24;
                } while (v18 != v19);
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0xa_16 = v6 + 16;
            a1->f0x0_64 = (uint64_t)v9;
            v8 = a1->f0x8_16;
        }
        a1->f0x8_16 = v8 + 1;
        v22 = *(uint32_u *)v2;
        v23 = v9 + (uint64_t)(uint16_t)v8 * 24;
        *(uint32_u *)(v23 + 16) = v22;
        *(uint8_t *)(v23 + 20) = *(uint8_t *)(v5 + 20);
        v24 = (void *)(v5 + 21);
        v25 = *(uint8_t *)v24;
        v26 = ((uint64_t)v22 & 0xffffffffffffff00) | v25;
        if (v25 == 0) {
            v5 = v26;
            goto continue_b28;
        }
        v27 = v23 + 8;
        v28 = v23 + 10;
        v29 = *(uint16_u *)v27;
        v30 = *(uint16_u *)v28;
        v31 = *(ptr_u *)v23;
        v32 = 0;
        do {
            if ((uint16_t)v29 != v30) goto continue_b27;
            v33 = (uint64_t)v30 << 2;
            v34 = (void *)sub_144d9c140(4, v33 + 64);
            v35 = (void *)memcpy(v34, v31, v33);
            if (v31 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v35);
            }
            v36 = (uint32_t)v30 + 16;
            *(uint16_u *)v28 = v36;
            *(ptr_u *)v23 = v34;
            v29 = *(uint16_u *)v27;
            v31 = v34;
            v26 = ((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)v24;
            v30 = v36;
        continue_b27:
            v37 = v29 + 1;
            *(uint16_u *)v27 = v37;
            v38 = v32 + 1;
            *(uint32_u *)(v31 + ((uint64_t)(uint16_t)v29 << 2)) = *(uint32_u *)(v5 + (v32 << 2) + 24);
            v29 = v37;
            v32 = v38;
        } while (v32 < (uint8_t)v26);
        v5 = v26;
    continue_b28:
        v2 = v2 + 4;
    } while (v2 != v3);
    return v5;
}

uint64_t sub_14243ffe0(struct s_14243ffe0_0 *a1, uint32_t a2)
{
    struct s_14243ffe0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14243ffe0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    return sub_142440000(a1, a2, 0, v2);
}

uint64_t sub_142440000(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142440000_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v12, v15, v16, v30, v31;
    struct s_144dd3550_0 *v3;
    struct s_142440000_33 *v4;
    uint64_t v5, v13, v17, v33, v35;
    struct s_142440000_42 *v14;
    void *v18, *v19, *v20, *v22, *v32, *v34, *v36, *v37;
    uint16_t v21, v48;
    struct s_142440000_43 *v23;
    float v24;
    uint128_t v25, v26, v27, v28, v42, v46;
    struct s_142440000_44 *v29;
    v256_t v38, v39, v40, v41, v43, v44, v45, v47;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    local_d0 = (uint64_t)a1;
    local_b8 = a4;
    v1 = (struct s_142440000_32 *)sub_1424405f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    local_c0 = a3;
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v2, &local_ac);
    v4 = (struct s_142440000_33 *)sub_144dd3550(v3, local_ac, 197);
    if (v4 != NULL) {
        if ((int32_t)v4->f0xc_32 >= 0) {
            v5 = sub_144e66270(v1->f0xc_32);
            if ((uint8_t)sub_141f72350(g_14aa43fb0) == 0) {
                v6 = 0;
            } else if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa44440 + 12)) != (uint32_t)v5) {
                v6 = 0;
            } else {
                if (v4->f0xc_32 < 2) {
                    return 0;
                }
                v6 = 1;
            }
            if ((uint8_t)sub_141f72350(&g_14aa44530) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa449c0 + 12)) == (uint32_t)v5) {
                    v7 = v6 + 1;
                    if (v7 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v7;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa44ab0) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa44f40 + 12)) == (uint32_t)v5) {
                    v8 = v6 + 1;
                    if (v8 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v8;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa45030) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa454c0 + 12)) == (uint32_t)v5) {
                    v9 = v6 + 1;
                    if (v9 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v9;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa455b0) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa45a40 + 12)) == (uint32_t)v5) {
                    v10 = v6 + 1;
                    if (v10 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v10;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa45b30) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa45fc0 + 12)) == (uint32_t)v5) {
                    v11 = v6 + 1;
                    if (v11 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v11;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa460b0) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa46540 + 12)) == (uint32_t)v5) {
                    v12 = v6 + 1;
                    if (v12 >= v4->f0xc_32) {
                        return 0;
                    }
                    v6 = v12;
                }
            }
            if ((uint8_t)sub_141f72350(&g_14aa46630) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)&g_14aa46ac0 + 12)) == (uint32_t)v5 && v6 + 1 >= v4->f0xc_32) {
                    return 0;
                }
            }
        }
    }
    v13 = local_c0;
    local_c4 = a2;
    v14 = (struct s_142440000_42 *)&g_14aa44448;
    v15 = 0;
    v16 = 0xffffffff;
    v17 = 0;
    do {
        v18 = (void *)v14 - 1176;
        if ((uint8_t)sub_141f72350(v18) == 0) {
            if (v16 == -1) {
                v16 = -(int32_t)(sub_144da31b0(v14) != 0) | (uint32_t)v17;
            }
        } else {
            v19 = (void *)v14 - 8;
            if (*(uint64_u *)v19 != (uint64_t)v1) goto continue_b40;
            if ((uint8_t)sub_14243fca0(v18, v13, local_b8) == 0) goto continue_b40;
            v20 = (void *)v14 - 1168;
            v21 = *(uint16_u *)v20;
            v22 = *(ptr_u *)v18;
            if ((uint8_t)sub_14243fc80(v22, v21, local_d0) != 0) {
                return (uint64_t)v18;
            }
            v23 = *(ptr_u *)v19;
            if ((v23->f0x4_32 & 0xc) != 4) {
                if (v21 != 0) {
                    v13 = local_c0;
                    v15 = v15 + 1;
                    goto continue_b40;
                }
                if (!(v14->f0xb8_f32 > 0.0f)) {
                    v13 = local_c0;
                    v15 = v15 + 1;
                    goto continue_b40;
                }
            }
            v24 = v23->f0x10_f32;
            v25 = *(uint128_t *)((void *)v14 - 24);
            local_a8 = *(uint128_t *)(local_d0 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v26 = v_fsub32x4(local_98, v25);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v24 * v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                if (v21 == 0) {
                    v14->f0xb8_32 = 0;
                }
                v29 = *(ptr_u *)&g_14abb6918;
                v30 = (uint32_t)((local_d0 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                v32 = (void *)v14 - 1166;
                if (v21 != *(uint16_u *)v32) {
                    *(uint16_u *)v20 = v21 + 1;
                    *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = v31;
                    return (uint64_t)v18;
                }
                v33 = (uint64_t)v21 << 2;
                v34 = (void *)sub_144d9c140(4, v33 + 64);
                if (v21 != 0) {
                    v35 = 0;
                    do {
                        v36 = v34 + v35;
                        if (v36 != NULL) {
                            *(uint32_u *)v36 = *(uint32_u *)(v22 + v35);
                        }
                        v35 = v35 + 4;
                    } while (v33 != v35);
                }
                v37 = v34 + v33;
                v38 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 8), (uint128_t)((uint64_t)v37 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)((uint64_t)v37 + 4), 0, 2)), v256(0, 0, 0, 0));
                v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 24), (uint128_t)((uint64_t)v37 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 16), (uint128_t)((uint64_t)v37 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v38));
                v40 = v_eq32x8(v38, v38);
                v41 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v40);
                v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
                v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 56), (uint128_t)((uint64_t)v37 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 48), (uint128_t)((uint64_t)v37 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 40), (uint128_t)((uint64_t)v37 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 32), (uint128_t)((uint64_t)v37 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v40);
                v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
                __unknown("unlifted vpmaskmovd mem=rw",   v21,   v34,   trunc128_256(v43),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v43, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
                v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v21,   v34,   trunc128_256(v47),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v47, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                *(uint16_u *)v32 = v21 + 16;
                *(ptr_u *)v18 = v34;
                v48 = *(uint16_u *)v20;
                *(uint16_u *)v20 = v48 + 1;
                *(uint32_u *)(v34 + ((uint64_t)v48 << 2)) = v31;
                return (uint64_t)v18;
            }
            v13 = local_c0;
            v15 = v15 + 1;
        }
    continue_b40:
        v14 = (void *)v14 + 1408;
        v17 = v17 + 1;
    } while (v17 != 8);
    if ((int32_t)v16 >= 0 && v15 < v1->f0x8_32) {
        v18 = (void *)g_14aa43fb0 + (uint64_t)v16 * 1408;
        sub_14243f770(v18, v13, local_d0, v1, local_c4);
        return (uint64_t)v18;
    }
    return 0;
}

uint64_t sub_1424405f0(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_144e7e0f0(sub_144ddb100(0), a1, 149);
}

void sub_142440620(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = sub_144e7e0f0(sub_144ddb100(0), a2, 149);
        if (v1 != 0) {
            sub_142440670(a1, v1); return;
        }
    }
    return;
}

void sub_142440670(uint64_t a1, uint64_t a2)
{
    if (*(uint64_u *)&g_14aa44440 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa43fb0, *(uint16_u *)&g_14aa43fb8, a1) != 0) {
            sub_14243fb90(&g_14aa43fb0, a1);
        }
    }
    if (*(uint64_u *)&g_14aa449c0 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa44530, *(uint16_u *)&g_14aa44538, a1) != 0) {
            sub_14243fb90(&g_14aa44530, a1);
        }
    }
    if (*(uint64_u *)&g_14aa44f40 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa44ab0, *(uint16_u *)&g_14aa44ab8, a1) != 0) {
            sub_14243fb90(&g_14aa44ab0, a1);
        }
    }
    if (*(uint64_u *)&g_14aa454c0 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa45030, *(uint16_u *)&g_14aa45038, a1) != 0) {
            sub_14243fb90(&g_14aa45030, a1);
        }
    }
    if (*(uint64_u *)&g_14aa45a40 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa455b0, *(uint16_u *)&g_14aa455b8, a1) != 0) {
            sub_14243fb90(&g_14aa455b0, a1);
        }
    }
    if (*(uint64_u *)&g_14aa45fc0 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa45b30, *(uint16_u *)&g_14aa45b38, a1) != 0) {
            sub_14243fb90(&g_14aa45b30, a1);
        }
    }
    if (*(uint64_u *)&g_14aa46540 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa460b0, *(uint16_u *)&g_14aa460b8, a1) != 0) {
            sub_14243fb90(&g_14aa460b0, a1);
        }
    }
    if (*(uint64_u *)&g_14aa46ac0 == a2) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa46630, *(uint16_u *)&g_14aa46638, a1) != 0) {
            sub_14243fb90(&g_14aa46630, a1); return;
        }
    }
    return;
}

void *sub_142440820(void *a1)
{
    void *v1;

    if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa43fb0, *(uint16_u *)&g_14aa43fb8, a1) == 0) {
        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa44530, *(uint16_u *)&g_14aa44538, a1) == 0) {
            if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa44ab0, *(uint16_u *)&g_14aa44ab8, a1) == 0) {
                if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa45030, *(uint16_u *)&g_14aa45038, a1) == 0) {
                    if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa455b0, *(uint16_u *)&g_14aa455b8, a1) == 0) {
                        if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa45b30, *(uint16_u *)&g_14aa45b38, a1) == 0) {
                            if ((uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa460b0, *(uint16_u *)&g_14aa460b8, a1) == 0) {
                                v1 = (uint8_t)sub_14243fc80(*(uint64_u *)&g_14aa46630, *(uint16_u *)&g_14aa46638, a1) != 0 ? (void *)&g_14aa46630 : NULL;
                            } else {
                                v1 = (void *)&g_14aa460b0;
                            }
                        } else {
                            v1 = (void *)&g_14aa45b30;
                        }
                    } else {
                        v1 = (void *)&g_14aa455b0;
                    }
                } else {
                    v1 = (void *)&g_14aa45030;
                }
            } else {
                v1 = (void *)&g_14aa44ab0;
            }
        } else {
            v1 = (void *)&g_14aa44530;
        }
    } else {
        v1 = (void *)&g_14aa43fb0;
    }
    return v1;
}

int8_t sub_142440960(void)
{
    bool v1;

    v1 = sub_142440980() != 0;
    return v1;
}

uint64_t sub_142440980(void)
{
    struct s_142440980_32 *v1;
    struct s_142440980_33 *v2;
    struct s_142440980_34 *v3;
    struct s_142440980_35 *v4;
    struct s_142440980_36 *v5;
    struct s_142440980_37 *v6;
    struct s_142440980_38 *v7;
    struct s_142440980_39 *v8;

    v1 = *(ptr_u *)&g_14aa44440;
    if (v1 != NULL && (v1->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa43fb0;
    }
    v2 = *(ptr_u *)&g_14aa449c0;
    if (v2 != NULL && (v2->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa44530;
    }
    v3 = *(ptr_u *)&g_14aa44f40;
    if (v3 != NULL && (v3->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa44ab0;
    }
    v4 = *(ptr_u *)&g_14aa454c0;
    if (v4 != NULL && (v4->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa45030;
    }
    v5 = *(ptr_u *)&g_14aa45a40;
    if (v5 != NULL && (v5->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa455b0;
    }
    v6 = *(ptr_u *)&g_14aa45fc0;
    if (v6 != NULL && (v6->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa45b30;
    }
    v7 = *(ptr_u *)&g_14aa46540;
    if (v7 != NULL && (v7->f0x4_32 & 0x30000) == 0x10000) {
        return (uint64_t)&g_14aa460b0;
    }
    v8 = *(ptr_u *)&g_14aa46ac0;
    if (__builtin_expect(!!(v8 == NULL || (v8->f0x4_32 & 0x30000) != 0x10000), 0)) {
        return 0;
    }
    return (uint64_t)&g_14aa46630;
}
