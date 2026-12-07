#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144533010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/system/system_14020a770.h"
#include "americas/src/sub_story/game/peds/peds_14020a7a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/network/network_1404df890.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/network/network_140f5e240.h"
#include "americas/src/sub_story/game/script/script_1414a3130.h"
#include "americas/src/sub_story/game/script/script_1414a3230.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/text/text_141bef8b0.h"
#include "americas/src/sub_story/game/text/text_141bef8d0.h"
#include "americas/src/sub_story/game/audio/audio_1420f6da0.h"
#include "americas/src/sub_story/game/audio/audio_1420f6f20.h"
#include "americas/src/sub_story/game/audio/audio_1420f6f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6b0.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7830.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/task/ai_14535c580.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547080.h"
#include "americas/src/sub_story/game/physics/physics_14559bda0.h"
#include "americas/src/sub_story/game/weapons/weapons_14559be30.h"
#include "americas/src/sub_story/game/system/system_1455ced80.h"
#include "americas/src/sub_story/game/audio/audio_1456ab970.h"

void class_146629a40::vf5()
{
    struct s_144533010_32 *v1, *v10;
    uint64_t v2;
    struct s_144533010_33 *v3;
    uint32_t v4, v22;
    void *v5, *v11;
    uint128_t v6, v7, v8, v13, v14;
    uint8_t v9;
    v256_t v12;
    struct s_144533010_34 *v15;
    struct s_144533010_35 *v16;
    struct s_144ebeeb0_0 *v17;
    struct s_1452dfd90_0 *v18;
    struct s_144ebeeb0_0 *v19;
    struct s_144dd9c90_0 *v20;
    struct s_1452cda60_0 *v21;
    struct s_14535c580_1 *v23;
    uint128_t local_88;
    uint8_t local_78[64];
    uint8_t local_38[32];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    v1 = (struct s_144533010_32 *)this->f0xb0_64;
    v2 = sub_1453b65a0(v1, 8);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        return;
    }
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf5((uint64_t)(8));
    v3 = (struct s_144533010_33 *)sub_144db7a10(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x229_8 & 2) != 0) {
        this->f0x630_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ff7830(this);
    sub_144533ba0(this);
    if ((this->f0x681_8 & 4) != 0) {
        this->f0x5d4_32 = (uint32_t)sub_1420f6da0(v1->f0x9c_32);
    }
    this->vt->vf73(this);
    this->vt->vf68(this);
    sub_14559bda0(this);
    sub_14559be30(this, ((struct s_1400016d0_33 *)(this->f0xb0_64)));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = ((char *)((void *)this)) + 772;
    ((void (*)(FD_ANYARGS))sub_14506cac0)(this,   &v6);
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(v5)), v6, v4);
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 432)))->vf3();
    if ((this->f0x120_8 & 1) != 0) {
        v7 = *(uint128_u *)(((char *)((void *)this)) + 372);
        v8 = this->f0x170_32;
        v9 = this->f0x680_8 >> 7;
        local_88 = v_shuffle32x4(v_shuffle32x4(insert128(v8, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        v10 = (struct s_144533010_32 *)this->f0xb0_64;
        v11 = (void *)v10->f0x20_64;
        *(uint128_t *)local_38 = *(uint128_t *)(((char *)(v11)) + 48);
        *(uint128_t *)&local_38[16] = *(uint128_t *)(((char *)(v11)) + 64);
        v12 = *(v256_u *)(((char *)((void *)v10)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v10)) + 80);
        *(v256_u *)local_78 = v12;
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        sub_144533f60(local_78, local_38, &local_88, v9);
        v15 = (struct s_144533010_34 *)sub_144e4f2a0(*(uint32_u *)(this->f0xb0_64 + 156));
        v16 = ((struct s_140001440_32 *)(*(ptr_u *)&g_149e26130));
        if (v16 != NULL && (void *)v16 != v15) {
            v17 = (struct s_144ebeeb0_0 *)sub_14506c3d0(v16->f0x9c_32);
            if (v17 != NULL) {
                sub_144ebeeb0(v17, 0x1c2594fa, 0.0f);
                if (*(uint64_u *)&g_149e26130 == 0) goto L_b16;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e26130));
            if (v18 != NULL) {
                sub_1452dfd90(v18, &g_149e26130);
            }
            *(uint64_u *)&g_149e26130 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    L_b16:
        if (v15 != NULL) {
            v19 = (struct s_144ebeeb0_0 *)sub_14506c3d0(v15->f0x9c_32);
            if (v19 != NULL) {
                sub_144ebeeb0(v19, 0x1c2594fa, 1.0f);
                sub_14546b690(&g_149e26130, v15);
            }
        }
        sub_14546b690(&g_149e26128, ((struct s_1400016d0_33 *)(this->f0xb0_64)));
    }
    if ((this->f0x680_8 & 0x10) != 0) {
        if (sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x3e34681f) == 0) {
            v20 = (struct s_144dd9c90_0 *)this->vt->vf45__purecall(this);
            v21 = (struct s_1452cda60_0 *)sub_144dd9c90(v20, 0x3e34681f);
            if (v21 != NULL) {
                sub_1452cda60(v21, v20, 1, 1);
            }
        }
    }
    v22 = this->f0x64c_32;
    if (v22 != 0) {
        if (*(uint32_u *)&g_14abbef40 - v22 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2fe74 + ((uint64_t)*(uint8_t *)&g_149e2fe80 << 2)))) goto L_b28;
    }
    if ((uint8_t)sub_1453506d0(((struct s_1400016d0_33 *)(this->f0xb0_64)), (this->f0x680_8 & 8) >> 3) != 0) {
        this->f0x64c_32 = *(uint32_u *)&g_14abbef40;
    }
