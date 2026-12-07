#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144902d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_1418d6f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b4c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146697fb0::vf17(uint32_t a2, struct s_144902d80_2 *a3)
{
    if (a2 == 0) {
        sub_144902da0(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    }
    return;
}

void sub_144902da0(struct class_146697fb0 *a1, uint32_t a2, struct s_144902da0_2 *a3)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v7, *v9, *v11, *v14;
    struct s_144902da0_34 *v3, *v4, *v20, *v26;
    int32_t v5, v6, v17, v25;
    uint128_t v8;
    struct s_144902da0_35 *v10;
    struct s_144902da0_37 *v12;
    struct s_144f62a80_2 *v13;
    struct s_141373140_1 *v15;
    struct class_1465e3520 *v16;
    uint64_t v18, v31;
    float v19, v21, v22, v27, v28;
    bool v23, v29;
    struct class_1465e2ae0 *v24;
    struct class_1465e2a40 *v30;
    struct s_144902da0_38 *v32;
    uint8_t v33, v34, v36, v37;
    struct s_144902da0_42 *v35;
    uint8_t local_3bc8[40];
    uint8_t local_3b98[15192];

    __chkstk();
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint64_u *)&local_3b98[15184] = 0;
        v1 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 244);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        v3 = (struct s_144902da0_34 *)sub_141ae9450(0x41cf27e7, 0xd1f5b64);
        v4 = (struct s_144902da0_34 *)a1->f0x140_64;
        if (v4 == v3) {
            v3 = v4;
        } else {
            if (v3 != NULL) {
                v5 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v4 = (struct s_144902da0_34 *)a1->f0x140_64;
            }
            if (v4 != NULL) {
                v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            a1->f0x140_64 = (uint64_t)v3;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            a1->f0x150_8 = (a1->f0x150_8 & 0xfe) | v3->f0x198_8;
        }
        sub_1418d6f40(a1, local_3bc8, ((struct s_1408c82b0_2 *)(local_3b98)));
        v7 = ((char *)((void *)a1)) + 224;
        *(uint128_t *)v7 = *(uint128_t *)local_3bc8;
        v8 = *(uint128_t *)v7;
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v8;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = v8;
        v9 = *(ptr_u *)&local_3b98[15184];
        break;
    case 1:
        v10 = (struct s_144902da0_35 *)a1->f0x20_64;
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v12 = (struct s_144902da0_37 *)((void * (*)(FD_ANYARGS))sub_14036f1c0)(*(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48), 244);
        if (__builtin_expect(!!((v12->f0x90_8 & 1) != 0), 0)) {
            if (a1->f0x140_64 != 0) {
                *(uint64_u *)&local_3b98[15184] = 0;
                v13 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(v11, 244);
                v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v13, 0);
                v15 = ((struct class_146696f80 *)(*(ptr_u *)&local_3b98[15184]));
                v16 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
                if (v16 == NULL) {
                    v17 = (uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184]))) != 0 ? (uint32_t)0x4d7a5337 : 0x74122a;
                    v18 = a1->f0x140_64 + ((uint64_t)v10->f0x18_32 << 6);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v18 + 48))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v18 + 64))) & 7) == 0) {
                            v19 = *(float_u *)(v18 + 80);
                            if (v19 == 0.0f) goto L_b24;
                        }
                    }
                    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_3bc8))->ctor(((struct s_1408c82b0_2 *)(local_3b98)));
                    v16 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 0, 0);
                    v20 = (struct s_144902da0_34 *)a1->f0x140_64;
                    v16->f0x28_32 = v20->f0x190_32;
                    v16->f0x30_32 = (uint32_t)sub_1407f4f10(v16);
                    v16->f0x2c_32 = v20->f0x194_32;
                    v16->f0x30_32 = (uint32_t)sub_1407f4f10(v16);
                    sub_141489c90(v16, ((struct s_140fea4a0_35 *)(local_3bc8)), v17, ((char *)((void *)v20)) + ((uint64_t)v10->f0x18_32 << 6) + 32, 0x3f800000, 0x3f800000);
                }
                v21 = f32_min_x86(f32_max_x86(a1->f0x120_f32, 0.0f), 1.0f);
                v16->f0x34_f32 = v21;
                v22 = v16->f0x20_f32;
                v23 = f32_unordered(v22, 0.0f);
                if (!f32_lessgreater(v22, 0.0f) && !v23) {
                    v16->f0x30_f32 = v21;
                }
            L_b24:
                v24 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
                if (v24 == NULL) {
                    v25 = (uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184]))) != 0 ? (uint32_t)0xe4df46d5 : 0xf04d8bbe;
                    v24 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
                    v26 = (struct s_144902da0_34 *)a1->f0x140_64;
                    v24->f0x28_32 = v26->f0x190_32;
                    v24->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v24)));
                    v24->f0x2c_32 = v26->f0x194_32;
                    v24->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v24)));
                    *(ptr_u *)local_3bc8 = (void *)&g_14669b6a0;
                    *(uint128_t *)&local_3bc8[16] = *(uint128_t *)(((char *)((void *)v26)) + 368);
                    *(uint64_u *)&local_3bc8[32] = v26->f0x180_64;
                    sub_141373140(v24, v15, 0x780000, v25, ((uint64_t)(local_3bc8)));
                }
                v27 = f32_min_x86(f32_max_x86(a1->f0x120_f32, 0.0f), 1.0f);
                v24->f0x34_f32 = v27;
                v28 = v24->f0x20_f32;
                v29 = f32_unordered(v28, 0.0f);
                if (!f32_lessgreater(v28, 0.0f) && !v29) {
                    v24->f0x30_f32 = v27;
                }
                if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 2) == 0) {
                    v30 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 2);
                    v31 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15184])))));
                    v32 = ((struct s_144902da0_38 *)(*(ptr_u *)&local_3b98[15184]));
                    if ((uint8_t)v31 != 0) {
                        v33 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v32->f0x3b30_64 + 8)))) + 141);
                        *(ptr_u *)&local_3bc8[8] = v32;
                        *(uint8_t *)&local_3bc8[16] = v33;
                        *(ptr_u *)local_3bc8 = (void *)&g_14669b1c0;
                        sub_141b4c5a0(v30, ((struct class_14669edf0 *)(local_3bc8)));
                        v34 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v32->f0x3b30_64 + 8)))) + 140);
                        *(ptr_u *)&local_3bc8[8] = v32;
                        *(uint8_t *)&local_3bc8[16] = v34;
                        *(ptr_u *)local_3bc8 = (void *)&g_14669b1f0;
                        sub_141b4c5a0(v30, ((struct class_14669edf0 *)(local_3bc8)));
                        v9 = *(ptr_u *)&local_3b98[15184];
                        break;
                    }
                    if ((uint8_t)sub_140026c90(v32) == 0) {
                        v9 = *(ptr_u *)&local_3b98[15184];
                        break;
                    }
                    v35 = ((struct s_144902da0_42 *)(*(ptr_u *)&local_3b98[15184]));
                    v36 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v35->f0x3b30_64 + 8)))) + 73);
                    *(ptr_u *)&local_3bc8[8] = v35;
                    *(uint8_t *)&local_3bc8[16] = v36;
                    *(ptr_u *)local_3bc8 = (void *)&g_14669db98;
                    sub_141b4c5a0(v30, ((struct class_14669edf0 *)(local_3bc8)));
                    v37 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v35->f0x3b30_64 + 8)))) + 72);
                    *(ptr_u *)&local_3bc8[8] = v35;
                    *(uint8_t *)&local_3bc8[16] = v37;
                    *(ptr_u *)local_3bc8 = (void *)&g_14669db98;
                    sub_141b4c5a0(v30, ((struct class_14669edf0 *)(local_3bc8)));
                }
                v9 = *(ptr_u *)&local_3b98[15184];
                break;
            }
        }
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0); return;
    case 2:
        if ((a1->f0x150_8 & 1) == 0) {
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144903390)(a1, 244); return;
    case 3:
        return;
    case 4:
        sub_1408c7210(a1, ((struct s_140034e90_1 *)(a3->f0x8_64))); return;
    default:
        __unreachable();
    }
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 0);
    }
    return;
}

