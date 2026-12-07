#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/audio/audio_141cba160.h"
#include "americas/src/sub_story/game/audio/audio_144790b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/peds/peds_1459d64a0.h"
#include "americas/src/sub_story/game/peds/peds_1459d64f0.h"

void sub_141cb93a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v10, v16, v18, v19, v27, v33, v34, v35, v40, v46, v47, v48;
    struct s_141cb93a0_32 *v2;
    int64_t v4, v17;
    struct s_141cb93a0_33 *v5;
    uint32_t v9, v11, v12, v21, v25, v26, v28, v29, v30, v31, v36, v38, v39, v41, v42, v43, v44, v49;
    uint8_t v13, v22;
    bool v14, v23, v32, v45;
    void *v15, *v37;
    struct s_141cb93a0_34 *v20;
    struct s_144f39000_1 *v24;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = a1 * a2 + a3;
    v2 = (struct s_141cb93a0_32 *)sub_144f97130(104);
    if (v2 != NULL) {
        v2->f0x60_64 = 0;
        *(v256_u *)((void *)v2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    sub_1459d64a0(*(uint64_u *)&g_149e47988);
    *(ptr_u *)&g_149e47988 = v2;
    sub_1459d64f0(v2, v1);
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_144790b20;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141cb9870(local_60, 128, 128, __noarg);
    sub_141cb96c0(local_61, sub_144790b20);
    v3 = *(int32_u *)&g_149e47994;
    sub_141cb9c70(g_149e47998, g_149e47998 + v3 * 72, v3);
    if (*(int32_u *)&g_149e47994 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)&g_149e47988;
        v6 = v4 * 72;
        v7 = v6 + (uint64_t)g_149e47998;
        v8 = v6 + (uint64_t)g_149e479a8;
        v10 = v7 + ((uint64_t)*(uint32_u *)&g_149e48298 << 2) + 36;
        v9 = *(uint32_u *)v8;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 > v9 ? v11 : v9;
        *(uint32_u *)v8 = *(uint32_u *)(g_149e479bc + v6);
        v12 = 0;
        for (;;) {
            v13 = atomic_cas8((uint64_t)&v5->f0x30_8, 0, 1);
            v14 = v13 == 0;
            if (((uint8_t)(v14 ? 0 : (uint64_t)v13) & 1) != 0) goto continue_b17;
            v15 = (void *)sub_144dd62a0(v5, 8192, 16, 0);
            v5->f0x30_8 = 0;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v12 = v12 + 1;
                goto continue_b17;
            }
        L_b7:
            v16 = v6 + (uint64_t)g_149e479b0;
            *(ptr_u *)v16 = v15;
            memset(v15, 0, 8192);
            if (*(int32_u *)v8 < 1) break;
            v17 = 0;
            for (;;) {
                v18 = v6 + (uint64_t)g_149e479a0;
                v19 = *(uint32_u *)v18 * *(uint64_u *)v7;
                v20 = *(ptr_u *)&g_149e47988;
                v21 = 0;
                for (;;) {
                    v22 = atomic_cas8((uint64_t)&v20->f0x30_8, 0, 1);
                    v23 = v22 == 0;
                    if (((uint8_t)(v23 ? 0 : (uint64_t)v22) & 1) != 0) goto continue_b15;
                    v24 = (struct s_144f39000_1 *)sub_144dd62a0(v20, v19, 16, 0);
                    v20->f0x30_8 = 0;
                    if (v24 != NULL) break;
                    v21 = v21 + 1;
                continue_b15:
                    if (__builtin_expect(!!(v21 >= 100), 0)) {
                        v24 = (struct s_144f39000_1 *)sub_144f97130(v19);
                        v25 = v20->f0x48_32;
                        for (;;) {
                            if (v20->f0x50_32 - v20->f0x4c_32 >= v25) continue;
                            do {
                                v26 = v25 - 1;
                                v27 = v20->f0x50_32;
                                for (;;) {
                                    v28 = *(uint32_u *)(v20->f0x58_64 + ((uint64_t)((uint32_t)v27 & v26) << 2));
                                    if (v28 != (uint32_t)v27) {
                                        v29 = v20->f0x50_32;
                                        if (v28 < (uint32_t)v27) break;
                                        v27 = v29;
                                    } else {
                                        v30 = v27 + 1;
                                        v31 = atomic_cas32((uint64_t)&v20->f0x50_32, (uint32_t)v27, v30);
                                        v32 = (uint32_t)v27 == v31;
                                        v33 = v32 ? v27 : (uint64_t)v31;
                                        if ((uint32_t)v27 == v31) {
                                            v34 = (uint32_t)v33 & v26;
                                            v35 = v20->f0x60_64 + (v34 << 4);
                                            *(uint64_u *)v35 = v19;
                                            *(ptr_u *)(v35 + 8) = v24;
                                            *(uint32_u *)(v20->f0x58_64 + (v34 << 2)) = v30;
                                            goto break_b12;
                                        }
                                        v27 = v33;
                                    }
                                }
                                v36 = v20->f0x48_32;
                                v25 = v36;
                            } while (v29 - v20->f0x4c_32 < v25);
                            v25 = v36;
                        }
                    }
                }
            break_b12:
                v37 = (void *)(*(uint64_u *)v16 + (v17 << 6));
                sub_144f39000(v37, v24, *(uint32_u *)v18 * *(uint64_u *)v7);
                *(uint8_t *)(v37 + 48) = 0;
                v17 = v17 + 1;
                if (v17 >= *(int32_u *)v8) goto break_b13;
            }
        continue_b17:
            if (v12 >= 100) {
                v15 = (void *)sub_144f97130(8192);
                v38 = v5->f0x48_32;
                for (;;) {
                    if (v5->f0x50_32 - v5->f0x4c_32 >= v38) continue;
                    do {
                        v39 = v38 - 1;
                        v40 = v5->f0x50_32;
                        for (;;) {
                            v41 = *(uint32_u *)(v5->f0x58_64 + ((uint64_t)((uint32_t)v40 & v39) << 2));
                            if (v41 != (uint32_t)v40) {
                                v42 = v5->f0x50_32;
                                if (v41 < (uint32_t)v40) break;
                                v40 = v42;
                            } else {
                                v43 = v40 + 1;
                                v44 = atomic_cas32((uint64_t)&v5->f0x50_32, (uint32_t)v40, v43);
                                v45 = (uint32_t)v40 == v44;
                                v46 = v45 ? v40 : (uint64_t)v44;
                                if ((uint32_t)v40 == v44) {
                                    v47 = (uint32_t)v46 & v39;
                                    v48 = v5->f0x60_64 + (v47 << 4);
                                    *(uint64_u *)v48 = 8192;
                                    *(ptr_u *)(v48 + 8) = v15;
                                    *(uint32_u *)(v5->f0x58_64 + (v47 << 2)) = v43;
                                    goto L_b7;
                                }
                                v40 = v46;
                            }
                        }
                        v49 = v5->f0x48_32;
                        v38 = v49;
                    } while (v42 - v5->f0x4c_32 < v38);
                    v38 = v49;
                }
            }
        }
    break_b13:
        v4 = v4 + 1;
    } while (v4 < *(int32_u *)&g_149e47994);
    return;
}

