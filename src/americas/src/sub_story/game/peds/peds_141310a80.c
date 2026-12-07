#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/audio/audio_142e8ad20.h"
#include "americas/src/sub_story/game/stats/stats_143600df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750d30.h"
#include "americas/src/sub_story/game/network/network_145946de0.h"

void sub_141310a80(struct s_141310a80_0 *a1)
{
    uint32_t v1, v2, v5, v9, v10, v12;
    void *v3, *v7, *v17, *v20, *v23;
    uint64_t v4, v6, v21, v22, v27, v28;
    struct s_141310a80_32 *v8;
    int32_t v11, v13, v14;
    struct s_141310a80_33 *v15;
    float v16;
    int64_t v18;
    uint128_t v19, v24, v25, v26;
    uint8_t local_4e8[64];
    uint8_t local_4a8[16];
    uint8_t local_498[1020];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_32;
    *(ptr_u *)&local_4e8[56] = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 16;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (int32_t)v4;
            v7 = v3 + (v6 << 4);
            v8 = *(ptr_u *)(v7 + 8);
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                v9 = v8->f0x9c_32;
                if ((uint8_t)sub_145264770(v9, 3) == 0) {
                    ((void (*)(FD_ANYARGS))sub_141311180)(v9, 3);
                    v10 = v4 - 1;
                    sub_145750d30((void *)a1 + 8, (uint32_t)v4);
                    v4 = v10;
                    goto continue_b5;
                }
                if ((uint8_t)sub_140430870(v8, 1, 1, 0, 0, 0) != 0) goto continue_b5;
                sub_141311180(v8->f0x9c_32);
                v5 = a1->f0x8_32;
            }
            v11 = v5 - 1;
            a1->f0x8_32 = v11;
            if ((uint32_t)v11 != (uint32_t)v4) {
                sub_144fdb1c0(v7, *(uint64_u *)(v3 + ((int64_t)v11 << 4) + 8));
                v6 = (int32_t)a1->f0x8_32;
            }
            v4 = (uint32_t)v4 - 1;
            sub_144fdb1c0(v3 + (v6 << 4), 0);
        continue_b5:
            v12 = a1->f0x8_32;
            v13 = (uint32_t)v4 + 1;
            v14 = v12 < 64 ? v12 : 64;
            v4 = (uint32_t)v13;
            v5 = v12;
        } while (v13 < v14);
        v2 = v14;
    }
    v15 = *(ptr_u *)&local_4e8[56];
    if (v15->f0x414_8 != 0) {
        *(uint8_t *)&g_1499fcfb4 = 1;
    } else {
        v16 = v15->f0x410_f32 - *(float_u *)&g_14abbef4c;
        v15->f0x410_f32 = v16;
        if (v16 > 0.0f) {
            return;
        }
    }
    if (__builtin_expect(!!((int32_t)v2 > *(int32_u *)&g_147ed101c), 0)) {
        v17 = *(ptr_u *)&g_14ab56e38;
        if (v17 == NULL) {
            return;
        }
        local_78 = *(uint128_t *)(v17 + 112);
        sub_144dc3790(&local_78, &local_88);
        *(uint64_u *)local_498 = 0;
        *(uint32_u *)&local_498[8] = 0;
        *(uint64_u *)&local_498[16] = 0;
        *(uint32_u *)&local_498[24] = 0;
        *(uint64_u *)&local_498[32] = 0;
        *(uint32_u *)&local_498[40] = 0;
        *(uint64_u *)&local_498[48] = 0;
        *(uint32_u *)&local_498[56] = 0;
        *(uint64_u *)&local_498[64] = 0;
        *(uint32_u *)&local_498[72] = 0;
        *(uint64_u *)&local_498[80] = 0;
        *(uint32_u *)&local_498[88] = 0;
        *(uint64_u *)&local_498[96] = 0;
        *(uint32_u *)&local_498[104] = 0;
        *(uint64_u *)&local_498[112] = 0;
        *(uint32_u *)&local_498[120] = 0;
        *(uint64_u *)&local_498[128] = 0;
        *(uint32_u *)&local_498[136] = 0;
        *(uint64_u *)&local_498[144] = 0;
        *(uint32_u *)&local_498[152] = 0;
        *(uint64_u *)&local_498[160] = 0;
        *(uint32_u *)&local_498[168] = 0;
        *(uint64_u *)&local_498[176] = 0;
        *(uint32_u *)&local_498[184] = 0;
        *(uint64_u *)&local_498[192] = 0;
        *(uint32_u *)&local_498[200] = 0;
        *(uint64_u *)&local_498[208] = 0;
        *(uint32_u *)&local_498[216] = 0;
        *(uint64_u *)&local_498[224] = 0;
        *(uint32_u *)&local_498[232] = 0;
        *(uint64_u *)&local_498[240] = 0;
        *(uint32_u *)&local_498[248] = 0;
        *(uint64_u *)&local_498[256] = 0;
        *(uint32_u *)&local_498[264] = 0;
        *(uint64_u *)&local_498[272] = 0;
        *(uint32_u *)&local_498[280] = 0;
        *(uint64_u *)&local_498[288] = 0;
        *(uint32_u *)&local_498[296] = 0;
        *(uint64_u *)&local_498[304] = 0;
        *(uint32_u *)&local_498[312] = 0;
        *(uint64_u *)&local_498[320] = 0;
        *(uint32_u *)&local_498[328] = 0;
        *(uint64_u *)&local_498[336] = 0;
        *(uint32_u *)&local_498[344] = 0;
        *(uint64_u *)&local_498[352] = 0;
        *(uint32_u *)&local_498[360] = 0;
        *(uint64_u *)&local_498[368] = 0;
        *(uint32_u *)&local_498[376] = 0;
        *(uint64_u *)&local_498[384] = 0;
        *(uint32_u *)&local_498[392] = 0;
        *(uint64_u *)&local_498[400] = 0;
        *(uint32_u *)&local_498[408] = 0;
        *(uint64_u *)&local_498[416] = 0;
        *(uint32_u *)&local_498[424] = 0;
        *(uint64_u *)&local_498[432] = 0;
        *(uint32_u *)&local_498[440] = 0;
        *(uint64_u *)&local_498[448] = 0;
        *(uint32_u *)&local_498[456] = 0;
        *(uint64_u *)&local_498[464] = 0;
        *(uint32_u *)&local_498[472] = 0;
        *(uint64_u *)&local_498[480] = 0;
        *(uint32_u *)&local_498[488] = 0;
        *(uint64_u *)&local_498[496] = 0;
        *(uint32_u *)&local_498[504] = 0;
        *(uint64_u *)&local_498[512] = 0;
        *(uint32_u *)&local_498[520] = 0;
        *(uint64_u *)&local_498[528] = 0;
        *(uint32_u *)&local_498[536] = 0;
        *(uint64_u *)&local_498[544] = 0;
        *(uint32_u *)&local_498[552] = 0;
        *(uint64_u *)&local_498[560] = 0;
        *(uint32_u *)&local_498[568] = 0;
        *(uint64_u *)&local_498[576] = 0;
        *(uint32_u *)&local_498[584] = 0;
        *(uint64_u *)&local_498[592] = 0;
        *(uint32_u *)&local_498[600] = 0;
        *(uint64_u *)&local_498[608] = 0;
        *(uint32_u *)&local_498[616] = 0;
        *(uint64_u *)&local_498[624] = 0;
        *(uint32_u *)&local_498[632] = 0;
        *(uint64_u *)&local_498[640] = 0;
        *(uint32_u *)&local_498[648] = 0;
        *(uint64_u *)&local_498[656] = 0;
        *(uint32_u *)&local_498[664] = 0;
        *(uint64_u *)&local_498[672] = 0;
        *(uint32_u *)&local_498[680] = 0;
        *(uint64_u *)&local_498[688] = 0;
        *(uint32_u *)&local_498[696] = 0;
        *(uint64_u *)&local_498[704] = 0;
        *(uint32_u *)&local_498[712] = 0;
        *(uint64_u *)&local_498[720] = 0;
        *(uint32_u *)&local_498[728] = 0;
        *(uint64_u *)&local_498[736] = 0;
        *(uint32_u *)&local_498[744] = 0;
        *(uint64_u *)&local_498[752] = 0;
        *(uint32_u *)&local_498[760] = 0;
        *(uint64_u *)&local_498[768] = 0;
        *(uint32_u *)&local_498[776] = 0;
        *(uint64_u *)&local_498[784] = 0;
        *(uint32_u *)&local_498[792] = 0;
        *(uint64_u *)&local_498[800] = 0;
        *(uint32_u *)&local_498[808] = 0;
        *(uint64_u *)&local_498[816] = 0;
        *(uint32_u *)&local_498[824] = 0;
        *(uint64_u *)&local_498[832] = 0;
        *(uint32_u *)&local_498[840] = 0;
        *(uint64_u *)&local_498[848] = 0;
        *(uint32_u *)&local_498[856] = 0;
        *(uint64_u *)&local_498[864] = 0;
        *(uint32_u *)&local_498[872] = 0;
        *(uint64_u *)&local_498[880] = 0;
        *(uint32_u *)&local_498[888] = 0;
        *(uint64_u *)&local_498[896] = 0;
        *(uint32_u *)&local_498[904] = 0;
        *(uint64_u *)&local_498[912] = 0;
        *(uint32_u *)&local_498[920] = 0;
        *(uint64_u *)&local_498[928] = 0;
        *(uint32_u *)&local_498[936] = 0;
        *(uint64_u *)&local_498[944] = 0;
        *(uint32_u *)&local_498[952] = 0;
        *(uint64_u *)&local_498[960] = 0;
        *(uint32_u *)&local_498[968] = 0;
        *(uint64_u *)&local_498[976] = 0;
        *(uint32_u *)&local_498[984] = 0;
        *(uint64_u *)&local_498[992] = 0;
        *(uint32_u *)&local_498[1000] = 0;
        *(uint64_u *)&local_498[1008] = 0;
        *(uint32_u *)&local_498[1016] = 0;
        if (v2 == 0) {
            v18 = 0;
        } else {
            v19 = local_88;
            v20 = *(ptr_u *)&local_4e8[56];
            v18 = v2;
            v21 = v18 << 4;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v20 + v22 + 24);
                local_98 = *(uint128_t *)(v23 + 112);
                sub_144dc3790(&local_98, local_4a8);
                v24 = v_fsub32x4(*(uint128_t *)local_4a8, v19);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = (uint64_t)local_4e8 + v22;
                *(uint32_u *)(v27 + 88) = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                *(ptr_u *)(v27 + 80) = v23;
                v22 = v22 + 16;
            } while (v21 != v22);
        }
        sub_1413114a0(local_498, local_4e8 + (v18 << 4) + 80, v18);
        *(uint32_u *)local_4a8 = v2 - *(uint32_u *)&g_147ed101c;
        v28 = sub_141311230(local_498, v2, local_4a8, 1);
        v15 = *(ptr_u *)&local_4e8[56];
        if ((uint8_t)v28 == 0) {
            sub_141311230(local_498, v2, local_4a8, 0);
        }
    }
    if (__builtin_expect(!!(v15->f0x0_64 != 0), 0)) {
        if (a1->f0x8_32 == 0) {
            sub_145946e50(v15);
        } else {
            sub_142e8ad20(v15);
        }
    }
    sub_141311150(v15->f0x418_32);
    v15->f0x410_32 = *(uint32_u *)&g_147ed1010;
    v15->f0x414_8 = 0;
    return;
}

