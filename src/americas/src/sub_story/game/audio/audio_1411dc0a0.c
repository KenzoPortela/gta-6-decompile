#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0ac0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/physics/physics_141e07970.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/audio/audio_14396e570.h"
#include "americas/src/sub_story/game/audio/audio_14396e600.h"
#include "americas/src/sub_story/game/audio/audio_143974090.h"
#include "americas/src/sub_story/game/audio/audio_143979ab0.h"
#include "americas/src/sub_story/game/audio/audio_14397f4d0.h"
#include "americas/src/sub_story/game/audio/audio_143980580.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"

int32_t sub_1411dc0a0(uint64_t a1)
{
    void *v1, *v2;
    uint32_t v3, v7;
    struct s_1411dc0a0_32 *v4;
    struct s_1411dc0a0_33 *v5;
    uint64_t v6;
    struct s_1411dc0a0_34 *v8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1411dc0a0_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return 0;
    }
    v5 = (struct s_1411dc0a0_33 *)sub_144e98ba0(v3);
    if (v5 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, *(uint16_u *)(v1 + 192), 19, 1, 1, 1, 1, 5);
        v5 = (struct s_1411dc0a0_33 *)sub_144e98ba0(*(uint32_u *)v2);
        if (v5 == NULL) {
            return 0;
        }
    }
    v6 = sub_140e64da0(v1);
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        return v7;
    }
    if ((*(uint8_t *)(v1 + 52) & 1) == 0 && v5->f0x139_8 != 1) {
        return v7;
    }
    v8 = (struct s_1411dc0a0_34 *)sub_144dd7540(*(uint32_u *)v2);
    if (v8 != NULL && (v8->f0x11_8 & 8) != 0 && v8->f0x8e8_64 != 0 && v8->f0xb0c_32 != 3) {
        return v7;
    }
    sub_1411dc1b0((void *)v5 + 240, v1);
    return v7;
}

void sub_1411dc1b0(struct s_1411dc1b0_0 *a1, struct s_1411dc1b0_1 *a2)
{
    struct s_1411dc1b0_32 *v1;
    float v2, v17, v18;
    uint64_t v3, v7;
    struct s_1411dc1b0_33 *v4;
    struct s_1411dc1b0_34 *v5;
    uint8_t v6;
    bool v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22;
    v256_t v19;
    uint32_t v23;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[160];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1411dc1b0_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x14_32 != 0) {
            v2 = v1->f0x18_f32;
            if (v2 > -100000000.0f) {
                a1->f0x4c_f32 = v2;
                goto L_b5;
            }
        }
        local_138 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_138, local_f8);
        *(uint64_u *)&local_f8[16] = 0x3e4ccccd00000000;
        v3 = v1->f0x8_64;
        *(ptr_u *)local_128 = (void *)a1 + 76;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[24] = v3 & 0xfffffffffffffff0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_128[40] = 0;
        sub_1453325c0((void *)v1 + 16, local_f8, local_128);
    }
L_b5:
    v4 = (struct s_1411dc1b0_33 *)sub_144e63d10(a2->f0x9c_32);
    v5 = (struct s_1411dc1b0_34 *)v4->f0x928_64;
    v6 = v5->f0xc_8;
    v7 = (__clobbered_rcx & 0xffffffffffffff00) | v6;
    v8 = v5 == NULL;
    if (!v8) {
        if ((uint8_t)(v7 - 3) >= 254) goto L_b7;
    }
    if (((v6 != 4) | v8) != 0) {
        if (((v6 != 3) | v8) == 0) {
            sub_143980580(a1, a2); return;
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_128);
        v9 = *(uint128_t *)local_128;
        v10 = *(uint128_t *)&local_128[16];
        sub_144e40a00(v4, &local_168);
        sub_144fe4920(v4, &local_158);
        v11 = local_168;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v14) > 1000000.0f) {
            v15 = rsqrtps(v14);
            local_168 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmul32x4(v11, u128(0x447a0000447a0000, 0x447a0000447a0000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        }
        v16 = *(uint128_t *)((void *)a2 + 112);
        local_148 = v16;
        sub_144dc3790(&local_148, local_f8);
        v17 = *(float_u *)&local_f8[8];
        v18 = a1->f0x4c_f32;
        if (!(v18 > v17 + as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))) || !(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) + 0.5f + v17 > v18)) {
            return;
        }
        *(uint8_t *)&local_f8[53] = 0;
        *(uint32_u *)local_f8 = 1;
        *(uint128_t *)&local_f8[64] = v9;
        *(uint128_t *)&local_f8[80] = v10;
        v19 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)&local_f8[96] = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_f8[112] = v19;
        v20 = local_168;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_f8[144] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v16);
        v22 = local_158;
        *(float_u *)&local_f8[48] = v18;
        *(uint128_t *)&local_f8[16] = v20;
        *(uint128_t *)&local_f8[32] = v22;
        *(uint8_t *)&local_f8[52] = 1;
        sub_1408e0b50(local_f8);
        return;
    }
