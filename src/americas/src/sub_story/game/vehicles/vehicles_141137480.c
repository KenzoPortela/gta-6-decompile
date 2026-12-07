#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c38260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141138f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe6e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d8c0.h"

uint64_t sub_141137480(struct s_141137480_0 *a1, struct s_141138980_2 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_141137480_32 *v5, *v6;
    void *v7;
    uint8_t local_2c0[8];
    uint8_t local_2b8[40];
    uint8_t local_290[288];
    uint8_t local_170[8];
    uint8_t local_168[40];
    uint8_t local_140[288];

    *(uint64_u *)local_170 = 2;
    *(uint64_u *)&local_168[32] = 18;
    sub_141137610(a1, local_170, a2);
    *(uint64_u *)local_2c0 = 2;
    v1 = *(uint32_u *)&local_170[4];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 4;
        if (v1 > 2) {
            *(uint32_u *)local_2c0 = v1;
        }
        memcpy(local_2b8, local_168, v2);
        *(uint32_u *)&local_2c0[4] = v1;
    }
    v3 = *(uint32_u *)&local_168[36];
    *(uint64_u *)&local_2b8[32] = 18;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        if (v3 > 18) {
            *(uint32_u *)&local_2b8[32] = v3;
        }
        memcpy(local_290, local_140, v4);
        *(uint32_u *)&local_2b8[36] = v3;
    }
    sub_1411375d0(a1, local_2c0, a2);
    v5 = (struct s_141137480_32 *)a1->f0x90_64;
    v6 = v5 != NULL ? v5 : (struct s_141137480_32 *)&g_14abb6900;
    if (v6->f0x0_64 == 0) {
        return (uint64_t)v5;
    }
    if (v6->f0x8_64 != 0) {
        v5 = (struct s_141137480_32 *)sub_1451cada0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v5 != NULL) {
            v7 = (void *)v5 + 5136;
            v5 = (struct s_141137480_32 *)sub_140fba6c0(v7, 0);
            if (*(uint128_u *)v5 == *(uint128_u *)v6) {
                v5 = (struct s_141137480_32 *)sub_1414f5970(v7, 0);
            }
        }
    }
    return (uint64_t)v5;
}

void sub_1411375d0(void *a1, struct s_1411375d0_1 *a2, struct s_141138980_2 *a3)
{
    if (__builtin_expect(!!(a2->f0x4_32 + a2->f0x2c_32 != 0), 0)) {
        sub_141138980(a1 + 16, a2, a3);
    }
    a2->f0x28_64 = 18;
    a2->f0x0_64 = 2;
    return;
}

