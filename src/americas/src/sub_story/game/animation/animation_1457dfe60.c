#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/audio/audio_141563ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b2a0.h"
#include "americas/src/sub_story/game/system/system_14193b2e0.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/animation/animation_142b88d40.h"
#include "americas/src/sub_story/game/network/network_142f38180.h"
#include "americas/src/sub_story/game/peds/peds_1430119e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d740.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a020.h"
#include "americas/src/sub_story/game/audio/audio_145929c50.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39a90.h"
#include "americas/src/sub_story/game/stats/stats_145daf8e0.h"

void sub_1457dfe60(struct s_1457dfe60_0 *a1, struct s_1457dfe60_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v20;
    struct s_1457dfe60_34 *v2;
    struct s_142989e20_0 *v3;
    void *v5, *v17;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v15, v21, v22, v23;
    struct s_144e3f970_0 *v9;
    struct s_1457dfe60_35 *v10;
    uint128_t v16;
    uint8_t v18;
    struct s_1457dfe60_36 *v19;
    struct s_1457dfe60_32 *v24;
    struct s_1409674c0_0 *v25;
    uint8_t local_f8[124];

    a2->f0xf8_16 = a1->f0x14_16 & 0x7fff;
    v1 = a1->f0x0_64;
    if (((uint8_t)a3 & 1) == 0) {
        if (((uint8_t)v1 & 0x40) != 0 && a1->f0x54_32 != 0) {
            sub_142b88d40(a2, a1->f0x50_32, a1->f0x58_64);
            v1 = a1->f0x0_64;
        }
        if (((uint8_t)v1 & 4) != 0) {
            if (a1->f0x74_32 != 0) {
                v2 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
                VCALL(v2, 48)(v2, 1);
                v3 = (struct s_142989e20_0 *)VCALL(v2, 54)(v2);
                if (v3 != NULL) {
                    sub_142989e20(v3, (void *)a1 + 104);
                    v4 = a1->f0xa4_32;
                    if (v4 != 0) {
                        v5 = (void *)a1->f0xa8_64;
                        v6 = (uint64_t)v4 << 2;
                        v7 = 0;
                        do {
                            v8 = sub_140879e70(v2, *(uint32_u *)(v5 + v7));
                            if ((uint16_t)v8 == 0xffff) goto continue_b25;
                            v9 = (struct s_144e3f970_0 *)v2->f0x170_64;
                            if (v9 != NULL) {
                                if ((uint8_t)sub_144e3f970(v9, (uint16_t)v8) != 0) goto continue_b25;
                            }
                            sub_14149a140(v2, (uint32_t)v8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        continue_b25:
                            v7 = v7 + 4;
                        } while (v6 != v7);
                    }
                }
                v10 = (struct s_1457dfe60_35 *)sub_144db7a10(a2->f0x9c_32);
                if (v10 != NULL) {
                    sub_1415a7a10(v10->f0x8_64, &g_14ab440c8);
                    sub_145daf8e0(v10->f0x8_64);
                }
            }
        }
        v1 = a1->f0x0_64;
        if (((uint8_t)v1 & 8) != 0) {
            if (a1->f0x34_32 != 0) {
                v11 = 0;
                v12 = 0;
                do {
                    sub_1439d6fa0(a2, a1->f0x38_64 + v11);
                    v12 = v12 + 1;
                    v11 = v11 + 112;
                } while (v12 < a1->f0x34_32);
                v1 = a1->f0x0_64;
            }
        }
        if ((int8_t)v1 <= -1) {
            if (a1->f0x44_32 != 0) {
                v13 = 32;
                v14 = 0;
                for (;;) {
                    v15 = a1->f0x48_64 + v13;
                    v16 = *(uint128_t *)(v15 - 32);
                    if ((v_fcmp_une32x4(v16, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)v15 & 2) != 0) {
                        v17 = (void *)(v15 - 16);
                        if ((uint8_t)sub_141563ca0(a2, *(uint16_u *)v17) != 0) {
                            sub_141563ce0(a2->f0x9c_32, *(uint16_u *)v17);
                            sub_140f80700(a2->f0x9c_32, *(uint16_u *)v17);
                        }
                    } else {
                        *(uint32_u *)&local_f8[120] = 0;
                        v18 = a2->f0x30_8;
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                        v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_f8 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v18 & 0x1f) << 17) | v20);
                        *(uint16_u *)&local_f8[96] = *(uint16_u *)(v15 - 16);
                        *(uint64_u *)&local_f8[104] = *(uint64_u *)(v15 - 8);
                        v21 = *(uint64_u *)&g_14ab4e7c0;
                        v22 = *(uint64_u *)v15;
                        v23 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v23;
                        *(uint32_u *)&local_f8[112] = (uint32_t)(v22 >> 32);
                        *(uint32_u *)&local_f8[116] = v22;
                        *(uint64_u *)&local_f8[16] = 0;
                        *(uint64_u *)&local_f8[24] = 0x3f800000;
                        *(uint128_t *)&local_f8[48] = v16;
                        *(uint64_u *)&local_f8[64] = 0x3f80000000000000;
                        *(uint32_u *)&local_f8[72] = (uint32_t)v23 & 0x7fffffff;
                        *(uint32_u *)&local_f8[79] = 0;
                        *(uint32_u *)&local_f8[76] = 0;
                        sub_14337d740(local_f8);
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 48;
                    if (v14 >= a1->f0x44_32) break;
                }
                v1 = a1->f0x0_64;
            }
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        sub_1457e0230((void *)a1 + 176, a2);
        v1 = a1->f0x0_64;
    }
    if (((uint8_t)v1 & 2) != 0) {
        v24 = (struct s_1457dfe60_32 *)sub_144e68150(a2->f0x9c_32);
        v24->f0x508_64 = a1->f0x60_64;
        v1 = a1->f0x0_64;
    }
    if (((uint8_t)a3 & 2) == 0) {
        if ((v1 & 0x20) != 0) {
            v25 = (struct s_1409674c0_0 *)sub_144ec8c40(a2->f0x9c_32);
            if (v25 != NULL) {
                sub_14193b2a0(v25, a1->f0xd4_32);
                sub_1409674c0(v25, a1->f0xd0_32, 0, 0);
                sub_140967b90(v25, a1->f0xd8_32, 0, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_1457e0230(struct s_1457e0230_0 *a1, struct s_1457e0230_1 *a2)
{
    uint32_t v1, v3, v6, v8, v10, v18, v39, v60, v62;
    struct s_1457e0230_33 *v2;
    bool v4;
    struct s_1457e0230_34 *v5;
    struct s_140651480_0 *v7;
    struct s_1457e0230_36 *v9;
    struct s_1457e0230_42 *v11;
    uint128_t v12, v23, v40, v45;
    struct s_1457e0230_37 *v13;
    uint64_t v14, v19, v20, v25, v29, v30, v32, v34, v35, v41, v42, v47, v51, v52, v54, v56, v57;
    void *v15, *v16, *v17, *v26, *v38, *v48;
    v256_t v21, v22, v24, v27, v28, v31, v33, v36, v37, v43, v44, v46, v49, v50, v53, v55, v58, v59;
    struct s_1457e0230_40 *v61;
    uint8_t v63;
    uint32_t local_d0;
    uint8_t local_c8[20];
    uint8_t local_b0[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1457e0230_33 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_145929ce0(v2->f0xc4_32, v2->f0xc8_64, insert128(0x3d4ccccd, as_u32(f32_max_x86(0.05f, a1->f0x0_f32)), 0, 32));
        v3 = a2->f0x9c_32;
    }
    v4 = (uint8_t)sub_145000130(v3) != 0;
    if (v4) {
        v5 = (struct s_1457e0230_34 *)sub_141967a40(v3);
    } else {
        v5 = NULL;
    }
    v6 = a1->f0x4_32;
    if (!v4) {
        if (v6 == 0 && a1->f0xc_32 == 0) goto L_b63;
    }
    if (v5 != NULL) {
        v5->f0xe0_32 = v6;
        sub_145c39a90(v5, (void *)a1 + 8);
    } else {
        v7 = *(ptr_u *)&g_14ab56e30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = a1->f0x4_32;
        } else {
            v8 = v6;
        }
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_d0 = v8;
        sub_1457e09b0(local_c8, (void *)a1 + 8);
        v10 = a2->f0x9c_32;
        if ((uint8_t)sub_145000130(v10) != 0) {
            v11 = (struct s_1457e0230_42 *)sub_141967a40(v10);
            v11->f0xe0_32 = local_d0;
            sub_145c39a90(v11, local_c8);
            v12 = __clobbered_xmm4;
        } else {
            v13 = (struct s_1457e0230_37 *)sub_140651480(v7, a2, 30, 0, 1, 5);
            if (v13 == NULL) {
                v12 = __clobbered_xmm4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_c8[16] = local_d0;
                sub_1457e09b0(local_b0, local_c8);
                *(ptr_u *)&local_b0[16] = a2;
                v14 = v13->f0x70_64;
                v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                if (v14 != 0) {
                    ((fn_t)v14)(v15);
                }
                if (v15 != NULL) {
                    v16 = (void *)v9 + 5192;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v16 == 0) {
                        *(uint32_u *)v15 = 0;
                    }
                    *(uint32_u *)v15 = *(uint32_u *)&local_c8[16];
                    sub_1457e09b0(v15 + 8, local_b0);
                    *(uint64_u *)(v15 + 24) = *(uint64_u *)&local_b0[16];
                }
                v13->f0x60_64 = (uint64_t)sub_1424ef130;
                v13->f0x68_64 = (uint64_t)sub_1424ef170;
                v13->f0x70_64 = (uint64_t)sub_1424ef200;
                v17 = *(ptr_u *)&local_b0[8];
                v18 = *(uint32_u *)&local_b0[4];
                if (v18 == 0) {
                    v12 = __clobbered_xmm4;
                } else {
                    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                    v19 = (uint64_t)v18 * 48 - 48;
                    v20 = (v19 / 48 + 8) & 0xffffffffffffff8;
                    v21 = zext256_64(mulhi_u64(v19, 0xaaaaaaaaaaaaaaab));
                    v22 = v_lshr64x4(v_shuffle64x4(v21, v21, 0, 0, 0, 0), 5);
                    v23 = trunc128_256(v22) | u128(0x8000000000000000, 0x8000000000000000);
                    v24 = or256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v25 = 0;
                    v26 = v17 + 352;
                    do {
                        v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                        v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
                        v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                        v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v12);
                        if (((uint8_t)v30 & 1) != 0) {
                            *(uint32_u *)(v26 - 336) = 0x1ffff;
                        }
                        if (((uint8_t)(v30 >> 16) & 1) != 0) {
                            *(uint32_u *)(v26 - 288) = 0x1ffff;
                        }
                        v31 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                        v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v12);
                        if (((uint8_t)v32 & 1) != 0) {
                            *(uint32_u *)(v26 - 240) = 0x1ffff;
                        }
                        if (((uint8_t)(v32 >> 16) & 1) != 0) {
                            *(uint32_u *)(v26 - 192) = 0x1ffff;
                        }
                        v33 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
                        v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v12);
                        if (((uint8_t)(v35 >> 32) & 1) != 0) {
                            *(uint32_u *)(v26 - 144) = 0x1ffff;
                        }
                        if (((uint8_t)(v35 >> 48) & 1) != 0) {
                            *(uint32_u *)(v26 - 96) = 0x1ffff;
                        }
                        v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                        v37 = concat256_128(v_truncsats32to16x8(v36), u128(0x700000006, 0x500000004));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                            *(uint32_u *)(v26 - 48) = 0x1ffff;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                            *(uint32_u *)v26 = 0x1ffff;
                        }
                        v25 = v25 + 8;
                        v26 = v26 + 384;
                    } while (v20 != v25);
                    v17 = *(ptr_u *)&local_b0[8];
                }
                *(uint32_u *)&local_b0[4] = 0;
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                    v12 = __clobbered_xmm4;
                }
            }
        }
        v38 = *(ptr_u *)&local_c8[8];
        v39 = *(uint32_u *)&local_c8[4];
        if (v39 != 0) {
            v40 = v_eq32x4(v12, v12);
            v41 = (uint64_t)v39 * 48 - 48;
            v42 = (v41 / 48 + 8) & 0xffffffffffffff8;
            v43 = zext256_64(mulhi_u64(v41, 0xaaaaaaaaaaaaaaab));
            v44 = v_lshr64x4(v_shuffle64x4(v43, v43, 0, 0, 0, 0), 5);
            v45 = trunc128_256(v44) | u128(0x8000000000000000, 0x8000000000000000);
            v46 = or256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v47 = 0;
            v48 = v38 + 352;
            do {
                v49 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                v50 = or256(v49, v256(0x3, 0x2, 0x1, 0x0));
                v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v40);
                if (((uint8_t)v52 & 1) != 0) {
                    *(uint32_u *)(v48 - 336) = 0x1ffff;
                }
                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                    *(uint32_u *)(v48 - 288) = 0x1ffff;
                }
                v53 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                v54 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v40);
                if (((uint8_t)v54 & 1) != 0) {
                    *(uint32_u *)(v48 - 240) = 0x1ffff;
                }
                if (((uint8_t)(v54 >> 16) & 1) != 0) {
                    *(uint32_u *)(v48 - 192) = 0x1ffff;
                }
                v55 = or256(v49, v256(0x7, 0x6, 0x5, 0x4));
                v56 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v40);
                if (((uint8_t)(v57 >> 32) & 1) != 0) {
                    *(uint32_u *)(v48 - 144) = 0x1ffff;
                }
                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                    *(uint32_u *)(v48 - 96) = 0x1ffff;
                }
                v58 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46);
                v59 = concat256_128(v_truncsats32to16x8(v58), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v40) >> 32) & 1) != 0) {
                    *(uint32_u *)(v48 - 48) = 0x1ffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v40) >> 48) & 1) != 0) {
                    *(uint32_u *)v48 = 0x1ffff;
                }
                v47 = v47 + 8;
                v48 = v48 + 384;
            } while (v42 != v47);
            v38 = *(ptr_u *)&local_c8[8];
        }
        *(uint32_u *)&local_c8[4] = 0;
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0;
    }
L_b63:
    v60 = a2->f0x9c_32;
    v61 = (struct s_1457e0230_40 *)sub_14034b9a0(v60);
    if (v61 == NULL) {
        v62 = v60;
    } else {
        v61->f0x4a9_8 = (v61->f0x4a9_8 & 0x7f) | (a1->f0x18_8 << 7);
        v62 = a2->f0x9c_32;
    }
    v63 = a1->f0x18_8;
    *(uint8_t *)(sub_1457e0990(v62) + 2) = v63;
    return;
}

void *sub_1457e0990(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 1520);
}

struct s_1457e09b0_0 *sub_1457e09b0(struct s_1457e09b0_0 *a1, struct s_1457e09b0_1 *a2)
{
    uint32_t v1;
    struct s_14193b390_1 *v2;
    struct s_14193b2e0_0 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_14193b390_1 *)a2->f0x8_64;
    sub_14584a020(a1, v1);
    v3 = (struct s_14193b2e0_0 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if (v3 != NULL) {
            sub_14193b2e0(v3, v2);
        }
        v3 = (void *)v3 + 48;
        v2 = (void *)v2 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