L_b28:
    v23 = (struct s_14535c580_1 *)this->vt->vf20(this, 0);
    if (v23 != NULL) {
        sub_14535c580(((struct s_14535c580_0 *)(local_78)), v23, this->f0xa8_32);
        this->f0x1a0_32 = *(uint32_u *)&local_78[8];
        this->f0x198_64 = *(uint64_u *)local_78;
        this->f0x1a4_8 = *(uint8_t *)&local_78[12];
        this->f0x1a5_8 = *(uint8_t *)&local_78[13];
    }
    sub_1455ced80(this); return;
}

void class_146629a40::vf51()
{
    sub_144ec35b0(((struct s_1400016d0_33 *)(this->f0xb0_64)), 7, 1);
    sub_14004b3f0(((struct s_1400016d0_33 *)(this->f0xb0_64)), 17, *(uint32_u *)&g_14abbef40); return;
}

void class_146629a40::vf53(struct s_144533500_1 *a2)
{
    struct s_144533500_0 *v1;

    v1 = (struct s_144533500_0 *)this->vt->vf45__purecall(this);
    if (v1 == NULL) {
        return;
    }
    sub_144533500(v1, a2); return;
}

void *class_146629a40__vf58(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return a2;
}

uint64_t class_146628a10::vf70(int32_t a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x690_64;
    if (v1 != 0) {
        return ((uint64_t)(sub_14240e6b0(((void *)(v1)), (uint32_t)a2, a3)));
    }
    return 0;
}