void sub_141137610(struct s_141137610_0 *a1, struct s_141137610_1 *a2, void *a3)
{
    uint64_t r12;
    uint32_t v1, v15, v26, v35, v45, v48, v50, v51, v54, v56, v57, v59, v63, v67, v69, v70, v72;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v18, v20, v21, v22, v23, v28, v30, v32, v34, v37, v39, v41,
        v47, v53, v61, v62, v66, v76, v77, v78, v79, v80;
    void *v5, *v29, *v31, *v33, *v36, *v38, *v40, *v74, *v75;
    struct s_141137610_53 *v6;
    struct s_141137610_34 *v10;
    struct s_141137610_35 *v11;
    struct s_140532c90_0 *v13;
    struct s_141137610_36 *v14;
    struct s_141137610_37 *v16;
    bool v17;
    uint8_t v19, v42, v64;
    struct s_141137610_39 *v24;
    struct s_141137610_40 *v25;
    uint128_t v27;
    struct s_141137610_42 *v43;
    struct s_141137610_43 *v44;
    struct s_141137610_44 *v46, *v52, *v65;
    struct s_141137610_45 *v49;
    struct s_141137610_48 *v55;
    struct s_141137610_49 *v58;
    struct s_14573d8c0_0 *v60;
    struct s_141137610_46 *v68;
    struct s_141137610_47 *v71;
    struct s_141137610_51 *v73;
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint64_t local_778;
    uint64_t local_770;
    uint64_t local_768;
    uint64_t local_760;
    uint8_t local_758[16];
    uint8_t local_748[20];
    uint8_t local_728[48];
    uint8_t local_6f8[40];
    uint8_t local_6d0[160];
    uint8_t local_630[156];
    uint8_t local_594[68];
    uint8_t local_518[32];
    uint8_t local_4f0[64];
    uint8_t local_4b0[56];
    uint8_t local_390[40];
    uint8_t local_368[160];
    uint8_t local_2c8[156];
    uint8_t local_22c[12];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    local_798 = (uint64_t)a3;
    local_790 = (uint64_t)a2;
    a2->f0x4_32 = 0;
    a2->f0x2c_32 = 0;
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_1450ab0d0(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = sub_144f3a1d0(v1);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = sub_140fba6c0(v3 + 5136, 0);
    } else {
        v4 = (uint64_t)&g_14abb6900;
    }
    v5 = (void *)local_798;
    local_788 = v4;
    sub_141138610(local_390, v5);
    *(uint32_u *)local_758 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_758[4] = 0xffffffff;
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_758[4] = 0xffffffff;
    }
    *(uint64_u *)&local_758[8] = 0xffffffff;
    sub_144f97310(local_4f0, v2, local_758, 0);
    sub_1400fb230(local_4f0, local_6f8);
    sub_1400fb340(local_6f8, local_e0);
    v7 = *(uint64_u *)&local_6d0[72];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)&local_6f8[31] & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_4b0[48];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)&local_4f0[31] & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_180);
    sub_1400fb0d0(local_e0, local_220);
    v9 = local_798;
    local_768 = (uint64_t)a1 + 88;
    local_760 = (uint64_t)local_22c;
    local_770 = v9 + 36;
    local_778 = (uint64_t)local_594;
    for (;;) {
        if ((uint8_t)sub_144f97150(local_180, local_220) == 0) break;
        v10 = (struct s_141137610_34 *)sub_144f97140(local_180);
        *(uint128_t *)local_748 = *(uint128_u *)&v10->f0x20_64;
        *(uint32_u *)&local_748[16] = 0;
        v11 = (struct s_141137610_35 *)v10->f0x78_64;
        v12 = sub_1411385c0(v11->f0x28_64, v11->f0x30_64);
        if (v12 == 0) goto continue_b34;
        v13 = (struct s_140532c90_0 *)local_768;
        local_780 = v12;
        v14 = (struct s_141137610_36 *)sub_140532c90(v13, local_748, 0);
        v15 = v14->f0x20_32;
        v16 = (struct s_141137610_37 *)local_788;
        v17 = ((v16->f0x0_64 ^ v10->f0x20_64) | (v10->f0x28_64 ^ v16->f0x8_64)) != 0;
        if (((uint8_t)((uint32_t)0x3c003 >> ((uint8_t)v15 & 0x1f)) & (v15 < 18)) == 1) {
            v18 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(local_798 + 15);
            v19 = 0;
            r12 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
        } else {
            sub_140b7a090(local_6f8, v10, a1->f0x8_64 & 0xfffffffffffffff0);
            v20 = sub_141138050(local_6f8);
            *(uint32_u *)&local_594[56] = 0;
            v21 = *(uint64_u *)&local_594[60];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)&local_594[52] = 0;
            *(uint64_u *)&local_594[60] = 0;
            *(uint32_u *)&local_594[24] = 0;
            v22 = *(uint64_u *)&local_594[28];
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v19 = (uint8_t)v20 ^ 1;
            if (*(uint8_t *)(local_798 + 15) != 0 || (v17 & (uint8_t)v20) != 0) {
                r12 = 0;
            } else {
                v23 = (uint32_t)sub_1411bc020(a1->f0x8_64 & 0xfffffffffffffff0);
                r12 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
            }
        }
        v24 = (struct s_141137610_39 *)local_798;
        v25 = (struct s_141137610_40 *)local_770;
        v26 = *(uint32_u *)&local_390[28];
        *(v256_u *)local_728 = *(v256_u *)v24;
        v27 = *(uint128_u *)local_390;
        *(uint32_u *)&local_728[32] = v24->f0x20_32;
        *(uint32_u *)&local_728[44] = v25->f0x8_32;
        v28 = v25->f0x0_64;
        *(uint128_t *)local_6f8 = v27;
        *(uint64_u *)&local_728[36] = v28;
        *(uint32_u *)&local_6f8[16] = *(uint32_u *)&local_390[16];
        *(ptr_u *)&local_6f8[32] = local_6d0;
        *(uint64_u *)&local_6f8[24] = 6;
        if (v26 != 0) {
            v29 = *(ptr_u *)&local_390[32];
            if (v26 > 6) {
                v30 = sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
                if (v30 == 0) {
                    v30 = (uint64_t)local_6d0;
                }
                *(uint64_u *)&local_6f8[32] = v30;
                *(uint32_u *)&local_6f8[24] = v26;
            } else {
                v30 = (uint64_t)local_6d0;
            }
            v31 = v29 + (uint64_t)v26 * 24;
            v32 = 0;
            do {
                v33 = v29 + v32;
                v34 = v30 + v32;
                *(uint128_u *)v34 = *(uint128_u *)v33;
                *(uint32_u *)(v34 + 16) = *(uint32_u *)(v33 + 16);
                v32 = v32 + 24;
            } while ((uint64_t)v33 + 24 != (uint64_t)v31);
            *(uint32_u *)&local_6f8[28] = v26;
        }
        v35 = *(uint32_u *)&local_368[148];
        *(ptr_u *)&local_6d0[152] = local_630;
        *(uint64_u *)&local_6d0[144] = 6;
        if (v35 != 0) {
            v36 = *(ptr_u *)&local_368[152];
            if (v35 > 6) {
                v37 = sub_144d9c140(8, ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4));
                if (v37 == 0) {
                    v37 = (uint64_t)local_630;
                }
                *(uint64_u *)&local_6d0[152] = v37;
                *(uint32_u *)&local_6d0[144] = v35;
            } else {
                v37 = (uint64_t)local_630;
            }
            v38 = v36 + (uint64_t)v35 * 24;
            v39 = 0;
            do {
                v40 = v36 + v39;
                v41 = v37 + v39;
                *(uint128_u *)v41 = *(uint128_u *)v40;
                *(uint32_u *)(v41 + 16) = *(uint32_u *)(v40 + 16);
                v39 = v39 + 24;
            } while ((uint64_t)v40 + 24 != (uint64_t)v38);
            *(uint32_u *)&local_6d0[148] = v35;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_630[144] = *(uint64_u *)&local_2c8[144];
            if (v42 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_630[144] = *(uint64_u *)&local_2c8[144];
        }
        v43 = (struct s_141137610_42 *)local_760;
        v44 = (struct s_141137610_43 *)local_778;
        *(uint32_u *)&local_630[152] = *(uint32_u *)&local_2c8[152];
        v45 = v43->f0x0_32;
        v44->f0x3_32 = v43->f0x3_32;
        v44->f0x0_32 = v45;
        *(uint128_t *)local_6f8 = *(uint128_u *)&v10->f0x20_64;
        *(uint32_u *)&local_6f8[16] = 0;
        v46 = (struct s_141137610_44 *)v14->f0x8_64;
        if (v46 == NULL) {
            v47 = 0;
        } else {
            v48 = v46->f0x18_32;
            if (v48 == 0x1ffff) {
                v47 = 0;
            } else {
                v49 = *(ptr_u *)&g_14abbe2e8;
                v50 = v48 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((~v51 & v49->f0x30_32) != 0) {
                    v47 = 0;
                } else if ((v51 & 0x7fe0000) != (v48 & 0xfffe0000)) {
                    v47 = 0;
                } else {
                    v47 = v50 * v49->f0x8_32 + v49->f0x0_64;
                }
            }
        }
        *(uint64_u *)&local_728[24] = v47;
        if ((uint8_t)r12 != 0) {
            if ((uint8_t)sub_141138760(a1->f0x8_64 & 0xfffffffffffffff0, (void *)v10 + 32, 0, local_728) != 0) {
                v52 = (struct s_141137610_44 *)v14->f0x8_64;
                if (v52 == NULL) {
                    v53 = 0;
                } else {
                    v54 = v52->f0x18_32;
                    if (v54 == 0x1ffff) {
                        v53 = 0;
                    } else {
                        v55 = *(ptr_u *)&g_14abbe2e8;
                        v56 = v54 & 0x1ffff;
                        v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
                        if ((~v57 & v55->f0x30_32) != 0) {
                            v53 = 0;
                        } else if ((v57 & 0x7fe0000) != (v54 & 0xfffe0000)) {
                            v53 = 0;
                        } else {
                            v53 = v56 * v55->f0x8_32 + v55->f0x0_64;
                        }
                    }
                }
                if ((uint8_t)sub_1411380a0(local_780, v14->f0x10_32, 1, a1->f0x8_64 & 0xfffffffffffffff0, v53, local_6f8) != 0) goto L_b32;
                v58 = (struct s_141137610_49 *)local_790;
                v59 = v58->f0x4_32;
                if (v59 == v58->f0x0_32) goto L_b32;
                v60 = (struct s_14573d8c0_0 *)local_790;
                sub_14573d8c0(v60, (void *)v60 + ((v19 != 0 ? 0 : (uint64_t)v59) << 4) + 8, (void *)v10 + 32);
                goto L_b32;
            }
        }
        *(uint64_u *)local_4f0 = 0x300000002;
        *(v256_u *)local_518 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_4f0[8] = 0;
        *(uint8_t *)&local_4f0[12] = 0;
        *(uint16_u *)&local_4f0[13] = 257;
        *(uint32_u *)&local_4f0[15] = 0;
        *(uint16_u *)&local_4f0[19] = 0;
        *(v256_u *)&local_4f0[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_4f0[56] = local_4b0;
        *(uint32_u *)&local_4f0[48] = 4;
        v61 = sub_1411380f0(a1->f0x8_64 & 0xfffffffffffffff0, local_748, local_518, local_4f0);
        *(uint32_u *)&local_4f0[52] = 0;
        v62 = *(uint64_u *)&local_4f0[56];
        if ((uint64_t)local_4b0 != v62 && v62 != 0) {
            sub_144d9c130(v62);
            v61 = (uint32_t)v61;
        }
        v63 = v15 + 1;
        if (v63 <= 18 && ((uint32_t)0x78007 >> (v63 & 0x1f)) & 1) {
            v64 = ~(uint8_t)r12;
            r12 = (r12 & 0xffffffffffffff00) | v64;
            if ((v64 & ((uint32_t)v61 == -1)) != 0) goto L_b32;
        }
        v65 = (struct s_141137610_44 *)v14->f0x8_64;
        if (v65 == NULL) {
            v66 = 0;
        } else {
            v67 = v65->f0x18_32;
            if (v67 == 0x1ffff) {
                v66 = 0;
            } else {
                v68 = *(ptr_u *)&g_14abbe2e8;
                v69 = v67 & 0x1ffff;
                v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                if ((~v70 & v68->f0x30_32) != 0) {
                    v66 = 0;
                } else if ((v70 & 0x7fe0000) != (v67 & 0xfffe0000)) {
                    v66 = 0;
                } else {
                    v66 = v69 * v68->f0x8_32 + v68->f0x0_64;
                }
            }
        }
        if ((uint8_t)sub_1411380a0(local_780, v14->f0x10_32, 2, a1->f0x8_64 & 0xfffffffffffffff0, v66, local_6f8) == 0) {
            v71 = (struct s_141137610_47 *)local_790;
            v72 = v71->f0x2c_32;
            if (v72 != v71->f0x28_32) {
                v73 = (struct s_141137610_51 *)local_790;
                v73->f0x2c_32 = v72 + 1;
                *(uint128_u *)((void *)v73 + ((uint64_t)v72 << 4) + 48) = *(uint128_u *)&v10->f0x20_64;
            }
        }
    L_b32:
        *(uint32_u *)&local_6d0[148] = 0;
        v74 = *(ptr_u *)&local_6d0[152];
        if ((void *)local_630 != v74 && v74 != NULL) {
            sub_144d9c130(v74);
        }
        *(uint32_u *)&local_6d0[144] = 6;
        *(uint64_u *)&local_6d0[152] = 0;
        *(uint32_u *)&local_6f8[28] = 0;
        v75 = *(ptr_u *)&local_6f8[32];
        if ((void *)local_6d0 != v75 && v75 != NULL) {
            sub_144d9c130(v75);
        }
    continue_b34:
        sub_144f97160(local_180);
    }
    v76 = *(uint64_u *)&local_201[81];
    if (v76 != 0) {
        ((fn_t)v76)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v77 = *(uint64_u *)&local_161[81];
    if (v77 != 0) {
        ((fn_t)v77)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v78 = *(uint64_u *)&local_c1[81];
    if (v78 != 0) {
        ((fn_t)v78)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_368[148] = 0;
    v79 = *(uint64_u *)&local_368[152];
    if ((uint64_t)local_2c8 != v79 && v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_368[144] = 6;
    *(uint64_u *)&local_368[152] = 0;
    *(uint32_u *)&local_390[28] = 0;
    v80 = *(uint64_u *)&local_390[32];
    if ((uint64_t)local_368 != v80 && v80 != 0) {
        sub_144d9c130(v80);
    }
    return;
}

int8_t sub_141138050(struct s_141138050_0 *a1)
{
    struct s_141138050_32 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = (struct s_141138050_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_1452cbad0(v1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
    }
    v3 = (void *)sub_1450e13c0(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450e1330(v3, 129);
    return (uint8_t)v4 ^ 1;
}

int32_t sub_1411380a0(void *a1, uint32_t a2, uint32_t a3, struct s_140544730_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140544730_1 *v1;

    v1 = (struct s_140544730_1 *)sub_14182f450(a1, a3, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140544730(a1, v1, a3, a4, a5, a6);
}

int32_t sub_1411380f0(struct s_1411380f0_0 *a1, struct s_141138160_0 *a2, void *a3, uint64_t a4)
{
    struct s_1411380f0_32 *v1;
    uint32_t v2;
    struct s_141138570_0 *v3;
    uint8_t local_48[32];

    v1 = (struct s_1411380f0_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_141138570_0 *)sub_141138160(a2, v1->f0x10_64);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            *(v256_u *)local_48 = *(v256_u *)a3;
            v2 = (uint32_t)sub_1411381f0(a1, a2, v3, local_48, a4);
        }
    }
    return v2;
}

void *sub_141138160(struct s_141138160_0 *a1, struct s_141138160_1 *a2)
{
    uint32_t v1, v3;
    struct s_141138160_33 *v2;
    void *v4, *v7;
    uint64_t v5, v6;
    struct s_141138160_32 *v8;

    if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        v1 = a1->f0x10_32;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v1) != 0), 0)) {
            return NULL;
        }
        v2 = (struct s_141138160_33 *)sub_140c38260(a2, v1);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = (uint64_t)v3 * 216;
            v6 = 0;
            do {
                v7 = (void *)sub_140081790(*(uint32_u *)(v4 + v6 + 56));
                if (v7 != NULL) {
                    return v7;
                }
                v6 = v6 + 216;
            } while (v5 != v6);
        }
    } else {
        v8 = (struct s_141138160_32 *)sub_140c59a70(a2->f0x60_32, a2->f0x68_64, a1);
        if (v8 != NULL) {
            return (void *)v8->f0x78_64;
        }
    }
    return NULL;
}