void sub_141311150(uint32_t a1)
{
    if (*(uint64_u *)&g_14ab56e38 == 0 || a1 == 0) {
        return;
    }
    sub_140e6dd00(sub_140e6dcd0(a1), 1); return;
}

void sub_141311180(uint32_t a1)
{
    sub_141311190(a1); return;
}

void sub_141311190(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return;
    }
    sub_1413111c0(v1 + 1192); return;
}

void sub_1413111c0(struct s_1413111c0_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_144ef3fe0_0 *v4;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = 176;
    v2 = 44;
    v3 = 0;
    do {
        *(uint32_u *)(a1->f0x0_64 + v1) = 0;
        if (*(uint8_t *)(a1->f0x10_64 + v2) == 1) {
            v4 = (struct s_144ef3fe0_0 *)a1->f0x20_64;
            sub_143600df0(v4, (uint32_t)v3, 44);
        }
        v3 = v3 + 1;
        v1 = v1 + 604;
        v2 = v2 + 156;
    } while (v3 < a1->f0x8_16);
    return;
}

int8_t sub_141311230(void *a1, uint32_t a2, void *a3, uint64_t a4)
{
    int32_t v1, v23;
    float v2, v3;
    void *v4, *v10;
    uint32_t v5, v6, v9, v11, v16, v20, v24;
    uint64_t v7, v21, v22;
    struct s_141311230_33 *v8;
    uint16_t v12;
    struct s_144edb730_0 *v13;
    struct s_141311230_37 *v14;
    struct s_141311230_38 *v15;
    struct s_141311230_39 *v17;
    struct s_141311230_40 *v18;
    struct s_141311230_41 *v19;
    uint64_t local_78;
    uint8_t local_6c[12];
    uint32_t local_5c;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(a2 == 0 || v1 < 1), 0)) {
        return v1 == 0;
    }
    v2 = *(float_u *)&g_14a950874;
    local_78 = (uint64_t)a3;
    *(uint64_u *)&local_6c[4] = a2;
    v3 = v2 * v2;
    v4 = a1 + 8;
    v5 = a4;
    v6 = 0;
    v7 = 1;
    for (;;) {
        v8 = *(ptr_u *)(v4 - 8);
        if ((v8->f0xe8_32 & 0x380000) == 0x180000) {
            v9 = v6;
        } else {
            v10 = (void *)sub_144e591d0(v8->f0x9c_32);
            if (v10 == NULL) {
                v9 = v6;
            } else {
                if ((uint8_t)v5 != 0) {
                    if ((uint8_t)sub_1400825f0(v8) != 0) {
                        v9 = v6;
                        goto L_b15;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v11 = v8->f0x9c_32;
                v12 = *(uint16_u *)(sub_144e59150(v11) + 348);
                if (*(int8_t *)(sub_144ef6450(v12) + 152) < 0) {
                    v9 = v6;
                } else {
                    v13 = (struct s_144edb730_0 *)sub_144fa1860(v11);
                    v14 = (struct s_141311230_37 *)sub_144ef6310(v11);
                    if (v14 != NULL) {
                        v15 = (struct s_141311230_38 *)sub_144fce000(v14->f0x14_32);
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1403f15c0(v15->f0x58_32, v15->f0x88_32) != 0) {
                                v9 = v6;
                                goto L_b14;
                            }
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144edb730(v13, 43) != 0), 0)) {
                        v9 = v6;
                    } else {
                        v16 = v8->f0x9c_32;
                        v17 = (struct s_141311230_39 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v16, 43);
                        if (__builtin_expect(!!(v17 != NULL), 0)) {
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1401781c0)(*(uint32_u *)(v17->f0x20_64 + 1036), 43)   != 0) {
                                v9 = v6;
                                goto L_b14;
                            }
                        }
                        v18 = (struct s_141311230_40 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v16, 43);
                        if (v18 != NULL) {
                            v19 = (struct s_141311230_41 *)sub_144eb7510(v18->f0x650_64, 402);
                            v20 = v5;
                            if (v19 == NULL || (v19->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                                a3 = (void *)local_78;
                                v9 = v6;
                                v5 = v20;
                                goto L_b15;
                            }
                            v21 = sub_1400825f0(v8);
                            if (__builtin_expect(!!((uint8_t)v21 != 0), 0)) {
                                v9 = (v21 & 0xffffffffffffff00) | 1;
                                if (((uint8_t)v6 & 1) != 0) goto L_b14;
                                if (!(*(float_u *)v4 > v3)) {
                                    a3 = (void *)local_78;
                                    v5 = v20;
                                    goto L_b15;
                                }
                                local_5c = 0;
                                v22 = (uint64_t)&local_5c;
                                v6 = 0;
                            } else {
                                *(uint32_u *)local_6c = 0;
                                v22 = (uint64_t)local_6c;
                            }
                            sub_141312040(v19, v22, 1, 0);
                            sub_1403f1d70(v10, 1, 5000, 0);
                            a3 = (void *)local_78;
                            *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
                            v9 = v6;
                            v5 = v20;
                            goto L_b15;
                        }
                        v9 = v6;
                    }
                }
            L_b14:
                a3 = (void *)local_78;
                v5 = v5;
            }
        }
    L_b15:
        v23 = *(uint32_u *)a3;
        if (v7 >= *(uint64_u *)&local_6c[4]) {
            v24 = v23;
            break;
        }
        if (v23 <= 0) {
            v24 = v23;
            break;
        }
        v4 = v4 + 16;
        v6 = v9;
        v7 = v7 + 1;
    }
    return v24 == 0;
}