void sub_141cb96c0(uint64_t a1, fn_t a2)
{
    if (a1 == 0) {
        a2(0x3520, 16, 13, 0); return;
    }
    a2(a1, 0x3520, 16, 13, 0);
    return;
}

void sub_141cb9710(struct s_141cb9710_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v9;
    v256_t v4, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 1023) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(4096);
        a1->f0x10_64 = v2;
        a1->f0x18_64 = sub_144f97130(0x4000);
        a1->f0x0_32 = 1024;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 1024 ? v1 : 1024;
    v6 = (v5 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64(v5 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v2,   v10,   trunc128_256(v16),   v11,   extract128_256(v16, 128));
        v9 = v9 + 8;
        v17 = v_add32x8(concat256_128(v11, v10), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v10 = trunc128_256(v17);
        v11 = extract128_256(v17, 128);
    } while (v6 != v9);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}

void sub_141cb9870(struct s_141cb9870_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(24, 1024, 8, 1);
    } else {
        ((fn_t)v2)(v1, 24, 1024, 8, 1);
    }
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(512, 512, 4, 1);
    } else {
        ((fn_t)v4)(v3, 512, 512, 4, 1);
    }
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(1024, 128, 2, 1);
    } else {
        ((fn_t)v6)(v5, 1024, 128, 2, 1);
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        ((fn_t)v8)(1536, 32, 2, 1);
    } else {
        ((fn_t)v8)(v7, 1536, 32, 2, 1);
    }
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    if (v9 == 0) {
        ((fn_t)v10)(2048, 32, 2, 1);
    } else {
        ((fn_t)v10)(v9, 2048, 32, 2, 1);
    }
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (v11 == 0) {
        ((fn_t)v12)(2560, 32, 1, 1);
    } else {
        ((fn_t)v12)(v11, 2560, 32, 1, 1);
    }
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (v13 == 0) {
        ((fn_t)v14)(3072, 16, 1, 1);
    } else {
        ((fn_t)v14)(v13, 3072, 16, 1, 1);
    }
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    if (v15 == 0) {
        ((fn_t)v16)(3584, 16, 1, 1);
    } else {
        ((fn_t)v16)(v15, 3584, 16, 1, 1);
    }
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (v17 == 0) {
        ((fn_t)v18)(4096, 16, 1, 1);
    } else {
        ((fn_t)v18)(v17, 4096, 16, 1, 1);
    }
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    if (v19 == 0) {
        ((fn_t)v20)(32, 512, 4, 1);
    } else {
        ((fn_t)v20)(v19, 32, 512, 4, 1);
    }
    v21 = a1->f0x0_64;
    v22 = a1->f0x8_64;
    if (v21 == 0) {
        ((fn_t)v22)(64, 64, 2, 1);
    } else {
        ((fn_t)v22)(v21, 64, 64, 2, 1);
    }
    v23 = a1->f0x0_64;
    v24 = a1->f0x8_64;
    if (v23 == 0) {
        ((fn_t)v24)(96, 16, 2, 1);
    } else {
        ((fn_t)v24)(v23, 96, 16, 2, 1);
    }
    v25 = a1->f0x0_64;
    v26 = a1->f0x8_64;
    if (v25 == 0) {
        ((fn_t)v26)(16, 16, 2, 1);
    } else {
        ((fn_t)v26)(v25, 16, 16, 2, 1);
    }
    v27 = a1->f0x0_64;
    v28 = a1->f0x8_64;
    if (v27 == 0) {
        ((fn_t)v28)(4096, 32, 4, 1);
    } else {
        ((fn_t)v28)(v27, 4096, 32, 4, 1);
    }
    v29 = a1->f0x0_64;
    v30 = a1->f0x8_64;
    if (v29 == 0) {
        ((fn_t)v30)(128, 128, 4, 1);
    } else {
        ((fn_t)v30)(v29, 128, 128, 4, 1);
    }
    v31 = a1->f0x0_64;
    v32 = a1->f0x8_64;
    if (v31 == 0) {
        ((fn_t)v32)(256, 32, 2, 1);
    } else {
        ((fn_t)v32)(v31, 256, 32, 2, 1);
    }
    v33 = a1->f0x0_64;
    v34 = a1->f0x8_64;
    if (v33 == 0) {
        ((fn_t)v34)(384, 8, 1, 1); return;
    }
    ((fn_t)v34)(v33, 384, 8, 1, 1);
    return;
}