int32_t sub_1411381f0(struct s_1411381f0_0 *a1, struct s_1411381f0_1 *a2, struct s_141138570_0 *a3, struct s_1411381f0_3 *a4, uint64_t a5)
{
    struct s_1411381f0_36 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v13, v15, v16, v20, v21, v23, v29, v30, v33, v34;
    uint8_t v3, v5, v19, v31, v35;
    uint32_t v4, v10, v17, v22, v32, v36;
    struct s_1411381f0_35 *v11;
    void *v14;
    bool v18;
    struct s_1411381f0_32 *v24;
    struct s_1411381f0_33 *v25, *v27;
    struct s_1411381f0_34 *v26, *v28;
    uint8_t local_69;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;

    v1 = (struct s_1411381f0_36 *)a5;
    v2 = sub_1450e1520(a1->f0x9c_32);
    v3 = 0;
    v4 = 0xffffffff;
    for (;;) {
        v5 = v3 & 1;
        v6 = sub_141138570(a3, a1, v5);
        if ((uint32_t)v6 == -1) goto continue_b16;
        v7 = a4->f0x8_64;
        local_58 = (uint64_t)a4;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = a4->f0x0_64;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = ((fn_t)v7)((uint32_t)v6);
            } else {
                v9 = ((fn_t)v7)(v8, (uint32_t)v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b16;
        }
        v10 = v1->f0x34_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (struct s_1411381f0_35 *)v1->f0x38_64;
            v12 = a2->f0x8_64;
            v13 = a2->f0x0_64;
            v14 = (void *)v11 + (uint64_t)v10 * 72;
            for (;;) {
                v15 = v11->f0x0_64;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = v11->f0x8_64;
                    if (v16 != 0) {
                        if (((v15 ^ v13) | (v16 ^ v12)) != 0) goto L_b39;
                        goto L_b37;
                    }
                }
                v17 = v11->f0x10_32;
                *(ptr_u *)local_60 = v14;
                *(uint64_u *)local_68 = v12;
                v18 = v13 == 0;
                v19 = v12 == 0;
                local_69 = v19;
                v20 = sub_144fc2ca0(v17);
                v12 = *(uint64_u *)local_68;
                v14 = *(ptr_u *)local_60;
                if ((uint8_t)v20 != 0 && (v18 | v19) != 0) {
                    v21 = sub_144fc2ca0(a2->f0x10_32);
                    v12 = *(uint64_u *)local_68;
                    v14 = *(ptr_u *)local_60;
                    if ((uint8_t)v21 != 0) goto L_b37;
                }
            L_b39:
                v22 = v11->f0x10_32;
                *(uint64_u *)local_60 = v13;
                *(uint32_u *)local_68 = v22;
                v23 = sub_144fc2ca0(v22);
                v13 = *(uint64_u *)local_60;
                if (((uint8_t)v23 != 0 || *(uint32_u *)local_68 != a2->f0x10_32) && v11->f0x2c_32 == (uint32_t)v6) goto continue_b16;
            L_b37:
                v11 = (void *)v11 + 72;
                if (v11 == v14) break;
            }
        }
        if (__builtin_expect(!!(v2 == 0 || (int32_t)v6 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v6 & 0x3f)) & 1) == 0), 0)) {
            v24 = (struct s_1411381f0_32 *)&g_14ab6c948;
        } else {
            v24 = (struct s_1411381f0_32 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v6 << 2)) * 40 + 136);
        }
        v25 = (struct s_1411381f0_33 *)v24->f0x8_64;
        v26 = (struct s_1411381f0_34 *)v24->f0x0_64;
        v27 = v25 == NULL ? (struct s_1411381f0_33 *)&g_14ab6c9c8 : v25;
        v28 = v26 == NULL ? (struct s_1411381f0_34 *)&g_14ab6c9c8 : v26;
        v29 = v27->f0x0_64;
        v30 = v27->f0x8_64;
        v31 = (v30 != 0) & (v29 != 0);
        if (__builtin_expect(!!(v31 == 0), 0)) {
            if ((uint8_t)sub_144fc2ca0(v27->f0x10_32) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
                if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                    return v6;
                }
            }
        } else if (v30 == a2->f0x8_64 && v29 == a2->f0x0_64) {
            return v6;
        }
        v32 = v27->f0x10_32;
        *(uint32_u *)local_60 = v32;
        if ((uint8_t)sub_144fc2ca0(v32) == 0 && *(uint32_u *)local_60 == a2->f0x10_32) {
            return v6;
        }
        v33 = v28->f0x0_64;
        v34 = v28->f0x8_64;
        v35 = (v34 != 0) & (v33 != 0);
        if (v35 == 0) {
            if ((uint8_t)sub_144fc2ca0(v28->f0x10_32) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
                if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                    return v6;
                }
            }
        } else if (v34 == a2->f0x8_64) {
            if (v33 == a2->f0x0_64) {
                return v6;
            }
        }
        v36 = v28->f0x10_32;
        *(uint32_u *)local_68 = v36;
        if ((uint8_t)sub_144fc2ca0(v36) == 0) {
            if (*(uint32_u *)local_68 == a2->f0x10_32) {
                return v6;
            }
        }
        if (((v4 != -1) | v31) != 0) goto continue_b16;
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)local_60) == 0) {
            v4 = 0xffffffff;
            goto continue_b16;
        }
        if (v35 == 0) {
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)local_68) != 0) {
                v4 = v6;
                goto continue_b16;
            }
        }
        v4 = 0xffffffff;
    continue_b16:
        if (v5 != 0) break;
        v3 = 1;
    }
    return v4;
}