void sub_1413114a0(struct s_1413114a0_0 *a1, struct s_1413114a0_0 *a2, int64_t a3)
{
    uint64_t v1, v3, v7, v14, v15, v16, v20, v23, v24, v28, v33, v40, v47, v55, v56, v60, v61, v66, v67,
        v70, v73, v82, v83, v84, v86, v87, v92, v94, v95, v105, v111, v115, v124, v126;
    void *v2, *v17, *v18, *v29, *v30, *v36, *v37, *v38, *v41, *v90, *v96, *v97, *v99, *v101, *v113, *v114,
        *v117, *v119;
    int64_t v4, v85, v88, v89, v93, v98, v106, v107, v108, v109, v110, v112, v116;
    struct s_1413114a0_0 *v5, *v10, *v54, *v57, *v62, *v63, *v71, *v74, *v78, *v104, *v120, *v121, *v125,
        *v127;
    uint32_t v6, v13, v19, v27, v39, v46, v52, v53, v58, v59, v64, v65, v69, v72, v91, v100, v102, v118,
        v122, v123;
    uint128_t v8, v9, v11, v12, v21, v22, v25, v26, v31, v32, v34, v35, v42, v43, v44, v45, v48, v49,
        v50, v51, v68, v75, v76, v77, v79, v80, v81, v103;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            *(uint64_u *)local_90 = a3;
            *(ptr_u *)local_88 = a2;
            do {
                v2 = (void *)a2 - 16;
                local_98 = (uint64_t)a2;
                v3 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4;
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + v3;
                if (__builtin_expect(!!(v4 < 41), 0)) {
                    v6 = v5->f0x8_32;
                    v7 = v5->f0x0_64;
                    if ((uint8_t)sub_141312020(v7, v6, a1->f0x0_64, a1->f0x8_32) == 0) {
                        v8 = v6;
                    } else {
                        v9 = *(uint128_u *)v5;
                        local_a8 = v9;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v9;
                        v7 = v5->f0x0_64;
                        v8 = v5->f0x8_32;
                    }
                    if ((uint8_t)sub_141312020(*(uint64_u *)v2, *(uint32_u *)((void *)a2 - 8), v7, v8) == 0) {
                        v10 = v5;
                    } else {
                        v11 = *(uint128_u *)v2;
                        local_a8 = v11;
                        *(uint128_u *)v5 = v11;
                        *(uint128_u *)v2 = *(uint128_u *)v5;
                        if ((uint8_t)sub_141312020(v5->f0x0_64, v5->f0x8_32, a1->f0x0_64, a1->f0x8_32) == 0) {
                            v10 = v5;
                        } else {
                            v12 = *(uint128_u *)v5;
                            local_a8 = v12;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v12;
                            v10 = v5;
                        }
                    }
                } else {
                    v13 = a1->f0x8_32;
                    v14 = a1->f0x0_64;
                    local_80 = v3;
                    v15 = (uint64_t)(v4 + 1) >> 3;
                    v16 = v15 << 4;
                    v17 = (void *)a1 + v16;
                    v18 = v17 + 8;
                    v19 = *(uint32_u *)v18;
                    v20 = *(uint64_u *)v17;
                    if ((uint8_t)sub_141312020(v20, v19, v14, v13) != 0) {
                        v21 = *(uint128_u *)v17;
                        local_a8 = v21;
                        *(uint128_u *)v17 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v21;
                        v20 = *(uint64_u *)v17;
                        v22 = *(uint32_u *)v18;
                    } else {
                        v22 = v19;
                    }
                    v23 = v15 << 5;
                    v24 = v23 + (uint64_t)a1;
                    if (__builtin_expect(!!((uint8_t)sub_141312020(*(uint64_u *)v24, *(uint32_u *)(v24 + 8), v20, v22) != 0), 0)) {
                        v25 = *(uint128_u *)v24;
                        local_a8 = v25;
                        *(uint128_u *)v17 = v25;
                        *(uint128_u *)v24 = *(uint128_u *)v17;
                        if ((uint8_t)sub_141312020(*(uint64_u *)v17, *(uint32_u *)v18, a1->f0x0_64, a1->f0x8_32) != 0) {
                            v26 = *(uint128_u *)v17;
                            local_a8 = v26;
                            *(uint128_u *)v17 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v26;
                        }
                    }
                    v27 = v5->f0x8_32;
                    v28 = v5->f0x0_64;
                    v29 = (void *)v5 - v16;
                    v30 = v29 + 8;
                    if ((uint8_t)sub_141312020(v28, v27, *(uint64_u *)v29, *(uint32_u *)v30) == 0) {
                        v31 = v27;
                    } else {
                        v32 = *(uint128_u *)v5;
                        local_a8 = v32;
                        *(uint128_u *)v5 = *(uint128_u *)v29;
                        *(uint128_u *)v29 = v32;
                        v28 = v5->f0x0_64;
                        v31 = v5->f0x8_32;
                    }
                    v33 = v16 + (uint64_t)v5;
                    if ((uint8_t)sub_141312020(*(uint64_u *)v33, *(uint32_u *)(v33 + 8), v28, v31) != 0) {
                        v34 = *(uint128_u *)v33;
                        local_a8 = v34;
                        *(uint128_u *)v5 = v34;
                        *(uint128_u *)v33 = *(uint128_u *)v5;
                        if ((uint8_t)sub_141312020(v5->f0x0_64, v5->f0x8_32, *(uint64_u *)v29, *(uint32_u *)v30) != 0) {
                            v35 = *(uint128_u *)v5;
                            local_a8 = v35;
                            *(uint128_u *)v5 = *(uint128_u *)v29;
                            *(uint128_u *)v29 = v35;
                        }
                    }
                    v37 = v2 + (-v15 << 4);
                    v36 = v2 - v23;
                    v38 = v37 + 8;
                    v39 = *(uint32_u *)v38;
                    v40 = *(uint64_u *)v37;
                    v41 = v36 + 8;
                    if ((uint8_t)sub_141312020(v40, v39, *(uint64_u *)v36, *(uint32_u *)v41) == 0) {
                        v42 = v39;
                    } else {
                        v43 = *(uint128_u *)v37;
                        local_a8 = v43;
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = v43;
                        v40 = *(uint64_u *)v37;
                        v42 = *(uint32_u *)v38;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_141312020(*(uint64_u *)v2, *(uint32_u *)((void *)a2 - 8), v40, v42) != 0), 0)) {
                        v44 = *(uint128_u *)v2;
                        local_a8 = v44;
                        *(uint128_u *)v37 = v44;
                        *(uint128_u *)v2 = *(uint128_u *)v37;
                        if ((uint8_t)sub_141312020(*(uint64_u *)v37, *(uint32_u *)v38, *(uint64_u *)v36, *(uint32_u *)v41) != 0) {
                            v45 = *(uint128_u *)v37;
                            local_a8 = v45;
                            *(uint128_u *)v37 = *(uint128_u *)v36;
                            *(uint128_u *)v36 = v45;
                        }
                    }
                    v46 = v5->f0x8_32;
                    v47 = v5->f0x0_64;
                    if ((uint8_t)sub_141312020(v47, v46, *(uint64_u *)v17, *(uint32_u *)v18) == 0) {
                        v48 = v46;
                    } else {
                        v49 = *(uint128_u *)v5;
                        local_a8 = v49;
                        *(uint128_u *)v5 = *(uint128_u *)v17;
                        v47 = v5->f0x0_64;
                        *(uint128_u *)v17 = v49;
                        v48 = v5->f0x8_32;
                    }
                    if ((uint8_t)sub_141312020(*(uint64_u *)v37, *(uint32_u *)v38, v47, v48) == 0) {
                        v10 = v5;
                    } else {
                        v50 = *(uint128_u *)v37;
                        local_a8 = v50;
                        *(uint128_u *)v5 = v50;
                        *(uint128_u *)v37 = *(uint128_u *)v5;
                        if ((uint8_t)sub_141312020(v5->f0x0_64, v5->f0x8_32, *(uint64_u *)v17, *(uint32_u *)v18) == 0) {
                            v10 = v5;
                        } else {
                            v51 = *(uint128_u *)v5;
                            local_a8 = v51;
                            *(uint128_u *)v5 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = v51;
                            v10 = v5;
                        }
                    }
                }
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v52 = *(uint32_u *)((void *)v10 - 8);
                    v53 = v10->f0x8_32;
                    v54 = (void *)v10 - 16;
                    v55 = v54->f0x0_64;
                    v56 = v10->f0x0_64;
                    if ((uint8_t)sub_141312020(v55, v52, v56, v53) != 0) break;
                    if ((uint8_t)sub_141312020(v56, v53, v55, v52) != 0) break;
                    v10 = v54;
                }
                v57 = (void *)v5 + 16;
                while ((uint64_t)v57 < (uint64_t)a2) {
                    v58 = v57->f0x8_32;
                    v59 = v10->f0x8_32;
                    v60 = v57->f0x0_64;
                    v61 = v10->f0x0_64;
                    if ((uint8_t)sub_141312020(v60, v58, v61, v59) != 0) break;
                    if ((uint8_t)sub_141312020(v61, v59, v60, v58) != 0) break;
                    v57 = (void *)v57 + 16;
                }
                v62 = v57;
                v63 = v10;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v57 < (uint64_t)a2), 1)) {
                        v64 = v10->f0x8_32;
                        v65 = v57->f0x8_32;
                        v66 = v10->f0x0_64;
                        v67 = v57->f0x0_64;
                        if ((uint8_t)sub_141312020(v66, v64, v67, v65) == 0) {
                            if ((uint8_t)sub_141312020(v67, v65, v66, v64) != 0) goto L_b40;
                            if (v57 != v62) {
                                v68 = *(uint128_u *)v62;
                                local_a8 = v68;
                                *(uint128_u *)v62 = *(uint128_u *)v57;
                                *(uint128_u *)v57 = v68;
                            }
                            v62 = (void *)v62 + 16;
                        }
                        v57 = (void *)v57 + 16;
                        continue;
                    }
                L_b40:
                    if ((uint64_t)v63 > (uint64_t)a1) {
                        for (;;) {
                            v69 = v10->f0x8_32;
                            v70 = v10->f0x0_64;
                            v71 = (void *)v63 - 16;
                            v72 = *(uint32_u *)((void *)v63 - 8);
                            v73 = v71->f0x0_64;
                            if ((uint8_t)sub_141312020(v73, v72, v70, v69) == 0) {
                                if ((uint8_t)sub_141312020(v70, v69, v73, v72) != 0) break;
                                v74 = (void *)v10 - 16;
                                if (v63 == v10) {
                                    v10 = v74;
                                } else {
                                    v75 = *(uint128_u *)v74;
                                    local_a8 = v75;
                                    *(uint128_u *)v74 = *(uint128_u *)v71;
                                    *(uint128_u *)v71 = v75;
                                    v10 = v74;
                                }
                            }
                            if ((uint64_t)v71 <= (uint64_t)a1) goto L_b49;
                            v63 = v71;
                        }
                    }
                    v71 = v63;
                L_b49:
                    if (v57 == a2 && v71 == a1) break;
                    if (v71 == a1) {
                        if (v62 != v57) {
                            v76 = *(uint128_u *)v10;
                            *(uint128_u *)v10 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = v76;
                        }
                        v77 = *(uint128_u *)v10;
                        local_a8 = v77;
                        *(uint128_u *)v10 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = v77;
                        v57 = (void *)v57 + 16;
                        v10 = (void *)v10 + 16;
                        v62 = (void *)v62 + 16;
                        v63 = a1;
                    } else {
                        v63 = (void *)v71 - 16;
                        if (v57 == a2) {
                            v78 = (void *)v10 - 16;
                            if (v71 != v10) {
                                *(uint128_u *)v63 = *(uint128_u *)v78;
                                v79 = *(uint128_u *)v63;
                                *(uint128_u *)v78 = v79;
                            }
                            v80 = *(uint128_u *)v78;
                            local_a8 = v80;
                            v62 = (void *)v62 - 16;
                            *(uint128_u *)v78 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = v80;
                            v10 = v78;
                        } else {
                            v81 = *(uint128_u *)v57;
                            local_a8 = v81;
                            *(uint128_u *)v57 = *(uint128_u *)v63;
                            *(uint128_u *)v63 = v81;
                            v57 = (void *)v57 + 16;
                        }
                    }
                }
                v82 = *(uint64_u *)local_90;
                v83 = (v82 >> 2) + (v82 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_88 - (uint64_t)v62)) {
                    sub_1413114a0(v62, a2, v83);
                    a2 = v10;
                } else {
                    sub_1413114a0(a1, v10, v83);
                    v10 = a2;
                    a1 = v62;
                }
                v1 = (uint64_t)v10 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
                *(ptr_u *)local_88 = v10;
                *(uint64_u *)local_90 = v83;
            } while (v83 != 0);
        }
        *(uint64_u *)local_90 = v1 >> 5;
        v84 = (v1 >> 4) - 1;
        v86 = (v84 << 4) + (uint64_t)a1;
        v85 = v84 >> 1;
        v87 = (v85 << 4) + (uint64_t)a1;
        do {
            v88 = *(uint64_u *)local_90;
            v89 = v88 - 1;
            *(uint64_u *)local_90 = v89;
            v90 = (void *)a1 + (v89 << 4);
            v91 = *(uint32_u *)(v90 + 8);
            v92 = *(uint64_u *)v90;
            *(uint32_u *)local_88 = *(uint32_u *)(v90 + 12);
            if (v88 <= v85) {
                v93 = *(uint64_u *)local_90;
                do {
                    v94 = v93 << 1;
                    v95 = v94 + 2;
                    v89 = v94 + 1;
                    v96 = (void *)a1 + (v95 << 4);
                    v97 = (void *)a1 + (v89 << 4);
                    if (__builtin_expect(!!((uint8_t)sub_141312020(*(uint64_u *)v96, *(uint32_u *)(v96 + 8), *(uint64_u *)v97, *(uint32_u *)(v97 + 8)) == 0), 0)) {
                        v89 = v95;
                    }
                    *(uint128_u *)((void *)a1 + (v93 << 4)) = *(uint128_u *)((void *)a1 + (v89 << 4));
                    v93 = v89;
                } while (v93 < v85);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v89 == v85) {
                *(uint128_u *)v87 = *(uint128_u *)v86;
                v89 = v84;
            }
            if (__builtin_expect(!!(v89 >= v88), 1)) {
                for (;;) {
                    v98 = (v89 - 1) >> 1;
                    v99 = (void *)a1 + (v98 << 4);
                    if ((uint8_t)sub_141312020(*(uint64_u *)v99, *(uint32_u *)(v99 + 8), v92, v91) == 0) break;
                    *(uint128_u *)((void *)a1 + (v89 << 4)) = *(uint128_u *)v99;
                    if (v98 < v88) {
                        v89 = v98;
                        goto continue_b92;
                    }
                    v89 = v98;
                }
            }
        continue_b92:
            v100 = *(uint32_u *)local_88;
            v101 = (void *)a1 + (v89 << 4);
            *(uint64_u *)v101 = v92;
            *(uint32_u *)(v101 + 8) = v91;
            *(uint32_u *)(v101 + 12) = v100;
        } while (v88 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v102 = *(uint32_u *)((void *)a2 - 8);
            v103 = *(uint128_u *)a1;
            v104 = (void *)a2 - 16;
            v105 = v104->f0x0_64;
            v106 = (uint64_t)v104 - (uint64_t)a1;
            *(uint32_u *)local_90 = *(uint32_u *)((void *)a2 - 4);
            v107 = (v106 >> 4) - 1;
            v108 = v107 >> 1;
            *(uint128_u *)v104 = v103;
            if (__builtin_expect(!!(v108 < 1), 0)) {
                v109 = 0;
            } else {
                v110 = 0;
                do {
                    v111 = v110 << 1;
                    v112 = v111 + 2;
                    v109 = v111 + 1;
                    v113 = (void *)a1 + (v112 << 4);
                    v114 = (void *)a1 + (v109 << 4);
                    if ((uint8_t)sub_141312020(*(uint64_u *)v113, *(uint32_u *)(v113 + 8), *(uint64_u *)v114, *(uint32_u *)(v114 + 8)) == 0) {
                        v109 = v112;
                    }
                    *(uint128_u *)((void *)a1 + (v110 << 4)) = *(uint128_u *)((void *)a1 + (v109 << 4));
                    v110 = v109;
                } while (v110 < v108);
            }
            if (((uint8_t)v106 & 0x10) == 0 && v109 == v108) {
                *(uint128_u *)((void *)a1 + (v108 << 4)) = *(uint128_u *)((void *)a1 + (v107 << 4));
                v109 = v107;
            }
            if (v109 < 1) goto continue_b109;
            for (;;) {
                v115 = v109 - 1;
                v116 = v115 >> 1;
                v117 = (void *)a1 + (v116 << 4);
                if ((uint8_t)sub_141312020(*(uint64_u *)v117, *(uint32_u *)(v117 + 8), v105, v102) == 0) break;
                *(uint128_u *)((void *)a1 + (v109 << 4)) = *(uint128_u *)v117;
                if (v115 <= 1) {
                    v109 = 0;
                    break;
                }
                v109 = v116;
            }
        continue_b109:
            v118 = *(uint32_u *)local_90;
            v119 = (void *)a1 + (v109 << 4);
            *(uint64_u *)v119 = v105;
            *(uint32_u *)(v119 + 8) = v102;
            *(uint32_u *)(v119 + 12) = v118;
            a2 = v104;
        } while (v106 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v120 = (void *)a1 + 16;
    v121 = a1;
    for (;;) {
        v122 = v120->f0x8_32;
        v123 = v120->f0xc_32;
        v124 = v121->f0x10_64;
        if ((uint8_t)sub_141312020(v124, v122, a1->f0x0_64, a1->f0x8_32) != 0) {
            sub_140301860(a1, v120, (void *)v121 + 32);
            v125 = a1;
        } else {
            v126 = sub_141312020(v124, v122, *(uint64_u *)((void *)v120 - 16), *(uint32_u *)((void *)v120 - 8));
            v127 = v120;
            v125 = v120;
            while ((uint8_t)v126 != 0) {
                v125 = (void *)v127 - 16;
                *(uint128_u *)v127 = *(uint128_u *)v125;
                v126 = sub_141312020(v124, v122, *(uint64_u *)((void *)v127 - 32), *(uint32_u *)((void *)v127 - 24));
                v127 = v125;
            }
        }
        v125->f0x0_64 = v124;
        v125->f0x8_32 = v122;
        v125->f0xc_32 = v123;
        if ((void *)&v120->f0x10_64 == a2) {
            return;
        }
        v121 = v120;
        v120 = (void *)v120 + 16;
    }
}

int32_t sub_141312020(uint64_t a1, float a2, uint64_t a3, float a4)
{
    uint32_t v1;

    v1 = a2 > a4;
    return f32_unordered(a2, a4) ? v1 : (f32_lessgreater(a2, a4) ? v1 : (uint32_t)(a1 > a3));
}