uint64_t sub_144903390(struct class_146697fb0 *a1)
{
    void *v1, *v2, *v9, *v11, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v63, *v64, *v65;
    uint8_t v3, v5, v6;
    struct s_14016e250_0 *v4;
    struct s_144903390_35 *v7;
    struct s_144f62a80_2 *v8;
    uint128_t v10;
    struct s_144903390_36 *v12;
    uint32_t v13, v16, v19, v20, v22, v42, v62, v68;
    struct class_1465eaa20 *v14;
    struct s_144903390_37 *v15;
    struct s_144903390_38 *v17;
    struct s_144903390_39 *v18;
    uint64_t v23, v24, v43, v44;
    struct s_144903390_40 *v61;
    struct s_144903390_32 *v66;
    struct s_144f63820_0 *v67;
    uint64_t local_3cc0;
    uint64_t local_3cb8;
    uint32_t local_3cb0;
    uint32_t local_3cac;
    uint8_t local_3ca8[40];
    uint8_t local_3c70[12];
    uint8_t local_3c60[88];
    uint128_t local_3c08;
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint8_t local_3bd0[17];
    uint8_t local_3bb8[15192];

    __chkstk();
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x148_64))) == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
        v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 == 255) {
            a1->f0x150_8 = a1->f0x150_8 & 0xfe;
            return (uint64_t)v2;
        }
        v4 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16)));
        if (v4 == NULL) {
            a1->f0x150_8 = a1->f0x150_8 & 0xfe;
            return (uint64_t)v2;
        }
        v5 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255 || *(uint64_u *)(((char *)(v2)) + ((uint64_t)v5 << 3) + 16) == 0) {
            a1->f0x150_8 = a1->f0x150_8 & 0xfe;
            return (uint64_t)v2;
        }
        v6 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v6 == 255) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1400c8190_36 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v6 << 3) + 16)));
        }
        *(uint64_u *)&local_3bb8[15184] = 0;
        v8 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3bb8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8, 0);
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_3bd0))->ctor(((struct s_1408c82b0_2 *)(local_3bb8)));
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        local_3bf8 = 0;
        local_3be8 = v10;
        sub_14505efe0(((struct class_14669edf0 *)(local_3bd0)), ((struct s_144dfbe50_1 *)(local_3c60)), 0);
        sub_1401a1510(((void *)(*(uint64_u *)local_3c60)), *(uint32_u *)&local_3c60[8], ((uint64_t)(&local_3cac)));
        sub_140173a20(&local_3cb8, local_3cac, &local_3bf8, &local_3be8);
        local_3c08 = 0;
        sub_140173850(&local_3cc0, 0x275822c4, &local_3c08);
        sub_140173450(((struct s_140173450_0 *)(local_3c60)), 0xa96169d7);
        sub_1401735f0(local_3c60, ((struct s_1400189b0_35 *)(v7->f0x20_64)));
        sub_140173500(((struct s_140173500_0 *)(local_3c60)), 0.0f);
        sub_140173510(((struct s_140173510_0 *)(local_3c60)), 0.0f);
        sub_140d5ce30(((struct s_140068c00_35 *)(local_3c60)), 0x6fdc81d4);
        sub_140a2c340(((struct s_140073c90_0 *)(local_3c60)), 0xbf57b8e6);
        sub_140173520(((struct s_1400668b0_32 *)(local_3c60)), 4);
        sub_140173570(((struct s_140060340_1 *)(local_3c60)), 0);
        sub_140513990(((struct s_14003aff0_32 *)(local_3c60)), a1->f0x120_32);
        v11 = *(ptr_u *)&local_3bd0[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_3bd0)), ((struct s_144dfbe50_1 *)(local_3c70)), (uint32_t)(VCALL(v11, 50)(v11, *(uint8_t *)&local_3bd0[16])   - 1));
        sub_1401a1510(((void *)(*(uint64_u *)local_3c70)), *(uint32_u *)&local_3c70[8], ((uint64_t)(&local_3cb0)));
        sub_140173aa0(((struct s_1401737a0_0 *)(local_3ca8)), ((struct s_141c17100_3 *)(local_3c60)), &local_3cb8, local_3cb0, ((uint64_t)(&local_3cc0)));
        sub_14016e250(v4, local_3c70, ((struct s_14016e410_3 *)(local_3ca8)));
        sub_140acbf50(((char *)((void *)a1)) + 328, local_3c70);
        v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3c70));
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
        }
        sub_14016e2f0(((char *)((void *)a1)) + 328, 0x21f2bbe6);
        v14 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_3ca8[32]));
        if (v14 != NULL) {
            v14->vt->vf0(v14, 1);
        }
        v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_3ca8[24]));
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        }
        v17 = ((struct s_144903390_38 *)(*(ptr_u *)&local_3ca8[16]));
        if (v17 != NULL) {
            v18 = (struct s_144903390_39 *)v17->f0x18_64;
            v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
            if (v18 != NULL) {
                v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
        }
        v21 = *(ptr_u *)&local_3ca8[8];
        v22 = *(uint32_u *)local_3ca8;
        if (v22 != 0) {
            v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
            v24 = 0;
            do {
                v25 = ((char *)(v21)) + v24;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v25)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v25)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v25)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v25)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v25)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v25)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v25)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v25)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v25)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v25)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v25)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v25)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v25)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v25)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v25)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v24 = v24 + 80;
            } while (v23 != v24);
            v21 = *(ptr_u *)&local_3ca8[8];
        }
        *(uint32_u *)&local_3ca8[4] = 0;
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v41 = *(ptr_u *)&local_3c60[80];
        v42 = *(uint32_u *)&local_3c60[72];
        if (v42 != 0) {
            v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
            v44 = 0;
            do {
                v45 = ((char *)(v41)) + v44;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v45)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v45)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v45)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v45)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v45)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v45)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v45)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v45)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v45)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v45)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v45)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v45)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v45)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v45)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v45)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v44 = v44 + 80;
            } while (v43 != v44);
            v41 = *(ptr_u *)&local_3c60[80];
        }
        *(uint32_u *)&local_3c60[76] = 0;
        if (v41 != NULL) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        *(uint32_u *)&local_3c60[72] = 0;
        *(uint64_u *)&local_3c60[80] = 0;
        v61 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3c60));
        if (v61 != NULL) {
            v62 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
            if (v62 == 1) {
                VCALL(v61, 0)(v61, 1);
            }
        }
        v63 = (void *)local_3cc0;
        if (v63 != NULL) {
            VCALL(v63, 0)(v63, 1);
        }
        v64 = (void *)local_3cb8;
        if (v64 != NULL) {
            VCALL(v64, 0)(v64, 1);
        }
        v65 = *(ptr_u *)&local_3bb8[15184];
        if (v65 != NULL) {
            VCALL(v65, 0)(v65, 0);
        }
    } else {
        sub_140acbf60(((char *)((void *)a1)) + 328, a1->f0x120_32);
    }
    v66 = (struct s_144903390_32 *)a1->f0x28_64;
    v68 = v66->f0xc_32;
    v67 = (struct s_144f63820_0 *)v66->f0x28_64;
    sub_144f63820(v67);
    v2 = (void *)sub_1450283f0(((char *)((void *)a1)) + 328, v67, v68);
    return (uint64_t)v2;
}