int32_t sub_141138570(struct s_141138570_0 *a1, void *a2, uint8_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = (void *)sub_1411385c0(a1->f0x28_64, a1->f0x30_64);
        if (v1 != NULL) {
            return sub_1411385d0(v1, 2, a3);
        }
    }
    return 0xffffffff;
}

void *sub_1411385c0(struct s_1411385c0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a2 = a1->f0x100_64;
    }
    return (void *)a2;
}

int32_t sub_1411385d0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1411385d0_32 *v1;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 40);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_1411385f0(v1->f0x10_64, a3);
}

int32_t sub_1411385f0(struct s_1411385f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x14_32 <= a2), 0)) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a1->f0x18_64 + ((uint64_t)a2 << 2));
}

void sub_141138610(struct s_141138610_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    sub_1450e1440(a1, 0);
    a1->f0x10_32 = 0;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 6;
    a1->f0xc0_64 = (uint64_t)a1 + 200;
    a1->f0xb8_64 = 6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x158_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        v3 = a1->f0x160_32;
    } else {
        v3 = 0;
    }
    a1->f0x164_32 = 3;
    a1->f0x16a_8 = 0;
    a1->f0x169_8 = *(uint8_t *)(a2 + 16);
    a1->f0x168_8 = *(uint8_t *)(a2 + 15);
    a1->f0x160_32 = ((-((uint32_t)*(uint8_t *)(a2 + 14) ^ 1) ^ v3) & 0x10) ^ (((-(uint32_t)*(uint8_t *)(a2 + 17) ^ v3) & 8) ^ ((-((uint32_t)*(uint8_t *)(a2 + 13) ^ 1) ^ v3) & 4) ^ ((v3 & 0xfffffffd) | (-*(uint8_t *)(a2 + 12) & 2)));
    return;
}

