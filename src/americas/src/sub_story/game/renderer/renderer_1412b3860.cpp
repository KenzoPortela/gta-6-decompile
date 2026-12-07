#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cc3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cc7f0.h"
#include "americas/src/sub_story/game/network/network_1437cc900.h"
#include "americas/src/sub_story/game/scene/scene_144118290.h"
#include "americas/src/sub_story/game/scene/scene_144118360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_14650a320::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 1) {
                sub_1437cc3d0(this);
            }
        } else if (a3 == 1) {
            sub_1412b3910(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1412b3900(this);
        }
    } else if (a3 == 1) {
        sub_1412b38c0(this);
    }
    return 0;
}

void sub_1412b38c0(struct class_14650a320 *a1)
{
    if (__builtin_expect(!!((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3b94, *(uint32_u *)&g_148fe3ba8) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_1412b3900(struct class_14650a320 *a1)
{
    sub_140f90160(((struct class_146509f00 *)(a1))); return;
}

void sub_1412b3910(struct class_14650a320 *a1)
{
    void *v1, *v9, *v14;
    uint128_t v2, v3, v4, v6, v7, v8;
    uint8_t v5;
    struct s_140f0a560_0 *v10;
    uint64_t v11, v12, v16;
    uint32_t v13, v15;
    uint8_t local_978[16];
    uint128_t local_968;
    uint8_t local_958[16];
    uint128_t local_948;
    uint8_t local_938[96];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = *(uint32_u *)&g_148fe3b90;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint8_t *)&g_148fe3bac;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    *(uint128_t *)local_938 = v_fsub32x4(v8, v4);
    *(uint128_t *)&local_938[16] = v_fadd32x4(v8, v4);
    *(uint128_t *)&local_938[32] = v8;
    *(uint128_t *)&local_938[80] = 0;
    ((struct class_14650a320 *)(a1))->vf6(1);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v9 = ((char *)((void *)a1)) + 112;
        sub_144e710b0(((struct s_1400cb5a0_34 *)(v9)));
        *(uint32_u *)&local_8d8[1552] = 0;
        *(uint128_u *)&local_8d8[1560] = 0;
        *(ptr_u *)&local_8d8[1576] = local_2a8;
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_14129fec0(((struct s_14129fec0_0 *)(local_8d8)));
        sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(v9)));
        v10 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
        *(uint128_t *)local_978 = v4;
        local_948 = v7;
        sub_140f0a560(v10, &local_948, local_978);
        *(uint64_u *)&local_8d8[1144] = 0x2007fb3fc4;
        *(uint64_u *)&local_8d8[1136] = 8192;
        *(uint64_u *)&local_8d8[1152] = 0x80000;
        *(uint32_u *)&local_8d8[1552] = 1;
        v11 = *(uint64_u *)local_8d8 + 31;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
        *(uint64_u *)&local_978[8] = 0;
        sub_1437cc900(a1, &local_978[8]);
        *(ptr_u *)local_978 = a1;
        sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_978);
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_8d8[1572] = 0;
        v12 = *(uint64_u *)&local_8d8[1576];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v12 && v12 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 1);
        }
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_8d8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    } else {
        sub_140637630(local_938, ((uint64_t)(sub_1437cc7f0)), 0, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
        v13 = *(uint32_u *)&g_148fe3bb4;
        if (v13 > 32) {
            local_968 = *(uint128_t *)(a1->f0x38_64 + 112);
            sub_144dc3790(&local_968, local_958);
            v14 = *(ptr_u *)&g_148fe3bb8;
            sub_1412b4530(v14, ((char *)(v14)) + ((uint64_t)v13 << 3), v13, local_958);
            v15 = *(uint32_u *)&g_148fe3bb4;
        } else {
            v15 = v13;
        }
        if (v15 != 0) {
            v16 = 0;
            do {
                sub_1412b3c00(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&g_148fe3bb8 + (v16 << 3)))), __noarg, __noarg);
                if (v16 > 30) break;
                v16 = v16 + 1;
            } while (v16 < *(uint32_u *)&g_148fe3bb4);
        }
        *(uint32_u *)&g_148fe3bb4 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2);
    }
    return;
}

void sub_1412b3c00(struct class_14650a320 *a1, struct s_1412b3c00_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_68[72];

    if (a2->f0x30_8 == 4) {
        sub_1412b3c50(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, __noarg, a4);
        v1 = ((char *)((void *)a2)) + 64;
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
        sub_1412b3ec0(((struct class_14650a270 *)(a1)), ((struct s_1401013c0_1 *)(local_68)), v1, 0.0);
    }
    return;
}