void sub_144533450(struct s_144533450_0 *a1, struct s_144533450_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2, v5, v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = ((char *)(v1)) + v2 * 24;
    if (v3 != a2) {
        v4 = ((char *)(v3)) + 8;
        a2->f0x0_32 = *(uint32_u *)v3;
        a2->f0xc_32 = 0;
        v5 = a2->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        sub_142e57880(((struct s_140253d00_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140058f30_0 *)(v4)));
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v6 = ((char *)(v1)) + v2 * 24;
    *(uint32_u *)(((char *)(v6)) + 12) = 0;
    v7 = ((char *)(v6)) + 16;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(((char *)(v6)) + 8) = 0;
    *(uint64_u *)v7 = 0;
    return;
}

void sub_144533500(struct s_144533500_0 *a1, struct s_144533500_1 *a2)
{
    struct s_144533500_32 *v1;
    uint32_t v2, v11, v20, v21, v22, v32, v34, v38, v51;
    uint8_t v3;
    uint64_t v4, v7, v10, v14, v16, v17, v18, v24, v27, v29, v30, v31, v33, v35, v36, v37, v40, v43, v44,
        v47, v53, v55, v56, v57;
    void *v5, *v6, *v8, *v13, *v15, *v19, *v23, *v26, *v39, *v45, *v46, *v48, *v49, *v50, *v52, *v54;
    uint32_t v9, v28;
    uint16_t v12;
    struct s_144533500_34 *v25;
    struct s_142e57880_0 *v41;
    struct s_142e57880_1 *v42;
    uint8_t local_98[16];
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_144533500_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x681_8 = v1->f0x681_8 & 0xf7;
    *(uint128_t *)local_98 = 0;
    v2 = a2->f0x2c_32;
    v3 = a2->f0x70_8;
    v4 = v2 - v3;
    if (v2 != v3) {
        v5 = (void *)(((uint64_t)v3 << 3) + a2->f0x30_64);
        v6 = ((char *)(v5)) + (v4 << 3);
        do {
            v7 = *(uint64_u *)v5 + 16;
            v8 = *(ptr_u *)v7;
            VCALL(v8, 1)(v8, local_78);
            v9 = *(uint32_u *)local_78;
            if (v9 > 626090517) {
                if (v9 < 1248779615) {
                    if (__builtin_expect(!!(v9 < 765137827), 0)) {
                        if (__builtin_expect(!!(v9 == 626090518), 1)) {
                            v10 = 16;
                            v11 = 0x3e34681f;
                        } else {
                            if (v9 != 668179196) goto continue_b79;
                            v10 = 16;
                            v11 = 0xe6de018f;
                        }
                    } else if (v9 == 765137827) {
                        v10 = 16;
                        v11 = 0x63cb9f3e;
                    } else if (v9 == 776259392) {
                        v10 = 16;
                        v11 = 0x975ac445;
                    } else {
                        if (v9 != 876559412) goto continue_b79;
                        v10 = 16;
                        v11 = 0xac411d57;
                    }
                } else if (v9 > 1780018631) {
                    if (v9 == 1780018632) {
                        v10 = 16;
                        v11 = 0;
                    } else if (v9 == 1784965994) {
                        v10 = 16;
                        v11 = 0xa91aa87d;
                    } else {
                        if (v9 != 2074974749) goto continue_b79;
                        v10 = 16;
                        v11 = 0x6e24e5b7;
                    }
                } else if (v9 == 1248779615) {
                    v10 = 16;
                    v11 = 0x2c719ad;
                } else {
                    if (__builtin_expect(!!(v9 == 1342831997), 0)) {
                        v12 = a1->f0x20_16;
                        if (__builtin_expect(!!(a1->f0x10_8 == 0), 0)) {
                            if (v12 != 0) {
                                v13 = (void *)a1->f0x18_64;
                                v14 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(((char *)(v13)) + (v14 << 3)) == 0x49bf041c) goto continue_b79;
                                    v14 = v14 + 1;
                                    if (v12 == v14) break;
                                }
                            }
                        } else if (v12 != 0) {
                            v15 = (void *)a1->f0x18_64;
                            v16 = v12;
                            v17 = (uint64_t)v15;
                            do {
                                v18 = v16 >> 1;
                                v19 = (void *)(v17 + (v18 << 3));
                                v20 = *(uint32_u *)v19;
                                v16 = v20 > 0x49bf041b ? v18 : ~v18 + v16;
                                v17 = v20 < 0x49bf041c ? (uint64_t)v19 + 8 : v17;
                            } while ((int64_t)v16 > 0);
                            if (v17 != (uint64_t)v15 + ((uint64_t)v12 << 3) && *(uint32_u *)v17 == 0x49bf041c) goto continue_b79;
                        }
                        *(uint128_t *)local_78 = 0;
                        v21 = 0x3bcb6ed;
                        v11 = 0x49bf041c;
                        goto L_b62;
                    }
                    if (v9 != 1441421893) goto continue_b79;
                    v10 = 16;
                    v11 = 0x745d93dc;
                }
            } else if (v9 < -922888760) {
                if (v9 < -1311639881) {
                    if (v9 == -1922890748) {
                        v10 = 16;
                        v11 = 0xbee388d;
                    } else {
                        if (v9 != -1462800766) goto continue_b79;
                        v10 = 16;
                        v11 = 0xc51eb951;
                    }
                } else if (v9 == -1311639881) {
                    v10 = 16;
                    v11 = 0x1324c9da;
                } else if (v9 == -1238710862) {
                    v10 = 16;
                    v11 = 0x8bfc556c;
                } else {
                    if (v9 != -1198167516) goto continue_b79;
                    v10 = 16;
                    v11 = 0x7d6b4cd6;
                }
            } else if (v9 > -553016790) {
                if (v9 == -553016789) {
                    v10 = 16;
                    v11 = 0x172feb5a;
                } else if (v9 == -96353141) {
                    v10 = 16;
                    v11 = 0x431375e1;
                } else {
                    if (v9 != 581666376) goto continue_b79;
                    v10 = 16;
                    v11 = 0x2d898a9;
                }
            } else if (v9 == -922888760) {
                v10 = 28;
                v11 = 0xc84f9b2d;
            } else if (v9 == -895681776) {
                v10 = 16;
                v11 = 0x69376ac6;
            } else {
                if (v9 != -670148618) goto continue_b79;
                v10 = 16;
                v11 = 0x6285318f;
            }
            v22 = *(uint32_u *)(*(uint64_u *)v7 + v10);
            *(uint128_t *)local_78 = 0;
            if (v22 == 0xe4df46d5 || v22 == 0) goto continue_b79;
            v21 = v22;
        L_b62:
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v21, ((struct s_1412df150_1 *)(local_78))) == 0) goto continue_b79;
            v23 = *(ptr_u *)v7;
            VCALL(v23, 1)(v23, &local_7c);
            if (__builtin_expect(!!(local_7c != 0x6a18edc8), 0)) {
                VCALL(a1, 19)(a1, local_78, v11);
                sub_1406c8b20(a1, ((struct s_1406c8b20_1 *)(local_78)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, ((uint64_t)(local_98)));
            } else {
                v24 = sub_144dd33e0(((void *)(*(uint64_u *)local_78)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_78[8])), 280, 0);
                v25 = ((struct s_1400f62e0_33 *)(*(ptr_u *)local_78));
                if (((v25 != NULL) & (uint8_t)v24) != 1) goto continue_b79;
                sub_14020a7a0(((struct class_1465fb480 *)(a1->f0x110_64)), v25);
                if (v25->f0x6_8 == 0) goto continue_b79;
                v26 = ((char *)((void *)v25)) + 8;
                v27 = 0;
                do {
                    v28 = *(uint32_u *)v26;
                    if (__builtin_expect(!!(v28 > -126498677), 0)) {
                        if (v28 != 806834882) {
                            if (v28 != -126498676) goto continue_b73;
                            v29 = 0x63cb9f3e;
                            sub_1456ab970(a1, v29);
                            goto continue_b73;
                        }
                    } else if (v28 != -726715541) {
                        if (v28 != -280151798) goto continue_b73;
                        v30 = 0x6285318f;
                        sub_1456ab970(a1, v30);
                        goto continue_b73;
                    }
                    sub_14020a340(*(uint32_u *)(*(uint64_u *)(a1->f0x110_64 + 176) + 156));
                continue_b73:
                    v27 = v27 + 1;
                    v26 = ((char *)(v26)) + 16;
                } while (v27 < v25->f0x6_8);
            }
        continue_b79:
            v5 = ((char *)(v5)) + 8;
        } while (v5 != v6);
        if (*(uint32_u *)&local_98[4] != 0) {
            v31 = a1->f0x120_64;
            v32 = a1->f0x11c_32;
            if (v32 != 0) {
                v33 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
                v34 = *(uint32_u *)(a2->f0x10_64 + 8);
                v35 = 0;
                do {
                    if (*(uint32_u *)(v31 + v35) == v34) goto L_b114;
                    v35 = v35 + 24;
                } while (v33 != v35);
            }
            if (v32 != a1->f0x118_32) {
                v36 = v32;
            } else {
                v37 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                v31 = sub_144d9c140(8, (v37 << 3) + (v37 << 4));
                v38 = a1->f0x11c_32;
                v39 = (void *)a1->f0x120_64;
                if (v38 != 0) {
                    *(uint64_u *)&local_78[24] = v37;
                    v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
                    v41 = (struct s_142e57880_0 *)(v31 + 8);
                    v42 = ((struct s_140058f30_0 *)(((char *)(v39)) + 8));
                    v43 = v40;
                    do {
                        if ((uint64_t)v41 != 8) {
                            *(uint32_u *)(((char *)((void *)v41)) - 8) = *(uint32_u *)(((char *)((void *)v42)) - 8);
                            *(uint128_u *)v41 = 0;
                            sub_142e57880(v41, v42);
                        }
                        v41 = ((struct s_140253d00_0 *)(((char *)((void *)v41)) + 24));
                        v42 = ((struct s_140058f30_0 *)(((char *)((void *)v42)) + 24));
                        v43 = v43 - 24;
                    } while (v43 != 0);
                    v44 = 0;
                    do {
                        v45 = ((char *)(v39)) + v44;
                        *(uint32_u *)(((char *)(v45)) + 12) = 0;
                        v46 = ((char *)(v45)) + 16;
                        v47 = *(uint64_u *)v46;
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                        }
                        *(uint32_u *)(((char *)(v45)) + 8) = 0;
                        *(uint64_u *)v46 = 0;
                        v44 = v44 + 24;
                    } while (v40 != v44);
                    v39 = (void *)a1->f0x120_64;
                    v37 = *(uint64_u *)&local_78[24];
                }
                if (v39 != NULL) {
                    sub_144d9c130(((uint64_t)(v39)));
                }
                a1->f0x120_64 = v31;
                a1->f0x118_32 = v37;
                v36 = a1->f0x11c_32;
            }
            v48 = (void *)(v31 + v36 * 24);
            a1->f0x11c_32 = (uint32_t)v36 + 1;
            if (v31 != 0) {
                *(uint32_u *)v48 = 0;
                *(uint128_u *)(((char *)(v48)) + 8) = 0;
            }
            v49 = ((char *)(v48)) + 8;
            *(uint32_u *)v48 = *(uint32_u *)(a2->f0x10_64 + 8);
            if ((void *)local_98 != v49) {
                v50 = ((char *)(v48)) + 12;
                *(uint32_u *)v50 = 0;
                v51 = *(uint32_u *)&local_98[4];
                if (v51 != 0) {
                    v53 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
                    v52 = *(ptr_u *)&local_98[8];
                    if (*(uint32_u *)v49 < v51) {
                        v54 = ((char *)(v48)) + 16;
                        v55 = *(uint64_u *)v54;
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                        *(uint64_u *)v54 = 0;
                        *(uint32_u *)v49 = 0;
                        v56 = sub_144d9c140(8, v53);
                        *(uint64_u *)v54 = v56;
                        if (v56 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v49 = v51;
                    }
                    memcpy(((void *)(*(uint64_u *)(((char *)(v48)) + 16))), v52, v53);
                    *(uint32_u *)v50 = v51;
                }
            }
        }
    }