L_b7:
    v23 = a1->f0x44_32;
    if (v23 != (uint32_t)sub_1411dc510()) {
        a1->f0x40_8 = 0;
    } else if ((a1->f0x40_8 & 1) != 0) {
        sub_140e64e60(a1, a2);
        sub_1411dc530(a1, a2); return;
    }
    sub_1411dcac0(a1, a2);
    a1->f0x40_8 = 1;
    sub_140e64e60(a1, a2);
    sub_1411dc530(a1, a2); return;
}

uint64_t sub_1411dc510(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    return VCALL(v1, 44)(v1);
}

void sub_1411dc530(struct s_1411dc530_0 *a1, struct s_1411dc530_1 *a2)
{
    uint64_t r12;
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v26, v29, v30, v31, v33, v46;
    struct s_143002230_0 *v4;
    uint8_t v5, v12, v13, v14;
    float v9, v39, v40, v42, v43, v44, v52;
    v256_t v10, v11;
    uint128_t v15, v20, v21, v22, v23, v24, v25, v27, v35, v36, v37, v38, v45, v49;
    void *v16, *v17, *v18, *v19, *v28, *v32, *v34, *v47, *v48, *v50, *v51;
    int32_t v41;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[92];
    uint8_t local_138[80];

    v1 = a1->f0x38_16;
    if (a2->f0x30_8 != 3) {
        local_1e0 = 0;
        local_1dc = 0;
    } else {
        v2 = *(uint32_u *)(sub_144e63d10(a2->f0x9c_32) + 548);
        local_1e0 = 0;
        local_1dc = (v2 & 0x40) >> 6;
        v3 = sub_14527f5c0(a2, 1, 0, 1);
        if ((uint8_t)v3 != 0) {
            local_1e0 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab56e38 == (uint64_t)a2);
        }
    }
    v4 = (struct s_143002230_0 *)a2->f0x38_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_143002230(v4);
    }
    if (v1 == 0) {
        a1->f0x50_f32 = f32_max_x86(-1.0f, -1.0f + a1->f0x50_f32);
        return;
    }
    v6 = 0;
    do {
        v7 = v6 * 80;
        v8 = a1->f0x30_64 + v7;
        v9 = *(float_u *)(v8 + 72);
        if (a2->f0x30_8 != 4) {
            r12 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v9), 0xbf000000) | (uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x50_32);
        } else {
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(-0.1f > v9);
        }
        v10 = *(v256_u *)v8;
        v11 = *(v256_u *)(v8 + 32);
        v12 = local_1e0;
        v13 = local_1dc;
        v14 = (uint8_t)r12 & 1;
        *(v256_u *)&local_138[48] = *(v256_u *)(v8 + 48);
        *(v256_u *)&local_138[32] = v11;
        *(v256_u *)local_138 = v10;
        if ((uint8_t)sub_14396e570(a1->f0x4c_32, local_138, v14, v13, v12, v5) == 0) goto continue_b38;
        v15 = *(uint32_u *)(v8 + 20);
        v16 = (void *)(v8 + 64);
        *(uint128_t *)v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v16);
        v17 = (void *)a1->f0x30_64;
        v18 = v17 + v7;
        v19 = v18 + 64;
        v20 = *(uint128_t *)v19;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23)), 0, 32))) > *(float_u *)(v18 + 24)) {
            *(uint128_t *)v19 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v25, v20);
            v26 = a1->f0x30_64 + v7;
            v27 = *(uint32_u *)(v26 + 24);
            v28 = (void *)(v26 + 64);
            *(uint128_t *)v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v28);
            v17 = (void *)a1->f0x30_64;
        }
        v29 = (v6 << 4) + (v6 << 6);
        v30 = (uint64_t)v17 + v29 + 64;
        *(uint128_t *)v30 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)v30);
        v31 = a1->f0x30_64 + v29;
        local_1b8 = *(uint128_t *)(v31 + 48);
        sub_140a28b50(a1, &local_1b8, v31 + 64);
        v32 = (void *)a1->f0x30_64;
        if (*(uint8_t *)(v32 + v29 + 32) == 1) {
            v33 = 0;
            v34 = v32;
            while (v6 == v33 || *(uint8_t *)(v34 + 32) != 1) {
                v33 = v33 + 1;
                if (v1 == v33) goto L_b33;
                v34 = v34 + 80;
            }
            v35 = v_fsub32x4(*(uint128_t *)(v32 + v7 + 48), *(uint128_u *)(v34 + 48));
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32(rsqrtss((uint32_t)v38));
            v40 = f32_fma(as_f32((uint32_t)v38) * (v39 * v39), -0.5f, 0.5f);
            a1->f0x44_32 = (uint32_t)sub_1411dc510();
            v41 = *(uint32_u *)&g_14a7299ac;
            if (v41 > 511) {
                if (v41 == 512) {
                    v42 = 0.9f;
                    v43 = 0.0f;
                } else if (v41 == 1024) {
                    v42 = 0.8f;
                    v43 = 0.0f;
                } else if (v41 != 2048) {
                    v42 = -1.0f;
                    v43 = -1.0f;
                } else {
                    v42 = 0.8f;
                    v43 = 0.0f;
                }
            } else if (v41 == 64) {
                v42 = 0.4f;
                v43 = 0.0f;
            } else if (v41 == 128) {
                v42 = 0.8f;
                v43 = 0.0f;
            } else if (v41 == 256) {
                v42 = 0.8f;
                v43 = 0.0f;
            } else {
                v42 = -1.0f;
                v43 = -1.0f;
            }
            v44 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(v40, v39, v39) * as_f32((uint32_t)v38)), 0, 32)));
            if (v42 > v44) {
                v45 = (uint128_t)as_u32(f32_max_x86(v43, v44) / v42);
                v46 = a1->f0x30_64 + v7 + 64;
                *(uint128_t *)v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v46);
            }
        }
    L_b33:
        if (v14 == 0) {
            v47 = (void *)a1->f0x30_64;
        } else {
            v47 = (void *)a1->f0x30_64;
            if (a2->f0x30_8 != 4) {
                *(uint32_u *)local_1a8 = 11;
                v48 = v47 + v7;
                v49 = *(uint64_u *)(v48 + 48);
                *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v49, v49, 0, 1, 4, 4);
                *(float_u *)&local_1a8[80] = 1.5f * *(float_u *)(v48 + 36);
                v50 = v48 + 56;
                *(float_u *)&local_1a8[84] = *(float_u *)v50 - *(float_u *)(v48 + 16);
                *(float_u *)&local_1a8[88] = *(float_u *)(v48 + 12) + *(float_u *)v50;
                *(uint32_u *)&local_1a8[48] = a1->f0x4c_32;
                *(uint64_u *)&local_1a8[16] = 0;
                *(uint64_u *)&local_1a8[24] = 0xbf333333;
                *(uint128_t *)&local_1a8[32] = 0;
                *(uint16_u *)&local_1a8[52] = 257;
                sub_1408e0b50(local_1a8);
                goto continue_b38;
            }
        }
        local_1c8 = 0;
        v51 = v47 + v7;
        local_1d8 = *(uint128_t *)(v51 + 64);
        v52 = *(float_u *)(v51 + 56);
        sub_1408e0ac0(*(uint32_u *)(v51 + 48), *(uint32_u *)(v51 + 52), *(uint32_u *)(v51 + 36), v52 - *(float_u *)(v51 + 16), v52 + *(float_u *)(v51 + 12), a1->f0x4c_32, &local_1d8, &local_1c8, 1, 0);
    continue_b38:
        v6 = v6 + 1;
    } while (v6 != v1);
    a1->f0x50_f32 = f32_max_x86(-1.0f, -1.0f + a1->f0x50_f32);
    return;
}

void sub_1411dcac0(struct s_1411dcac0_0 *a1, struct s_1411dcac0_1 *a2)
{
    int32_t v1;

    if (a2->f0x30_8 == 2 && a2->f0xfa_8 == 9) {
        return;
    }
    a1->f0x38_16 = 0;
    a1->f0x44_32 = (uint32_t)sub_1411dc510();
    v1 = *(uint32_u *)&g_14a7299ac;
    if (v1 > 511) {
        if (v1 == 512 || v1 == 1024) {
            sub_141e07970(a1, a2); return;
        }
        if (v1 == 2048) {
            sub_14397f4d0(a1, a2); return;
        }
    } else {
        if (v1 == 64) {
            sub_14396e600(a1, a2); return;
        }
        if (v1 == 128) {
            sub_143974090(a1, a2); return;
        }
        if (v1 == 256) {
            sub_143979ab0(a1, a2); return;
        }
    }
    return;
}