int32_t sub_141138760(struct s_141138760_0 *a1, struct s_141138760_1 *a2, uint32_t a3, struct s_141138760_3 *a4)
{
    struct s_141138760_32 *v1, *v2;
    uint64_t v3, v9, v10, v12, v13;
    struct s_141138760_33 *v4;
    struct s_141138760_34 *v5;
    void *v6;
    struct s_141138760_35 *v7;
    struct s_141138760_36 *v8;
    uint32_t v11;
    uint32_t local_1c8;
    uint8_t local_1b8[40];
    uint8_t local_190[160];
    uint8_t local_f0[176];

    v1 = (struct s_141138760_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a4->f0x10_8 != 1) {
        v2 = v1;
    } else {
        v2 = (struct s_141138760_32 *)sub_140545200(a1, a3);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    if (a4->f0xa_8 == 1 && a3 <= 17) {
        if (((uint32_t)0x3c003 >> (a3 & 0x1f)) & 1) {
            v2 = (struct s_141138760_32 *)sub_144f3a1d0(a1->f0x9c_32);
            if (v2 != NULL && (int32_t)v2->f0x14c0_32 > -1) {
                return 0;
            }
        } else {
            v2 = (struct s_141138760_32 *)0x3c003;
        }
    }
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        return v3;
    }
    v4 = (struct s_141138760_33 *)v1->f0x10_64;
    v5 = (struct s_141138760_34 *)sub_140c59a70(v4->f0x60_32, v4->f0x68_64, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)v1 + 400;
    if ((uint8_t)sub_144fa9560(v6, a2) != 0) {
        return 0;
    }
    v7 = (struct s_141138760_35 *)v5->f0x78_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_141138760_36 *)v7->f0x28_64;
    }
    if (a3 <= 17 && ((uint32_t)0x3c003 >> (a3 & 0x1f)) & 1) {
        if ((uint8_t)sub_1450e1330(v7, 219) != 0) {
            if ((uint8_t)sub_141fe6e50(v6, v8) != 0) {
                return 0;
            }
        }
    }
    if (a4->f0xd_8 == 0) {
        if (sub_144f3f020(a1->f0x9c_32) != 0) {
            v9 = *(uint64_u *)(v7->f0x28_64 + 256);
            if (v9 != 0) {
                sub_141138610(local_1b8, a4);
                *(uint128_t *)local_1b8 = *(uint128_u *)a2;
                *(uint32_u *)&local_1b8[16] = 0;
                v10 = sub_1411bc4b0(a3, 0);
                sub_140544050(v9, &local_1c8, (uint32_t)v10, a1, a4->f0x18_64, local_1b8);
                v11 = local_1c8;
                *(uint32_u *)&local_190[148] = 0;
                v12 = *(uint64_u *)&local_190[152];
                if ((uint64_t)local_f0 != v12 && v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)&local_190[144] = 6;
                *(uint64_u *)&local_190[152] = 0;
                *(uint32_u *)&local_1b8[28] = 0;
                v13 = *(uint64_u *)&local_1b8[32];
                if ((uint64_t)local_190 != v13 && v13 != 0) {
                    sub_144d9c130(v13);
                }
                if (v11 == 0) {
                    return 0;
                }
            }
        }
    }
    v3 = sub_142532380(a1, a2, v7, a3, 1, a4);
    return v3;
}