L_b114:
    *(uint32_u *)&local_98[4] = 0;
    v57 = *(uint64_u *)&local_98[8];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    return;
}

void sub_144533ba0(struct class_146629a40 *a1)
{
    uint64_t v1, v14, v15, v21, v23;
    float v2, v5, v13, v20, v22, v24, v25, v26, v27, v28, v29;
    uint128_t v3, v16, v31, v32;
    bool v4, v6, v33;
    struct s_144533ba0_32 *v7;
    uint32_t v8, v11, v17;
    struct s_144dd3550_0 *v9;
    struct s_1414a3230_0 *v10;
    void *v12;
    struct s_144dd3550_0 *v18;
    struct s_144533ba0_33 *v19;
    uint8_t v30;
    struct s_144534010_1 *v34;
    uint8_t local_158[40];
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[12];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v1 = 0;
    do {
        v2 = f32_max_x86(0.0f, as_f32((uint32_t)sub_144fb3d10(a1, (uint32_t)v1)));
        v3 = sub_145547440(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1);
        v4 = f32_unordered(v2, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v4 || !(as_f32((uint32_t)v3) > 0.0f)), 0)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v2)), 0)) {
                v5 = as_f32((uint32_t)sub_145547460(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1));
                v6 = f32_unordered(v2, v5);
                if (__builtin_expect(!!(f32_lessgreater(v2, v5) || v6), 0)) {
                    sub_141bef8d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1, v2);
                } else {
                    if (!(v2 > as_f32((uint32_t)v3))) goto continue_b7;
                    v7 = (struct s_144533ba0_32 *)sub_14020a770(a1);
                    if (v7 != NULL) {
                        v8 = v7->f0x10_32;
                        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v8)), local_118);
                        v10 = (struct s_1414a3230_0 *)sub_144dd3550(v9, *(uint32_u *)local_118, 287);
                        if (v10 != NULL) {
                            *(uint64_u *)local_118 = 0;
                            *(uint32_u *)&local_118[8] = 0;
                            sub_1414a3230(v10, ((struct s_140198950_1 *)(local_118)));
                            v11 = *(uint32_u *)&local_118[8];
                            if (v11 != 0) {
                                v12 = *(ptr_u *)local_118;
                                v13 = v2 - as_f32((uint32_t)v3);
                                v14 = (uint64_t)v11 << 2;
                                *(uint64_u *)&local_158[32] = 0;
                                v15 = 0;
                                v16 = 0;
                                do {
                                    v17 = *(uint32_u *)(((char *)(v12)) + v15);
                                    v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330(((void *)(v17)), &local_12c);
                                    v19 = (struct s_144533ba0_33 *)sub_144dd3550(v18, local_12c, 285);
                                    if (v19 == NULL || v1 != v19->f0xc_8) goto continue_b32;
                                    v20 = v19->f0x18_f32;
                                    if (!(v2 > v20) || !(v13 > v19->f0x20_f32)) goto continue_b32;
                                    v21 = *(uint64_u *)&g_14ab7ef38;
                                    v22 = v19->f0x28_f32;
                                    v23 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                                    v24 = (v2 - v20) / (v19->f0x1c_f32 - v20);
                                    v25 = v19->f0x2c_f32;
                                    *(uint64_u *)&g_14ab7ef38 = v23;
                                    v26 = 1.1920929e-7f * (float)(int32_t)((uint32_t)v23 & 0x7fffff);
                                    if (!(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v25 - v22, v22) > v26)) goto continue_b32;
                                    v27 = v13 * v19->f0x24_f32;
                                    v28 = v19->f0x30_f32;
                                    v29 = v19->f0x34_f32;
                                    v30 = v19->f0xe_8;
                                    ((void (*)(FD_ANYARGS))sub_1420f6f20)(a1->f0xa2_16, v19->f0x8_32,   &v31);
                                    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v28), (uint128_t)as_u32(v28), (uint128_t)as_u32(f32_min_x86(v29, v27)));
                                    if (__builtin_expect(!!(v30 != 0), 1)) {
                                        v33 = f32_unordered(as_f32((uint32_t)v31), 0.0f);
                                        if (!f32_lessgreater(as_f32((uint32_t)v31), 0.0f) && !v33) {
                                            if (!(1.0f > as_f32((uint32_t)v31)) || (*(uint64_u *)&local_158[32] != 0 && !(v26 > 0.0f))) goto continue_b32;
                                            *(ptr_u *)&local_158[32] = v19;
                                            v16 = v32;
                                            goto continue_b32;
                                        }
                                    }
                                    sub_144534010(a1, v19, v32);
                                continue_b32:
                                    v15 = v15 + 4;
                                } while (v14 != v15);
                                v34 = ((struct s_144533ba0_33 *)(*(ptr_u *)&local_158[32]));
                                if (v34 != NULL) {
                                    sub_144534010(a1, v34, v16);
                                }
                            }
                        }
                    }
                    sub_141bef8b0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), (uint32_t)v1, v2);
                }
            } else if (as_f32((uint32_t)v3) > 0.0f) {
                *(float_u *)(local_158 + (v1 << 2) + 48) = v2 / as_f32((uint32_t)v3);
            }
        } else {
            *(uint32_u *)(local_158 + (v1 << 2) + 48) = 0;
        }
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != 4);
    sub_145547080(((struct class_1465fb480 *)(a1)), &local_128);
    return;
}