void sub_141cb9c70(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v13, v28, v31, v36, v44, v55, v57;
    void *v2, *v3, *v4, *v10, *v15, *v17, *v22, *v23, *v25, *v27, *v38, *v40, *v41, *v42, *v46, *v47,
        *v50, *v52, *v53, *v56, *v58, *v59;
    int64_t v7, v8, v9, v12, v14, v21, v30, v32, v33, v34, v35, v37, v45, v49;
    v256_t v11, v16, v20, v24, v26, v29, v39, v43, v48, v51, v54, v60;
    struct s_141cb9c70_32 *v18;
    struct s_141cb9c70_33 *v19;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2375), 0)) {
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v2 = a2;
            do {
                sub_144790b40(local_88, a1, a2);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141cb9c70(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141cb9c70(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2376) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0x8e38e38e38e38e39;
        v6 = v5 - 1;
        local_b0 = v5 >> 1;
        local_90 = v6;
        v7 = v6 >> 1;
        local_98 = (uint64_t)a1 + v6 * 72;
        local_a0 = (uint64_t)a1 + v7 * 72;
        do {
            v8 = local_b0;
            v9 = v8 - 1;
            local_b0 = v9;
            v10 = a1 + v9 * 72;
            v11 = *(v256_u *)(v10 + 40);
            local_a8 = *(uint64_u *)v10;
            *(v256_u *)&local_88[32] = v11;
            *(v256_u *)local_88 = *(v256_u *)(v10 + 8);
            if (__builtin_expect(!!(v8 <= v7), 1)) {
                v12 = local_b0;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v9 = v13 + 1;
                    if ((uint8_t)sub_141cba160(*(uint64_u *)(a1 + v14 * 72), *(uint64_u *)(a1 + v9 * 72)) == 0) {
                        v9 = v14;
                    }
                    v15 = a1 + v9 * 72;
                    v16 = *(v256_u *)(v15 + 32);
                    v17 = a1 + v12 * 72;
                    *(v256_u *)v17 = *(v256_u *)v15;
                    *(v256_u *)(v17 + 32) = v16;
                    *(uint64_u *)(v17 + 64) = *(uint64_u *)(v15 + 64);
                    v12 = v9;
                } while (v12 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v18 = (struct s_141cb9c70_32 *)local_98;
                v19 = (struct s_141cb9c70_33 *)local_a0;
                v9 = local_90;
                v19->f0x40_64 = v18->f0x40_64;
                v20 = *(v256_u *)v18;
                *(v256_u *)((void *)v19 + 32) = *(v256_u *)((void *)v18 + 32);
                *(v256_u *)v19 = v20;
            }
            if (v9 >= v8) {
                for (;;) {
                    v21 = (v9 - 1) >> 1;
                    v22 = a1 + v21 * 72;
                    if ((uint8_t)sub_141cba160(*(uint64_u *)v22, local_a8) == 0) break;
                    v23 = a1 + v9 * 72;
                    *(uint64_u *)(v23 + 64) = *(uint64_u *)(v22 + 64);
                    v24 = *(v256_u *)v22;
                    *(v256_u *)(v23 + 32) = *(v256_u *)(v22 + 32);
                    *(v256_u *)v23 = v24;
                    if (__builtin_expect(!!(v21 < v8), 0)) {
                        v9 = v21;
                        goto continue_b29;
                    }
                    v9 = v21;
                }
            }
        continue_b29:
            v25 = a1 + v9 * 72;
            *(uint64_u *)v25 = local_a8;
            v26 = *(v256_u *)&local_88[32];
            *(v256_u *)(v25 + 8) = *(v256_u *)local_88;
            *(v256_u *)(v25 + 40) = v26;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 73) {
            return;
        }
        do {
            v27 = a2 - 72;
            v28 = *(uint64_u *)v27;
            *(v256_u *)&local_88[32] = *(v256_u *)(a2 - 32);
            *(v256_u *)local_88 = *(v256_u *)(a2 - 64);
            *(uint64_u *)(a2 - 8) = *(uint64_u *)(a1 + 64);
            v29 = *(v256_u *)(a1 + 32);
            *(v256_u *)v27 = *(v256_u *)a1;
            *(v256_u *)(a2 - 40) = v29;
            v30 = (uint64_t)v27 - (uint64_t)a1;
            local_a8 = v30;
            v31 = (v30 >> 3) * -8198552921648689607;
            v32 = v31 - 1;
            local_b0 = v32;
            v33 = v32 >> 1;
            if (__builtin_expect(!!(v33 < 1), 0)) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v37 = v36 + 2;
                    v34 = v36 + 1;
                    if ((uint8_t)sub_141cba160(*(uint64_u *)(a1 + v37 * 72), *(uint64_u *)(a1 + v34 * 72)) == 0) {
                        v34 = v37;
                    }
                    v38 = a1 + v34 * 72;
                    v39 = *(v256_u *)(v38 + 32);
                    v40 = a1 + v35 * 72;
                    *(v256_u *)v40 = *(v256_u *)v38;
                    *(v256_u *)(v40 + 32) = v39;
                    *(uint64_u *)(v40 + 64) = *(uint64_u *)(v38 + 64);
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 1) == 0 && v34 == v33) {
                v34 = local_b0;
                v41 = a1 + v34 * 72;
                v42 = a1 + v33 * 72;
                *(uint64_u *)(v42 + 64) = *(uint64_u *)(v41 + 64);
                v43 = *(v256_u *)v41;
                *(v256_u *)(v42 + 32) = *(v256_u *)(v41 + 32);
                *(v256_u *)v42 = v43;
            }
            if (v34 < 1) goto continue_b46;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = a1 + v45 * 72;
                if ((uint8_t)sub_141cba160(*(uint64_u *)v46, v28) == 0) break;
                v47 = a1 + v34 * 72;
                *(uint64_u *)(v47 + 64) = *(uint64_u *)(v46 + 64);
                v48 = *(v256_u *)v46;
                *(v256_u *)(v47 + 32) = *(v256_u *)(v46 + 32);
                *(v256_u *)v47 = v48;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b46:
            v49 = local_a8;
            v50 = a1 + v34 * 72;
            *(uint64_u *)v50 = v28;
            v51 = *(v256_u *)&local_88[32];
            *(v256_u *)(v50 + 8) = *(v256_u *)local_88;
            *(v256_u *)(v50 + 40) = v51;
            a2 = v27;
        } while (v49 > 72);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v52 = a1 + 72;
    if (v52 == a2) {
        return;
    }
    v53 = a1;
    for (;;) {
        v54 = *(v256_u *)(v52 + 8);
        v55 = *(uint64_u *)(v53 + 72);
        *(v256_u *)&local_88[32] = *(v256_u *)(v52 + 40);
        *(v256_u *)local_88 = v54;
        if ((uint8_t)sub_141cba160(v55, *(uint64_u *)a1) != 0) {
            sub_145744e50(a1, v52, v53 + 144);
            v56 = a1;
        } else {
            v57 = sub_141cba160(v55, *(uint64_u *)(v52 - 72));
            v58 = v52;
            v56 = v52;
            while ((uint8_t)v57 != 0) {
                v56 = v58 - 72;
                *(uint64_u *)(v58 + 64) = *(uint64_u *)(v58 - 8);
                *(v256_u *)(v58 + 32) = *(v256_u *)(v58 - 40);
                *(v256_u *)v58 = *(v256_u *)v56;
                v57 = sub_141cba160(v55, *(uint64_u *)(v58 - 144));
                v58 = v56;
            }
        }
        *(uint64_u *)v56 = v55;
        v59 = v52 + 72;
        v60 = *(v256_u *)&local_88[32];
        *(v256_u *)(v56 + 8) = *(v256_u *)local_88;
        *(v256_u *)(v56 + 40) = v60;
        if (v59 == a2) {
            return;
        }
        v53 = v52;
        v52 = v59;
    }
}