void sub_1412b3c50(struct s_1412b3c60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1412b3c60(a1, a2, 21, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_1412b3c60(struct s_1412b3c60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1412b3d80_0 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1412b3d80_0 *)sub_1412b3d10(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        if (v1 == NULL) {
            return;
        }
        v2 = a3;
        v3 = 0;
    } else {
        if (v1 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v1 = (struct s_1412b3d80_0 *)sub_1412b3d10(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v2 = a3;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1412b3d80(v1, v2, v3, a4); return;
}

void *sub_1412b3d10(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf423 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_1412b3d80(struct s_1412b3d80_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v4, v8;
    uint8_t v3;
    uint32_t v5, v6, v7, v9, v10, v11;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)a2 > 32) {
        return;
    }
    v2 = (uint32_t)a2;
    if (!(((uint64_t)0x178e07fe0 >> (v2 & 0x3f)) & 1)) {
        return;
    }
    v3 = (*(uint8_t *)(((char *)(v1)) + 48) != 4) | a4;
    if (a3 == 0) {
        if (v3 == 0) {
            sub_144118290(((struct s_140001440_32 *)(v1)));
            a2 = v2;
        }
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 16;
        v5 = *(uint32_u *)v4;
        v6 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v5;
        if (v6 != 0) {
            v7 = v6 ^ v5;
            *(uint32_u *)v4 = v7;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, a2, a1, v7);
            }
        }
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[8] = (void *)sub_144118360;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    } else {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            sub_1420b1e20(v1);
            a2 = v2;
        }
        v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 16;
        v9 = *(uint32_u *)v8;
        if (!((v9 >> ((uint32_t)a2 & 0x1f)) & 1)) {
            v10 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v11 = v9 | v10;
            *(uint32_u *)v8 = v11;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, a2, v11, v10); return;
            }
        }
    }
    return;
}

void *sub_1412b3ec0(struct s_1412b3ec0_0 *a1, struct s_1412b3ec0_1 *a2, void *a3, float a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t v2, v16;
    struct s_1412b3ec0_32 *v3, *v46;
    uint8_t v10;
    void *v12, *v15, *v18, *v28, *v41, *v44, *v47;
    uint64_t v26, v27, v39, v40, v45, v48;
    v256_t v42, v43;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)), 0)) {
        return NULL;
    }
    if (a1->f0x30_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1)   == 0) {
            v2 = VCALL(a1, 15)(a1);
            v3 = (struct s_1412b3ec0_32 *)a1->f0x30_64;
            sub_144fa06a0(a2, local_88);
            if ((int32_t)sub_144f8d270(v3, local_88, v2, local_78, 1, 0) >= 1) {
                return NULL;
            }
        }
    }
    v4 = *(uint32_u *)&g_146bc85ac;
    local_a0 = (uint64_t)a3;
    if (v4 == 0) {
        *(uint32_u *)&g_146bc85ac = 1;
        v5 = 1;
    } else {
        v5 = v4;
    }
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    for (;;) {
        v11 = a1->f0x20_32;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v12 = (void *)a1->f0x28_64;
            v13 = v11 - 1;
            v14 = v9 & v13;
            for (;;) {
                v15 = ((char *)(v12)) + (uint64_t)v14 * 3088;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v18)) + v20 * 192) == v5), 0)) {
                            v21 = v11 << 4;
                            v22 = v20 | (v14 << 4);
                            if (__builtin_expect(!!(v22 == v21), 1)) {
                                v23 = v21;
                            } else {
                                v24 = v22;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v24 >> 4) * 3088 + (v24 & 0xf)))) {
                                        v23 = v24;
                                        goto L_b44;
                                    }
                                    v25 = v24 + 1;
                                    v24 = v25;
                                } while (v21 != v24);
                                v23 = v21;
                            }
                        L_b44:
                            v26 = v23 >> 4;
                            v27 = v23 & 0xf;
                            v28 = (void *)local_a0;
                            goto break_b14;
                        }
                        v29 = (v19 - 1) & v19;
                        if (v29 == 0) break;
                        v19 = v29;
                    }
                }
                v30 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v30 != 0) break;
                v14 = (v14 + 1) & v13;
            }
            v31 = a1->f0x24_32;
            if (__builtin_expect(!!(v31 == v11 * 1392 / 100), 1)) {
                v32 = v31;
                goto continue_b32;
            }
            v33 = ctz32(v30);
            *(uint8_t *)(((char *)(v15)) + v33) = v10;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v34 = (v14 << 4) | v33;
            v12 = (void *)a1->f0x28_64;
            v35 = a1->f0x20_32 << 4;
            if (v34 == v35) {
                v36 = v34;
                v28 = (void *)local_a0;
            } else {
                v28 = (void *)local_a0;
                v36 = v34;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v36 >> 4) * 3088 + (v36 & 0xf)))) break;
                    v37 = v36 + 1;
                    if (v35 == v37) {
                        v36 = v35;
                        break;
                    }
                    v36 = v37;
                }
            }
            v38 = v36 & 0xf;
            v26 = v36 >> 4;
            v39 = v38 * 192 + (v26 * 3088 + (uint64_t)v12);
            *(uint32_u *)(v39 + 16) = v5;
            sub_1412b4300(((struct s_1412b4300_0 *)(v39 + 32)));
            v27 = v38;
            break;
        }
        v32 = 0;
    continue_b32:
        sub_140869320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v32 << 1);
    }
