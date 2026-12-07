#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dce0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_145761a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d210.h"
#include "americas/src/sub_story/game/animation/animation_145b2c810.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3fff0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4090.h"
#include "americas/src/sub_story/game/scene/scene_145cb41f0.h"
#include "americas/src/sub_story/game/scene/scene_145cb42f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c8c0.h"

void sub_140961290(uint32_t a1)
{
    struct s_140961290_32 *v1;
    uint64_t v2, v5, v7, v8;
    struct s_140961290_33 *v3;
    struct s_140961290_34 *v4, *v6;

    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x28_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x30_64 + (v2 << 3));
        v4 = (struct s_140961290_34 *)v3->f0x30_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4;
            do {
                v7 = v6->f0x0_64;
                if (((uint32_t)v7 & 7) == 5) {
                    v5 = v6->f0x8_64;
                    goto continue_b7;
                }
                v6 = (struct s_140961290_34 *)(v7 & 0xfffffffffffffff8);
            } while (v6 != NULL);
            do {
                v8 = v4->f0x0_64;
                if (((uint8_t)v8 & 7) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v4 + 8,   &v5);
                    goto continue_b7;
                }
                v4 = (struct s_140961290_34 *)(v8 & 0xfffffffffffffff8);
            } while (v4 != NULL);
            v5 = 0;
        }
    continue_b7:
        sub_140961340(v5, v3);
        v2 = v2 + 1;
    } while (v2 < v1->f0x28_16);
    return;
}

void sub_140961340(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v6, v7, v9, v12;
    uint32_t v3, v4, v5, v10, v11;
    void *v8;

    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (uint32_t)(v2 >> 33) ^ (uint32_t)v2;
    for (;;) {
        v4 = *(uint32_u *)&g_1475ddb80;
        if (v4 == 0) goto continue_b13;
        v5 = v4 - 1;
        v6 = *(uint64_u *)&g_1475ddb88;
        v7 = v5 & v3;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != a1) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 == a1) goto L_b16;
            }
            v10 = *(uint32_u *)&g_1475ddb84;
            if (v10 == v4 * 75 / 100) goto continue_b13;
            *(uint64_u *)v8 = a1;
            *(uint32_u *)&g_1475ddb84 = v10 + 1;
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) {
                    v12 = v4;
                    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a2;
                    return;
                }
                v12 = v11;
                if (*(uint64_u *)(v6 + (v12 << 4)) != 0) {
                    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a2;
                    return;
                }
                v11 = v11 + 1;
            }
        }
        for (;;) {
        L_b16:
            if (v4 == (uint32_t)v7) break;
            v12 = (uint32_t)v7;
            if (*(uint64_u *)(v6 + (v12 << 4)) != 0) {
                *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a2;
                return;
            }
            v7 = (uint32_t)v7 + 1;
        }
        v12 = v4;
        break;
    continue_b13:
        sub_140961480(v4 << 1);
    }
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a2;
    return;
}