void sub_144533f60(void *a1, void *a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;

    v1 = *(v256_u *)a1;
    *(v256_u *)&g_149e2a910 = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)&g_149e2a8f0 = v1;
    *(uint128_t *)&g_149e2a930 = *(uint128_t *)a2;
    *(uint128_t *)&g_149e2a940 = *(uint128_t *)(((char *)(a2)) + 16);
    *(uint128_t *)&g_149e2a950 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(uint32_u *)&g_149e2a960 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    *(uint8_t *)&g_149e2abd0 = a4;
    return;
}

void sub_144534010(struct class_146629a40 *a1, struct s_144534010_1 *a2, uint128_t a3)
{
    uint64_t v1;
    float v2, v3;
    bool v4, v11;
    uint32_t v5, v6, v12;
    struct s_144534010_33 *v7;
    struct s_144534010_34 *v8;
    uint8_t v9;
    uint128_t v10;
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1420f6f40(a1, sub_1414a3130(a1, ((struct s_140001550_33 *)(a2)))) != 0), 0)) {
        return;
    }
    v1 = sub_1404df890(a1->f0xa2_16, a2->f0x8_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)v1;
    v3 = f32_min_x86(1.0f, v2 + as_f32((uint32_t)a3));
    v4 = f32_unordered(v2, 0.0f);
    *(float_u *)v1 = v3;
    if (f32_lessgreater(v2, 0.0f) || v4 || !(v3 > 0.0f)) {
        return;
    }
    v5 = (uint32_t)sub_144e66270(a2->f0x10_32);
    if (v5 == 0xe38fcf16 || v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v7 = (struct s_144534010_33 *)sub_1450572a0(v6);
    v8 = (struct s_144534010_34 *)sub_144e68150(v6);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 1;
    } else {
        v9 = (v8->f0x4e9_8 & 8) == 0;
    }
    if (v7 == NULL || v9 == 0 || (v7->f0x10_8 & 4) == 0) {
        return;
    }
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1,   &v10);
    v11 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v10), 0.0f) && !v11) {
        if (a2->f0xc_8 == 0) {
            v12 = *(uint32_u *)&g_14abbef40;
            if (v12 - (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 13) < 1001) {
                return;
            }
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
        *(uint8_t *)&local_5e[22] = 0;
        *(uint32_u *)&local_3d8[676] = 0;
        sub_140203990(((struct class_1465fb480 *)(a1)), a2->f0x10_64, 0, local_3d8);
        sub_144de1380(local_5e);
    }
    return;
}