break_b14:
    v40 = ((uint32_t)(v27 * 3) << 6) + (v26 * 3088 + (uint64_t)v12);
    v41 = (void *)(v40 + 32);
    *(uint64_u *)(v40 + 141) = a2->f0xd_64;
    *(uint128_t *)(v40 + 128) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v40 + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    *(uint64_u *)(v40 + 176) = a2->f0x30_64;
    v42 = *(v256_u *)v28;
    v43 = *(v256_u *)(((char *)(v28)) + 16);
    *(v256_u *)(v40 + 96) = v43;
    *(v256_u *)(v40 + 80) = v42;
    *(uint32_u *)v41 = v5;
    *(uint32_u *)(v40 + 40) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, trunc128_256(v43));
    v44 = (void *)(v40 + 192);
    v45 = *(uint64_u *)v44;
    if (v45 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 2);
    }
    *(uint64_u *)v44 = 0;
    *(float_u *)(v40 + 44) = a4;
    v46 = (struct s_1412b3ec0_32 *)a1->f0x30_64;
    if ((int32_t)v46->f0x50_32 >= (int32_t)v46->f0x48_32) {
        *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
        return v41;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1)   != 0), 1)) {
        *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
        return v41;
    }
    v47 = (void *)sub_144f97130(2);
    if (v47 != NULL) {
        *(uint16_u *)v47 = 0xffff;
    }
    v48 = *(uint64_u *)v44;
    if (__builtin_expect(!!(v48 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 2);
    }
    *(ptr_u *)v44 = v47;
    sub_1401e0070(((struct s_1400f70b0_0 *)(a1->f0x30_64)), ((int64_t)(v47)), 0, 0);
    if (*(uint16_u *)v47 != 0xffff) {
        sub_144fa06a0(a2, local_98);
        sub_1401dfc40(((struct s_1400f70b0_0 *)(a1->f0x30_64)), v47, *(uint32_u *)local_98, *(uint32_u *)&local_98[4], *(uint32_u *)&local_98[8], 1);
    }
    *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
    return v41;
}

int32_t class_146509f00__vf13(void)
{
    return *(uint32_u *)&g_148fe3a7c;
}

float sub_1412b42f0(void)
{
    return 0.5f;
}

struct s_1412b4300_0 *sub_1412b4300(struct s_1412b4300_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 22) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0x1ffff;
    return a1;
}