void sub_140961480(uint32_t a1)
{
    void *v1, *v12, *v19, *v21;
    uint32_t v2, v3, v18;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    struct s_140961480_32 *v26;

    v1 = *(ptr_u *)&g_1475ddb88;
    v2 = *(uint32_u *)&g_1475ddb80;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475ddb88 = v4;
    *(uint32_u *)&g_1475ddb80 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 16);
    v20 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v21 = v1;
    do {
        v22 = *(uint64_u *)v21;
        if (v22 == 0) goto continue_140961641;
        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = v18 & ((uint32_t)(v24 >> 33) ^ (uint32_t)v24);
        v26 = (struct s_140961480_32 *)(v4 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v19 - v4) >> 4) & v18;
                v26 = (struct s_140961480_32 *)(v4 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v22;
        v26->f0x8_64 = *(uint64_u *)(v21 + 8);
        *(uint64_u *)v21 = 0;
    continue_140961641:
        v21 = v21 + 16;
    } while ((uint64_t)v21 != v20);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1409616c0(struct s_1409616c0_0 *a1)
{
    v256_t v1, v2;
    struct s_144079490_0 *v3;
    uint64_t v4, v6, v7;
    uint8_t v5;
    uint8_t local_98[91];
    uint8_t local_3d[53];

    v1 = *(v256_u *)&g_146202aa6;
    v2 = *(v256_u *)&g_146202a9c;
    a1->f0x18_8 = 1;
    a1->f0x30_32 = 0;
    v3 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_98[58] = v1;
    *(v256_u *)&local_98[48] = v2;
    *(uint8_t *)&local_98[90] = 1;
    v4 = 0;
    v5 = 16;
    do {
        v6 = (uint64_t)local_98 + v4;
        *(uint8_t *)(v6 + 91) = *(uint8_t *)(v6 + 48) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 42);
    sub_145a4d210(v3, local_3d, a1);
    if (*(uint8_t *)&local_98[90] == 1) {
        v7 = 0xffffffffffffffd6;
        do {
            *(uint8_t *)(local_98 + v7 + 133) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    a1->f0x28_64 = sub_1450cd090(0x65571eb2);
    a1->f0x20_64 = sub_1450cd090(0x2ab4354c);
    sub_1400c7610((void *)a1 + 64);
    a1->f0x9780_8 = 0;
    sub_145cb4090((void *)a1 + 0x9858, (uint16_t)*(uint32_u *)&g_1499fecf8, (uint16_t)*(uint32_u *)&g_1499fecfc, (uint16_t)*(uint32_u *)&g_1492d7924, *(uint32_u *)&g_1492d7928);
    sub_1459abda0((void *)a1 + 0x9788, (void *)a1 + 0x97f0);
    sub_141f8dce0(a1);
    sub_145cb41f0(a1);
    sub_145c3fff0(a1);
    sub_145cb42f0(a1);
    return;
}

void sub_1409617e0(uint32_t a1)
{
    uint32_t v1, v5, v8, v10, v11, v12, v18, v21;
    void *v2, *v7, *v9, *v19;
    uint128_t v3, v4;
    uint64_t v6, v13, v14, v15, v16, v17, v20;
    uint8_t local_28;
    uint8_t local_18[12];

    v1 = a1 - 1;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(ptr_u *)&g_14ab42f18;
        v3 = *(uint32_u *)&g_14ab42f20;
        v4 = 0xb8629fb6c04b2981 / v3;
        if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
        v5 = *(uint32_u *)(v2 + ((uint64_t)(0xb8629fb6c04b2981 % v3) << 2));
        if (v5 == -1) {
            v6 = 0x3fffff;
        } else {
            v7 = *(ptr_u *)&g_14ab42f08;
            v8 = v5;
            for (;;) {
                v9 = v7 + ((uint64_t)v8 << 4);
                if (*(uint64_u *)v9 == 0xb8629fb6c04b2981) break;
                v10 = *(uint32_u *)(v9 + 12);
                if (v10 == -1) {
                    v6 = 0x3fffff;
                    goto L_b25;
                }
                v8 = v10;
            }
            v11 = *(uint32_u *)(v9 + 8);
            if (v11 == -1) {
                v6 = 0x3fffff;
            } else {
                v6 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v11 & 0x3fffff);
            }
        }
    L_b25:
        v12 = *(uint32_u *)&g_14ab42e94;
        *(uint32_u *)&g_146be9700 = v6;
        sub_1451d0a60(local_18, v6, v12);
        sub_144fefc40(&g_148fcf8cc, *(uint32_u *)local_18, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        sub_142620520();
        sub_145b2c810(__noarg, __noarg, __noarg); return;
    case 1:
        if ((uint8_t)sub_144e7ac10(&g_148fcf8cc) == 0) {
            sub_141c82b20(0xffff);
        }
        sub_140961290(*(uint32_u *)&g_146be9700);
        sub_145d8c8c0();
        *(uint64_u *)&g_148fcf980 = sub_1450cd090(0x3472ef9e);
        *(uint64_u *)&g_148fcf990 = sub_1450cd090(0x4364141e);
        *(uint64_u *)&g_148fcf9b8 = sub_1450cd090(0x7d4ef927);
        *(uint64_u *)&g_148fcf9c0 = sub_1450cd090(0x83c6939e);
        *(uint64_u *)&g_148fcf9c8 = sub_1450cd090(0x917ec54);
        *(uint64_u *)&g_148fcf9d0 = sub_1450cd090(0x4ca4ddfc);
        v13 = sub_1450cd090(0x375c13da);
        *(uint64_u *)&g_148fcf9d8 = v13;
        if (v13 == 0) {
            *(uint64_u *)&g_148fcf9d8 = *(uint64_u *)&g_14a958670;
        }
        v14 = sub_1450cd090(0x17a0d013);
        *(uint64_u *)&g_148fcf9e0 = v14;
        if (v14 == 0) {
            *(uint64_u *)&g_148fcf9e0 = *(uint64_u *)&g_14a958670;
        }
        v15 = sub_1450cd090(0x1acd5876);
        *(uint64_u *)&g_148fcf9e8 = v15;
        if (v15 == 0) {
            *(uint64_u *)&g_148fcf9e8 = *(uint64_u *)&g_14a958670;
        }
        break;
    case 2: case 4: case 5: case 6:
        break;
    case 3:
        v16 = sub_140075140();
        v17 = *(uint64_u *)&g_148fcf828;
        v18 = *(uint32_u *)&g_148fcf824;
        if ((uint8_t)v16 == 0) {
            *(uint64_u *)local_18 = v17;
            *(uint32_u *)&local_18[8] = v18;
            local_28 = 0;
            v19 = (void *)&g_148fcf818;
            v20 = (v17 & 0xffffffffffffff00) | 3;
        } else {
            *(uint64_u *)local_18 = v17;
            *(uint32_u *)&local_18[8] = v18;
            local_28 = 0;
            v19 = (void *)&g_148fcf818;
            v20 = (v17 & 0xffffffffffffff00) | 2;
        }
        sub_1402eaeb0(v19, local_18, v20, 0, local_28);
        if ((*(uint32_u *)&g_148fcf81c & 0x1fffffff) == 0) {
            v21 = *(uint32_u *)&g_148fcf834;
            *(uint64_u *)local_18 = *(uint64_u *)&g_148fcf838;
            *(uint32_u *)&local_18[8] = v21;
            sub_1402eaeb0(&g_148fcf81c, local_18, 3, 0, 0);
        }
        *(uint8_t *)&g_148fcf9f0 = 0;
        break;
    case 7:
        sub_145761a40(); return;
    default:
        __unreachable();
    }
    return;
}