void sub_141138980(uint64_t a1, struct s_141138980_1 *a2, struct s_141138980_2 *a3)
{
    uint8_t v1, v7;
    uint32_t v2, v4, v5, v9, v15, v17, v19, v23, v25, v28, v31, v32, v39, v41, v42;
    v256_t v3;
    uint64_t v6, v8, v11, v29, v33, v34, v35, v38, v43, v44, v45;
    struct s_141138f10_1 *v10;
    struct s_141138980_34 *v12;
    void *v13, *v20, *v26;
    struct s_141138980_35 *v14;
    struct s_141138980_36 *v16, *v37;
    struct s_141138980_37 *v18;
    struct s_141138980_38 *v21;
    bool v22;
    struct s_141138570_0 *v24;
    struct s_141138980_40 *v27;
    struct s_141138980_41 *v30;
    uint128_t v36;
    struct s_141138980_42 *v40;
    uint8_t local_428[80];
    uint8_t local_3d8[20];
    uint8_t local_3b8[60];
    uint8_t local_378[48];
    uint8_t local_348[32];
    uint8_t local_328[64];
    uint8_t local_2e8[288];
    uint8_t local_1c8[40];
    uint8_t local_1a0[160];
    uint8_t local_100[168];

    v1 = a3->f0xb_8;
    *(uint64_u *)&local_428[72] = a1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return;
    }
    if (a3->f0x18_64 != 0) {
        return;
    }
    v2 = a3->f0x20_32;
    if ((uint8_t)sub_144fc2ca0(v2) == 0) {
        return;
    }
    if (a3->f0x2c_32 != 0 || a3->f0x12_8 != 0) {
        return;
    }
    v3 = *(v256_u *)a3;
    *(ptr_u *)&local_3b8[24] = (void *)a3 + 36;
    *(v256_u *)local_328 = v3;
    *(uint32_u *)&local_328[32] = v2;
    *(uint64_u *)&local_328[36] = a3->f0x24_64;
    *(uint32_u *)&local_328[44] = a3->f0x2c_32;
    *(ptr_u *)&local_328[56] = local_2e8;
    *(uint64_u *)&local_328[48] = 4;
    sub_141138610(local_1c8, a3);
    v4 = a2->f0x4_32;
    *(ptr_u *)&local_3b8[32] = (void *)a2 + 8;
    *(uint32_u *)&local_3b8[40] = v4;
    v5 = a2->f0x2c_32;
    *(ptr_u *)&local_3b8[48] = (void *)a2 + 48;
    *(uint32_u *)&local_3b8[56] = v5;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (uint64_t)local_428 + v6;
        v9 = *(uint32_u *)(v8 + 152);
        if (v9 == 0) goto continue_b39;
        v10 = *(ptr_u *)(v8 + 144);
        v11 = (uint64_t)v9 << 4;
        do {
            *(uint128_t *)local_3d8 = *(uint128_u *)v10;
            *(uint32_u *)&local_3d8[16] = 0;
            if (__builtin_expect(!!(*(uint64_u *)local_3d8 == 0 || *(uint64_u *)&local_3d8[8] == 0), 0)) {
                if ((uint8_t)sub_144fc2ca0(0) != 0) goto continue_b38;
            }
            v12 = *(ptr_u *)*(uint64_u *)&local_428[72];
            v13 = (void *)v12 + 88;
            v14 = (struct s_141138980_35 *)sub_140532c90(v13, local_3d8, 0);
            v15 = v14->f0x20_32;
            if (v15 != -1) {
                v16 = (struct s_141138980_36 *)v14->f0x8_64;
                if (v16 != NULL) {
                    v17 = v16->f0x18_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14abbe2e8;
                        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                        if ((~v19 & v18->f0x30_32) == 0) {
                            if ((v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v18->f0x0_64 != 0) goto L_b20;
                        }
                    }
                    if (v16->f0x40_32 != -1) goto L_b20;
                }
                sub_141138ef0(v13, v15);
                v20 = *(ptr_u *)&local_428[72];
                sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960), *(uint64_u *)v20);
                v12 = *(ptr_u *)v20;
            }
        L_b20:
            v21 = (struct s_141138980_38 *)sub_144fc2bb0(v12->f0x17c_32, v12->f0x180_64, local_3d8);
            v22 = v21 == NULL;
            if (__builtin_expect(!!(v22), 0)) {
                v23 = *(uint32_u *)(sub_140830a50(v12->f0x8_64) + 156);
                v24 = (struct s_141138570_0 *)sub_141138160(local_3d8, *(uint64_u *)(sub_1450ab0d0(v23) + 16));
            } else {
                v24 = (struct s_141138570_0 *)v21->f0x20_64;
            }
            if (v24 == NULL) goto continue_b38;
            if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                v25 = 0;
            } else {
                v26 = *(ptr_u *)&local_428[72];
                *(v256_u *)local_348 = v256(0, 0, 0, 0);
                v25 = (uint32_t)sub_1411381f0(sub_140830a50(*(uint64_u *)(*(uint64_u *)v26 + 8)), local_3d8, v24, local_348, local_328);
            }
            v27 = *(ptr_u *)&local_3b8[24];
            *(v256_u *)local_378 = *(v256_u *)a3;
            *(uint32_u *)&local_378[32] = a3->f0x20_32;
            *(uint32_u *)&local_378[44] = v27->f0x8_32;
            *(uint64_u *)&local_378[36] = v27->f0x0_64;
            if (!v22) {
                v28 = v21->f0x18_32;
                if (v28 == 0x1ffff) {
                    v29 = 0;
                    *(uint64_u *)&local_378[24] = v29;
                } else {
                    v30 = *(ptr_u *)&g_14abbe2e8;
                    v31 = v28 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) != 0) {
                        v33 = 0;
                        *(uint64_u *)&local_378[24] = v33;
                    } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v34 = 0;
                        *(uint64_u *)&local_378[24] = v34;
                    } else {
                        v35 = v31 * v30->f0x8_32 + v30->f0x0_64;
                        *(uint64_u *)&local_378[24] = v35;
                    }
                }
            }
            if ((uint8_t)sub_141138f10(*(uint64_u *)&local_428[72], v10, v25, local_378) == 0) goto continue_b38;
            *(uint128_t *)local_3b8 = 0;
            *(uint64_u *)&local_3b8[16] = 0;
            sub_1450e1440(local_3b8, 0);
            *(uint32_u *)&local_3b8[16] = 0;
            v36 = *(uint128_t *)local_3b8;
            *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_3b8[16];
            *(uint128_t *)local_1c8 = v36;
            v37 = (struct s_141138980_36 *)v14->f0x8_64;
            if (v37 == NULL) {
                v38 = 0;
            } else {
                v39 = v37->f0x18_32;
                if (v39 == 0x1ffff) {
                    v38 = 0;
                } else {
                    v40 = *(ptr_u *)&g_14abbe2e8;
                    v41 = v39 & 0x1ffff;
                    v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                    if ((~v42 & v40->f0x30_32) != 0) {
                        v38 = 0;
                    } else if ((v42 & 0x7fe0000) != (v39 & 0xfffe0000)) {
                        v38 = 0;
                    } else {
                        v38 = v41 * v40->f0x8_32 + v40->f0x0_64;
                    }
                }
            }
            v7 = v7 | (uint8_t)sub_1411396e0(*(uint64_u *)&local_428[72], local_3d8, ((uint32_t)v7 & 1) + 1, v25, v38, local_328, local_378, local_1c8);
        continue_b38:
            v10 = (void *)v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    continue_b39:
        v6 = v6 + 16;
        v7 = 1;
    } while (v6 != 32);
    sub_1411390a0(*(uint64_u *)&local_428[72], local_328);
    *(uint32_u *)&local_1a0[148] = 0;
    v43 = *(uint64_u *)&local_1a0[152];
    if ((uint64_t)local_100 != v43 && v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_1a0[144] = 6;
    *(uint64_u *)&local_1a0[152] = 0;
    *(uint32_u *)&local_1c8[28] = 0;
    v44 = *(uint64_u *)&local_1c8[32];
    if ((uint64_t)local_1a0 != v44 && v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_328[52] = 0;
    v45 = *(uint64_u *)&local_328[56];
    if ((uint64_t)local_2e8 != v45 && v45 != 0) {
        sub_144d9c130(v45);
    }
    return;
}

void sub_141138ef0(void *a1, int32_t a2)
{
    struct s_141138ef0_32 *v1;

    v1 = (struct s_141138ef0_32 *)sub_140ae0ae0(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v1->f0x24_8 = v1->f0x24_8 | 1;
    }
    return;
}
