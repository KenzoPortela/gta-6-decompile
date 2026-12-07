#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/stats/stats_14003a9f0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6700.h"
#include "americas/src/sub_story/game/control/control_1407612f0.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/audio/audio_141f8ed10.h"
#include "americas/src/sub_story/game/renderer/renderer_1420361b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e4d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e4d30.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/audio/audio_1455bfc50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425d8580(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    sub_1425d8b30(a1, a2, a3, a4); return;
}

void sub_1425d8590(struct s_1425d8590_0 *a1, struct s_14025ecc0_1 *a2, uint32_t a3)
{
    uint128_t xmm8;
    uint64_t v1, v3, v5, v12, v13, v14, v19, v22, v23, v24, v26, v28, v33, v34, v36, v41, v47, v48, v55;
    uint8_t v2, v6, v27;
    void *v4, *v8, *v16, *v17, *v20, *v21;
    uint32_t v7, v9, v10, v11, v18, v25, v30, v32, v51, v52, v54, v56;
    struct s_1425d8590_34 *v15;
    struct s_1425d8590_37 *v29;
    struct s_1425d8590_38 *v31;
    v256_t v35, v37, v38, v39, v40, v42, v43, v44, v46;
    uint128_t v45;
    struct s_1425d8590_39 *v49;
    int32_t v50;
    struct s_1425d8590_40 *v53;
    bool v57;
    uint32_t local_dc;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (void *)sub_144e6b090(*(uint64_u *)v3);
    v5 = sub_14522dd70();
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v5 == 0) {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_1435e4d30(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), a2);
    } else {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_14025ecc0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), a2);
    }
    v7 = a1->f0x0_32;
    v8 = (void *)a1->f0x8_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 528 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 528;
    v13 = (uint64_t)(v10 >> 4) * 528 + ((v10 & 0xf) << 5);
    if (v13 == v12) {
        return;
    }
    v14 = v12 + 16;
    v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v16 = (void *)v15 + 4776;
    v17 = (void *)v15 + 4360;
    v18 = a3 - 65;
    v19 = v13 + 16;
    do {
        v20 = v8 + v19;
        v21 = v20 + 12;
        if (*(uint32_u *)v21 != 0) {
            v22 = sub_144e319c0((*(uint32_u *)(v20 + 28) >> 4) & 0xfffffffc, 4, 1);
            if (*(uint32_u *)v21 != 0) {
                local_dc = 0;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                do {
                    if (((uint8_t)v23 & 1) != 0) {
                        v26 = sub_14522dd70();
                        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        if ((uint8_t)v26 == 0) {
                            if (v27 == 0) {
                                sub_1455db994();
                            }
                            ((void (*)(FD_ANYARGS))sub_1435e4d20)(*(uint64_u *)v16, a2, __noarg,   &v23);
                        } else {
                            if (v27 == 0) {
                                sub_1455db994();
                            }
                            ((void (*)(FD_ANYARGS))sub_1420361b0)(*(uint64_u *)v17, a2, __noarg,   &v23);
                        }
                    }
                    if ((uint32_t)v24 >= *(uint32_u *)v21) {
                        v28 = v22;
                    } else {
                        v24 = (uint32_t)v24;
                        v28 = v22;
                        for (;;) {
                            v29 = *(ptr_u *)(*(uint64_u *)(v20 + 16) + (v24 << 3));
                            v30 = v29->f0x74_32;
                            v31 = (struct s_1425d8590_38 *)v29->f0x60_64;
                            v23 = sub_1455bfc50(v29->f0x94_32, v30, v29->f0x50_32 + v30, a2);
                            if ((uint8_t)v23 == 0) break;
                            v32 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v31->f0x40_32 * 0.015625f));
                            if (v32 == 0) {
                                v33 = 0;
                            } else {
                                v34 = sub_144da2350(sub_144da8e10(v31));
                                v35 = v_eq32x8(zext256_128(xmm8), zext256_128(xmm8));
                                v36 = ((uint64_t)v32 + 7) & 0xfffffffffffffff8;
                                v37 = zext256_64((uint64_t)v32 - 1);
                                v38 = zext256_32((uint32_t)v34);
                                v39 = v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0);
                                v40 = xor256(v_shuffle64x4(v37, v37, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v41 = 0;
                                do {
                                    v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                                    v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                                    v44 = xor256(v35, v_shuffle64x4(v43, v43, 0, 2, 1, 3));
                                    v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
                                    v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v41,   v28,   trunc128_256(v39),   trunc128_256(v46),   extract128_256(v39, 128),   extract128_256(v46, 128));
                                    v41 = v41 + 8;
                                } while (v36 != v41);
                                v33 = v32;
                                xmm8 = trunc128_256(v35);
                            }
                            v23 = *(uint32_u *)v21;
                            v28 = v28 + (v33 << 2);
                            v24 = v24 + 1;
                            if (v24 >= v23) break;
                        }
                    }
                    v47 = v28 - v22;
                    if ((uint32_t)(v47 >> 2) == 0) goto continue_b51;
                    v48 = (uint32_t)v47 & 0xfffffffc;
                    sub_144e4b670(v22, v48);
                    VCALL(v4, 30)(v4, *(uint16_u *)&g_148f02dba, v22, v48, 4);
                    if (a3 == 35 || a3 == 83 || v18 <= 17) {
                        v49 = *(ptr_u *)&g_148d7a9c8;
                        v50 = v49->f0x50_32;
                        if (v50 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v50) & 0x7ffffff0) != 0) {
                            v51 = (uint32_t)sub_144f244b0((uint8_t)v49->f0x54_32, (uint32_t)(v50 + 1) & 0xf);
                            v52 = atomic_cas32((uint64_t)&v49->f0x50_32, (uint32_t)v50, v51);
                        }
                        sub_141f8ed10(v4);
                    }
                    v53 = *(ptr_u *)&g_148f02dc0;
                    v54 = ((uint32_t)(v47 >> 2) << 6) + v25;
                    v55 = v53->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v53->f0xc68_64 + ((uint64_t)*(uint8_t *)(v20 + 4) << 2)) >> 15) & 0x1ff) + *(uint32_u *)v20) * 24 + 5;
                    VCALL(v4, 12)(v4, *(uint64_u *)(v53->f0xc60_64 + ((uint64_t)*(uint8_t *)v55 << 3)), 2319);
                    VCALL(v4, 17)(v4, v25);
                    VCALL(v4, 44)(v4, (uint32_t)(v47 >> 2), 1, 1,   &v23);
                    local_dc = v54;
                    v25 = v54;
                continue_b51:
                    v23 = (v23 & 0xffffffffffffff00) | 1;
                    v22 = v28;
                } while ((uint32_t)v24 < *(uint32_u *)v21);
            }
        }
        if (v10 == v9) {
            v56 = v9;
            goto continue_b63;
        }
        v56 = v10 + 1;
        for (;;) {
            v57 = v56 == v9;
            if (v56 >= v9) {
                if (v57) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) goto continue_b63;
            v56 = v56 + 1;
        }
        v56 = v9;
    continue_b63:
        v19 = (uint64_t)(v56 >> 4) * 528 + ((v56 & 0xf) << 5) + 16;
        v10 = v56;
    } while (v19 != v14);
    return;
}

void sub_1425d8b30(struct s_1425d8b30_0 *a1, struct s_145003f30_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v7;
    void *v2;
    uint8_t v3;
    struct s_1425d8b30_36 *v5;
    uint32_t v6;
    uint8_t local_2e[6];

    if (a4 != 0) {
        v1 = sub_144da2350(sub_144da8e10(a4));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint8_t *)(*(uint64_u *)v2 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_1468b6ea0 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2)) = v1;
    }
    v4 = sub_1406c6700(a3);
    if ((uint32_t)v4 != 2) {
        v5 = (struct s_1425d8b30_36 *)sub_1450b8210((uint32_t)v4);
        if (v5 != NULL) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a1->f0x121a4_8 = 1;
                *(uint32_u *)local_2e = 0xffffffff;
                *(uint16_u *)&local_2e[4] = 0xffff;
                sub_144dbce00(a1, 0, v5, local_2e, 257);
            }
        }
    }
    if (a3 == 18 || a3 == 86) {
        return;
    }
    v6 = a3 - 22;
    if (((uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v6 & 0x3f)) & (v6 < 64)) != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) != (uint64_t)a2);
    } else {
        a2 = (struct s_145003f30_0 *)sub_1432596b0();
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_145003f30(a2, v7); return;
}