uint64_t class_14650a320::vf6(uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v16;
    void *v2, *v14, *v15;
    uint64_t v6, v9, v17;
    struct s_1412b4380_32 *v7;
    struct s_1412b4380_33 *v10;

    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf) * 192;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 3088) {
        return ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf6(a2);
    }
    v7 = ((struct s_140183fc0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = v7->f0x98_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v12 = (v11 >> 17) & 0x3ff;
                if (v12 == v8 >> 22) {
                    v13 = v10->f0x30_32;
                    if ((v11 & v13) == v13) {
                        v14 = (void *)v10->f0x0_64;
                        if (v14 != NULL) {
                            v15 = ((char *)(v14)) + (uint32_t)v9 * v10->f0x8_32;
                            if (*(uint8_t *)(((char *)(v15)) + 48) == 4) {
                                sub_1412b3c50(((struct s_1400016d0_33 *)(v15)), 0, __noarg, v12);
                            }
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v16 = v3;
            goto continue_b19;
        }
        v16 = v4 + 1;
        for (;;) {
            if (v16 >= v3) {
                if (__builtin_expect(!!(v16 == v3), 1)) {
                    v16 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 3088 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b19:
        v17 = (v16 & 0xf) * 192 + ((uint64_t)(v16 >> 4) * 3088 + (uint64_t)v2);
        v7 = (struct s_1412b4380_32 *)(v17 + 16);
        v4 = v16;
    } while (v17 != (uint64_t)(this->f0x20_32 & 0xfffffff) * 3088 + this->f0x28_64);
    return ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf6(a2);
}

void sub_1412b4530(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v35, v36, v38, v43, v55, v56, v78, v86, v87, v97,
        v99, v109, v110, v112, v113, v129, v131, v139, v158, v160, v168, v186, v195, v212, v261, v262,
        v280, v281, v282, v284, v285, v286, v287;
    void *v2, *v13, *v14, *v24, *v32, *v33, *v34, *v46, *v47, *v58, *v67, *v69, *v77, *v79, *v88, *v89,
        *v90, *v98, *v100, *v108, *v111, *v114, *v121, *v122, *v130, *v132, *v140, *v141, *v142, *v149,
        *v150, *v151, *v159, *v161, *v169, *v170, *v177, *v178, *v179, *v187, *v194, *v196, *v203, *v204,
        *v211, *v213, *v214, *v222, *v229, *v230, *v238, *v245, *v246, *v254, *v263, *v264, *v272, *v279,
        *v283, *v288, *v289, *v290, *v291, *v292, *v302, *v303, *v310, *v311;
    int64_t v3, v22, v23, v37, v39, v40, v41, v42, v44, v45, v57, v66, v68;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v48, v49, v50, v51,
        v52, v53, v54, v59, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76, v80, v81,
        v82, v83, v84, v85, v91, v92, v93, v94, v95, v101, v102, v103, v104, v105, v106, v107, v115, v116,
        v117, v118, v119, v120, v123, v124, v125, v126, v127, v128, v133, v134, v135, v136, v137, v138,
        v143, v144, v145, v146, v147, v148, v152, v153, v154, v155, v156, v157, v162, v163, v164, v165,
        v166, v167, v171, v172, v173, v174, v175, v176, v180, v181, v182, v183, v184, v185, v188, v189,
        v190, v191, v192, v193, v197, v198, v199, v200, v201, v202, v205, v206, v207, v208, v209, v210,
        v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v231, v232, v233,
        v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v247, v248, v249, v250, v251, v252,
        v253, v255, v256, v257, v258, v259, v260, v265, v266, v267, v268, v269, v270, v271, v273, v274,
        v275, v276, v277, v278, v293, v294, v295, v296, v297, v298, v299, v300, v301, v304, v305, v306,
        v307, v308, v309;
    float v96;
    uint128_t local_488;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        *(ptr_u *)&local_478[24] = a4;
        v2 = a2;
        do {
            *(ptr_u *)&local_478[40] = a2;
            *(ptr_u *)&local_478[32] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_478[72] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[64] = v4;
                *(uint64_u *)&local_478[56] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[48] = v8;
                    *(uint64_u *)&local_478[24] = v7;
                    if (v3 <= (int64_t)v6) {
                        v9 = *(uint64_u *)&local_478[48];
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = v10 + 1;
                            v13 = ((char *)(a1)) + (v9 << 4);
                            v14 = *(ptr_u *)(((char *)(v13)) + 8);
                            local_418 = *(uint128_t *)(*(uint64_u *)(((char *)(v13)) + 16) + 112);
                            sub_144dc3790(&local_418, local_478);
                            v15 = *(uint128_t *)a4;
                            v16 = v_fsub32x4(*(uint128_t *)local_478, v15);
                            local_358 = *(uint128_t *)(((char *)(v14)) + 112);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            sub_144dc3790(&local_358, &local_488);
                            a1 = *(ptr_u *)&local_478[32];
                            v19 = v_fsub32x4(local_488, v15);
                            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) ? v11 : v12;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_478[72] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_478[56];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[64] << 3) - 8);
                    }
                    if ((int64_t)v8 >= v3) {
                        v22 = *(uint64_u *)&local_478[48];
                        for (;;) {
                            v23 = (int64_t)(v8 - 1) >> 1;
                            v24 = ((char *)(a1)) + (v23 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v24 + 112);
                            sub_144dc3790(&local_368, local_478);
                            v25 = *(uint128_t *)a4;
                            v26 = v_fsub32x4(*(uint128_t *)local_478, v25);
                            local_378 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, &local_488);
                            v29 = v_fsub32x4(local_488, v25);
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v24;
                            if (v23 < v3) {
                                v8 = v23;
                                goto continue_b97;
                            }
                            v8 = v23;
                        }
                    } else {
                        v22 = *(uint64_u *)&local_478[48];
                    }
                continue_b97:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)&local_478[24];
                    if (v3 > 1) {
                        v3 = v22;
                    } else {
                        break;
                    }
                }
                v32 = *(ptr_u *)&local_478[40];
                if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v33 = ((char *)(v32)) - 8;
                    v34 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)&local_478[24] = *(uint64_u *)v33;
                    v35 = *(uint64_u *)v34;
                    *(ptr_u *)&local_478[40] = v33;
                    *(uint64_u *)v33 = v35;
                    v36 = *(uint64_u *)&local_478[32];
                    v37 = (uint64_t)v33 - v36;
                    *(uint64_u *)&local_478[48] = v37;
                    v38 = v37 >> 3;
                    v39 = v38 - 1;
                    *(uint64_u *)&local_478[72] = v38;
                    *(uint64_u *)&local_478[64] = v39;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v44 = v43 + 2;
                            v45 = v43 + 1;
                            v46 = (void *)(v36 + (v42 << 4));
                            v47 = *(ptr_u *)(((char *)(v46)) + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(((char *)(v46)) + 16) + 112);
                            sub_144dc3790(&local_428, local_478);
                            v48 = *(uint128_t *)a4;
                            v49 = v_fsub32x4(*(uint128_t *)local_478, v48);
                            local_388 = *(uint128_t *)(((char *)(v47)) + 112);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            sub_144dc3790(&local_388, &local_488);
                            v36 = *(uint64_u *)&local_478[32];
                            v52 = v_fsub32x4(local_488, v48);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v41 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) ? v44 : v45;
                            *(uint64_u *)(v36 + (v42 << 3)) = *(uint64_u *)(v36 + (v41 << 3));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if ((*(uint8_t *)&local_478[48] & 8) != 0) {
                        v55 = (uint64_t)&local_488;
                    } else if (v41 != v40) {
                        v55 = (uint64_t)&local_488;
                    } else {
                        v41 = *(uint64_u *)&local_478[64];
                        *(uint64_u *)(v36 + (v40 << 3)) = *(uint64_u *)(v36 + (*(uint64_u *)&local_478[72] << 3) - 8);
                        v55 = (uint64_t)&local_488;
                    }
                    v32 = *(ptr_u *)&local_478[40];
                    if (v41 < 1) goto continue_b115;
                    for (;;) {
                        v56 = v41 - 1;
                        v57 = v56 >> 1;
                        v58 = (void *)(v36 + (v57 << 3));
                        local_398 = *(uint128_t *)(*(uint64_u *)v58 + 112);
                        sub_144dc3790(&local_398, local_478);
                        v59 = *(uint128_t *)a4;
                        v60 = v_fsub32x4(*(uint128_t *)local_478, v59);
                        local_3a8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        sub_144dc3790(&local_3a8, ((void *)(v55)));
                        v63 = v_fsub32x4(local_488, v59);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)v58;
                        if (__builtin_expect(!!(v56 <= 1), 0)) {
                            v41 = 0;
                            break;
                        }
                        v41 = v57;
                    }
                continue_b115:
                    v66 = *(uint64_u *)&local_478[48];
                    *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)&local_478[24];
                    if (__builtin_expect(!!(v66 <= 8), 1)) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_478[72] = a3;
            v67 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_478[64] = v2;
            *(uint64_u *)&local_478[48] = v3;
            v68 = (int64_t)((uint64_t)v67 - (uint64_t)a1) >> 3;
            if (!(v68 < 41)) {
                v97 = v68 + 1;
                v98 = *(ptr_u *)a1;
                v99 = v97 & 0xfffffffffffffff8;
                v100 = ((char *)(a1)) + v99;
                local_f8 = *(uint128_t *)(*(uint64_u *)v100 + 112);
                sub_144dc3790(&local_f8, local_478);
                v101 = *(uint128_t *)a4;
                v102 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_108 = *(uint128_t *)(((char *)(v98)) + 112);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_488);
                v105 = v_fsub32x4(local_488, v101);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
                    v108 = *(ptr_u *)&local_478[32];
                } else {
                    v109 = *(uint64_u *)v100;
                    v108 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)v100 = *(uint64_u *)*(uint64_u *)&local_478[32];
                    *(uint64_u *)v108 = v109;
                    v101 = *(uint128_t *)a4;
                }
                v110 = v97 >> 3;
                v111 = *(ptr_u *)v100;
                v112 = v110 << 1;
                v113 = v110 << 4;
                v114 = ((char *)(v108)) + v113;
                local_118 = *(uint128_t *)(*(uint64_u *)v114 + 112);
                sub_144dc3790(&local_118, local_478);
                v115 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_128 = *(uint128_t *)(((char *)(v111)) + 112);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_488);
                v118 = v_fsub32x4(local_488, v101);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
                    v121 = *(ptr_u *)v114;
                    *(uint64_u *)v114 = *(uint64_u *)v100;
                    *(ptr_u *)v100 = v121;
                    v122 = *(ptr_u *)v108;
                    local_138 = *(uint128_t *)(((char *)(v121)) + 112);
                    sub_144dc3790(&local_138, local_478);
                    v101 = *(uint128_t *)a4;
                    v123 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_148 = *(uint128_t *)(((char *)(v122)) + 112);
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    sub_144dc3790(&local_148, &local_488);
                    v126 = v_fsub32x4(local_488, v101);
                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                        v129 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v129;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v130 = *(ptr_u *)a2;
                *(ptr_u *)&local_478[56] = v100;
                v131 = -v110;
                v132 = *(ptr_u *)(((char *)(a2)) - v99);
                local_158 = *(uint128_t *)(((char *)(v130)) + 112);
                sub_144dc3790(&local_158, local_478);
                v133 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_168 = *(uint128_t *)(((char *)(v132)) + 112);
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_488);
                v136 = v_fsub32x4(local_488, v101);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)))) {
                    v139 = *(uint64_u *)a2;
                    v140 = ((char *)(a2)) + (v131 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v140;
                    *(uint64_u *)v140 = v139;
                    v101 = *(uint128_t *)a4;
                }
                v141 = ((char *)(a2)) + v99;
                v142 = *(ptr_u *)a2;
                local_178 = *(uint128_t *)(*(uint64_u *)v141 + 112);
                sub_144dc3790(&local_178, local_478);
                v143 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_188 = *(uint128_t *)(((char *)(v142)) + 112);
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                sub_144dc3790(&local_188, &local_488);
                v146 = v_fsub32x4(local_488, v101);
                v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)))) {
                    v149 = *(ptr_u *)v141;
                    *(uint64_u *)v141 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v149;
                    v150 = ((char *)(a2)) + (v131 << 3);
                    v151 = *(ptr_u *)v150;
                    local_198 = *(uint128_t *)(((char *)(v149)) + 112);
                    sub_144dc3790(&local_198, local_478);
                    v101 = *(uint128_t *)a4;
                    v152 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_1a8 = *(uint128_t *)(((char *)(v151)) + 112);
                    v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_488);
                    v155 = v_fsub32x4(local_488, v101);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)))), 0)) {
                        v158 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = v158;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v159 = ((char *)(v67)) + (v131 << 3);
                v160 = -v112;
                v161 = *(ptr_u *)(((char *)(v67)) - v113);
                local_1b8 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_1b8, local_478);
                v162 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1c8 = *(uint128_t *)(((char *)(v161)) + 112);
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                sub_144dc3790(&local_1c8, &local_488);
                v165 = v_fsub32x4(local_488, v101);
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)))) {
                    v168 = *(uint64_u *)v159;
                    v169 = ((char *)(v67)) + (v160 << 3);
                    *(uint64_u *)v159 = *(uint64_u *)v169;
                    *(uint64_u *)v169 = v168;
                    v101 = *(uint128_t *)a4;
                }
                v170 = *(ptr_u *)v159;
                local_1d8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_1d8, local_478);
                v171 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1e8 = *(uint128_t *)(((char *)(v170)) + 112);
                v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                sub_144dc3790(&local_1e8, &local_488);
                v174 = v_fsub32x4(local_488, v101);
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)))) {
                    v177 = *(ptr_u *)v67;
                    *(uint64_u *)v67 = *(uint64_u *)v159;
                    *(ptr_u *)v159 = v177;
                    v178 = ((char *)(v67)) + (v160 << 3);
                    v179 = *(ptr_u *)v178;
                    local_1f8 = *(uint128_t *)(((char *)(v177)) + 112);
                    sub_144dc3790(&local_1f8, local_478);
                    v101 = *(uint128_t *)a4;
                    v180 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_208 = *(uint128_t *)(((char *)(v179)) + 112);
                    v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    sub_144dc3790(&local_208, &local_488);
                    v183 = v_fsub32x4(local_488, v101);
                    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)))) {
                        v186 = *(uint64_u *)v159;
                        *(uint64_u *)v159 = *(uint64_u *)v178;
                        *(uint64_u *)v178 = v186;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v187 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_218 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_218, local_478);
                v188 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_228 = *(uint128_t *)(((char *)(v187)) + 112);
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                sub_144dc3790(&local_228, &local_488);
                v191 = v_fsub32x4(local_488, v101);
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)))) {
                    v194 = *(ptr_u *)&local_478[56];
                    v195 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v194;
                    *(uint64_u *)v194 = v195;
                    v101 = *(uint128_t *)a4;
                }
                v196 = *(ptr_u *)a2;
                local_238 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_238, local_478);
                v197 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_248 = *(uint128_t *)(((char *)(v196)) + 112);
                v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                sub_144dc3790(&local_248, &local_488);
                v200 = v_fsub32x4(local_488, v101);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v203 = *(ptr_u *)v159;
                *(uint64_u *)v159 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v203;
                v204 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_258 = *(uint128_t *)(((char *)(v203)) + 112);
                sub_144dc3790(&local_258, local_478);
                v91 = *(uint128_t *)a4;
                v205 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_268 = *(uint128_t *)(((char *)(v204)) + 112);
                v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                sub_144dc3790(&local_268, &local_488);
                v95 = local_488;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            } else {
                v69 = *(ptr_u *)a1;
                local_98 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_98, local_478);
                v70 = *(uint128_t *)a4;
                v71 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_a8 = *(uint128_t *)(((char *)(v69)) + 112);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_488);
                v74 = v_fsub32x4(local_488, v70);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
                    v77 = *(ptr_u *)&local_478[32];
                    v78 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v77;
                    *(uint64_u *)v77 = v78;
                    v70 = *(uint128_t *)a4;
                }
                v79 = *(ptr_u *)a2;
                local_b8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_b8, local_478);
                v80 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_c8 = *(uint128_t *)(((char *)(v79)) + 112);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_488);
                v83 = v_fsub32x4(local_488, v70);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v88 = *(ptr_u *)v67;
                v89 = *(ptr_u *)&local_478[32];
                *(uint64_u *)v67 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v88;
                v90 = *(ptr_u *)v89;
                local_d8 = *(uint128_t *)(((char *)(v88)) + 112);
                sub_144dc3790(&local_d8, local_478);
                v91 = *(uint128_t *)a4;
                v92 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_e8 = *(uint128_t *)(((char *)(v90)) + 112);
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_488);
                v95 = local_488;
                *(ptr_u *)&local_478[56] = v89;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            }
            v208 = v_fsub32x4(v95, v91);
            v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))) > v96) {
                v211 = *(ptr_u *)&local_478[56];
                *(uint64_u *)a2 = *(uint64_u *)v211;
                v212 = *(uint64_u *)a2;
                *(uint64_u *)v211 = v212;
            }
        L_b29:
            v2 = *(ptr_u *)&local_478[40];
            while ((uint64_t)a2 > *(uint64_u *)&local_478[32]) {
                v213 = ((char *)(a2)) - 8;
                v214 = *(ptr_u *)a2;
                local_3f8 = *(uint128_t *)(*(uint64_u *)v213 + 112);
                sub_144dc3790(((void *)(v86)), local_478);
                v215 = *(uint128_t *)a4;
                v216 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_408 = *(uint128_t *)(((char *)(v214)) + 112);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                sub_144dc3790(((void *)(v87)), &local_488);
                v219 = v_fsub32x4(local_488, v215);
                v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)))) break;
                v222 = *(ptr_u *)v213;
                local_278 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_278, local_478);
                v223 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_288 = *(uint128_t *)(((char *)(v222)) + 112);
                v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                sub_144dc3790(&local_288, &local_488);
                v226 = v_fsub32x4(local_488, v215);
                v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)))) break;
                a2 = v213;
            }
            v229 = (void *)(*(uint64_u *)&local_478[32] + (*(uint64_u *)&local_478[48] << 3) + 8);
            while ((uint64_t)v229 < (uint64_t)v2) {
                v230 = *(ptr_u *)a2;
                local_298 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                sub_144dc3790(&local_298, local_478);
                v231 = *(uint128_t *)a4;
                v232 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2a8 = *(uint128_t *)(((char *)(v230)) + 112);
                v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                sub_144dc3790(&local_2a8, &local_488);
                v235 = v_fsub32x4(local_488, v231);
                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)))) break;
                v238 = *(ptr_u *)v229;
                local_2b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2b8, local_478);
                v239 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2c8 = *(uint128_t *)(((char *)(v238)) + 112);
                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                sub_144dc3790(&local_2c8, &local_488);
                v242 = v_fsub32x4(local_488, v231);
                v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)))) break;
                v229 = ((char *)(v229)) + 8;
            }
            a1 = v229;
            v245 = a2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v229 < (uint64_t)v2), 0)) {
                    v246 = *(ptr_u *)v229;
                    local_2d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2d8, local_478);
                    v247 = *(uint128_t *)a4;
                    v248 = v_fsub32x4(*(uint128_t *)local_478, v247);
                    local_2e8 = *(uint128_t *)(((char *)(v246)) + 112);
                    v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    sub_144dc3790(&local_2e8, &local_488);
                    v251 = v_fsub32x4(local_488, v247);
                    v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)))))), 1)) {
                        a4 = *(ptr_u *)&local_478[24];
                    } else {
                        v254 = *(ptr_u *)a2;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                        sub_144dc3790(&local_2f8, local_478);
                        v255 = v_fsub32x4(*(uint128_t *)local_478, v247);
                        local_308 = *(uint128_t *)(((char *)(v254)) + 112);
                        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                        sub_144dc3790(&local_308, &local_488);
                        v258 = v_fsub32x4(local_488, v247);
                        v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                        v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)))) {
                            a4 = *(ptr_u *)&local_478[24];
                            goto L_b47;
                        }
                        a4 = *(ptr_u *)&local_478[24];
                        if (v229 != a1) {
                            v261 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v229;
                            *(uint64_u *)v229 = v261;
                        }
                        a1 = ((char *)(a1)) + 8;
                    }
                    v229 = ((char *)(v229)) + 8;
                    continue;
                }
            L_b47:
                v262 = *(uint64_u *)&local_478[32];
                if ((uint64_t)v245 <= v262) {
                    v263 = v245;
                } else {
                    do {
                        v264 = *(ptr_u *)a2;
                        v263 = ((char *)(v245)) - 8;
                        local_318 = *(uint128_t *)(*(uint64_u *)v263 + 112);
                        sub_144dc3790(&local_318, local_478);
                        v265 = *(uint128_t *)a4;
                        v266 = v_fsub32x4(*(uint128_t *)local_478, v265);
                        local_328 = *(uint128_t *)(((char *)(v264)) + 112);
                        v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                        sub_144dc3790(&local_328, &local_488);
                        v269 = v_fsub32x4(local_488, v265);
                        v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                        v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7))))), 1)) {
                            v272 = *(ptr_u *)v263;
                            local_338 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_338, local_478);
                            v273 = v_fsub32x4(*(uint128_t *)local_478, v265);
                            local_348 = *(uint128_t *)(((char *)(v272)) + 112);
                            v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, &local_488);
                            v276 = v_fsub32x4(local_488, v265);
                            v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_478[40];
                                v262 = *(uint64_u *)&local_478[32];
                                a4 = *(ptr_u *)&local_478[24];
                                v263 = v245;
                                goto L_b58;
                            }
                            a4 = *(ptr_u *)&local_478[24];
                            v279 = ((char *)(a2)) - 8;
                            if (v245 != a2) {
                                *(uint64_u *)v279 = *(uint64_u *)v263;
                                v280 = *(uint64_u *)v279;
                                *(uint64_u *)v263 = v280;
                            }
                            a2 = v279;
                            v2 = *(ptr_u *)&local_478[40];
                        } else {
                            v2 = *(ptr_u *)&local_478[40];
                            a4 = *(ptr_u *)&local_478[24];
                        }
                        v262 = *(uint64_u *)&local_478[32];
                        v245 = v263;
                    } while ((uint64_t)v245 > v262);
                }
            L_b58:
                if (v229 == v2 && (uint64_t)v263 == v262) break;
                if (!((uint64_t)v263 == v262)) {
                    v245 = ((char *)(v263)) - 8;
                    if (v229 == v2) {
                        v283 = ((char *)(a2)) - 8;
                        v284 = *(uint64_u *)v283;
                        if (v263 != a2) {
                            v285 = *(uint64_u *)v245;
                            *(uint64_u *)v245 = v284;
                            *(uint64_u *)v283 = v285;
                            v284 = v285;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v283 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v284;
                        a2 = v283;
                    } else {
                        v286 = *(uint64_u *)v229;
                        *(uint64_u *)v229 = *(uint64_u *)v245;
                        *(uint64_u *)v245 = v286;
                        v229 = ((char *)(v229)) + 8;
                    }
                } else {
                    if (a1 != v229) {
                        v281 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v281;
                    }
                    v282 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v229;
                    *(uint64_u *)v229 = v282;
                    v229 = ((char *)(v229)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v245 = v263;
                }
            }
            v287 = *(uint64_u *)&local_478[72];
            a3 = (v287 >> 2) + (v287 >> 1);
            if ((int64_t)((uint64_t)a2 - v262) >= (int64_t)(*(uint64_u *)&local_478[64] - (uint64_t)a1)) {
                sub_1412b4530(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_478[32];
                v2 = a2;
                v288 = a1;
            } else {
                sub_1412b4530(((void *)(v262)), a2, a3, a4);
                a2 = v2;
                v288 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v288;
    }
    if (a1 == a2) {
        return;
    }
    v289 = ((char *)(a1)) + 8;
    if (v289 == a2) {
        return;
    }
    *(ptr_u *)&local_478[40] = a2;
    v290 = a1;
    do {
        v291 = *(ptr_u *)(((char *)(v290)) + 8);
        v292 = ((char *)(v291)) + 112;
        v293 = *(uint128_t *)v292;
        *(uint64_u *)&local_478[24] = *(uint64_u *)a1;
        local_3b8 = v293;
        sub_144dc3790(&local_3b8, local_478);
        v294 = *(uint128_t *)a4;
        v295 = v_fsub32x4(*(uint128_t *)local_478, v294);
        local_3c8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
        v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
        v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
        sub_144dc3790(&local_3c8, &local_488);
        v298 = local_488;
        *(ptr_u *)&local_478[24] = v289;
        v299 = v_fsub32x4(v298, v294);
        v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
        v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))))) {
            for (;;) {
                v302 = ((char *)(v289)) - 8;
                v303 = *(ptr_u *)v302;
                local_3d8 = v293;
                sub_144dc3790(&local_3d8, local_478);
                v304 = v_fsub32x4(*(uint128_t *)local_478, v294);
                local_3e8 = *(uint128_t *)(((char *)(v303)) + 112);
                v305 = v_shuffle32x4(v_fmul32x4(v304, v304), 0, 0, 1, 2, 7);
                v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                sub_144dc3790(&local_3e8, &local_488);
                v307 = v_fsub32x4(local_488, v294);
                v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))))) break;
                *(uint64_u *)v289 = *(uint64_u *)v302;
                v289 = v302;
                v293 = *(uint128_t *)v292;
                v294 = *(uint128_t *)a4;
            }
            v290 = *(ptr_u *)&local_478[24];
        } else {
            v310 = *(ptr_u *)&local_478[24];
            sub_14503ae80(a1, v310, ((char *)(v290)) + 16);
            v289 = a1;
            v290 = v310;
        }
        *(ptr_u *)v289 = v291;
        v311 = *(ptr_u *)&local_478[40];
        v289 = ((char *)(v290)) + 8;
    } while (v289 != v311);
    return;
}
