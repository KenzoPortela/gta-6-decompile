#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457be860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0e230.h"

void sub_1457be860(struct class_1463b0070 *a1, struct s_1457be860_1 *a2)
{
    uint64_t v1, v4, v7, v8, v15, v18, v19, v25, v26, v29, v30;
    uint32_t v2, v20, v23, v24, v28, v31;
    struct s_1457be860_32 *v3;
    uint128_t v5;
    struct s_1457be860_33 *v6;
    struct s_1457be860_40 *v9;
    struct s_1457be860_34 *v10;
    bool v11;
    struct s_1457be860_35 *v12;
    int32_t v13;
    struct s_1457be860_36 *v14;
    struct s_145d0e230_0 *v16;
    struct s_141ba6050_0 *v17;
    struct s_1415a2710_0 *v21;
    struct s_1457be860_41 *v22;
    struct s_1457be860_37 *v27;
    uint8_t v32;
    struct s_1457be860_38 *v33;
    struct s_1457beeb0_0 *v34;
    struct s_1457be860_39 *v35;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[52];

    sub_144ecf9d0(a1);
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_1457be860_32 *)sub_141778ed0(v1, v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 12;
        v5 = 0xbf800000;
    } else {
        v6 = (struct s_1457be860_33 *)sub_14138dc30(v1, v2);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            if ((uint8_t)sub_141c680f0(a1) == 0) {
                if ((uint8_t)sub_1416a3080(v6, (uint8_t)((a1->f0x138_32 & 8) >> 3)) == 0) goto L_b6;
            }
            v7 = a1->f0x150_64;
            if ((v7 & 0x4000000000) == 0) {
                a1->f0x150_64 = v7 | 0x4000000000;
            }
        L_b6:
            if ((uint8_t)sub_14177f050(a1, a2, 0) != 0) {
                sub_14177d920(a1);
            }
            v8 = a1->f0x150_64;
            if (__builtin_expect(!!((v8 >> 37) & 1), 0)) {
                v9 = (struct s_1457be860_40 *)sub_1410bf0a0(a1->f0x10_64, a1->f0x5f0_32);
                if (v9 != NULL) {
                    v9->f0x14_8 = v9->f0x14_8 | 1;
                }
                a1->f0x150_64 = v8 & 0xffffffdfffffffff;
            }
            sub_141c67f30(a1);
            v10 = *(ptr_u *)((void *)v6 + ((uint64_t)((a1->f0x138_8 & 8) == 0) << 3) + 752);
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11), 0)) {
                v12 = NULL;
            } else {
                v12 = (struct s_1457be860_35 *)VCALL(v10, 7)(v10, v3);
            }
            sub_1457bef30(a1, v12);
            if ((a1->f0x138_8 & 8) != 0) {
                if ((uint8_t)sub_141778600(a1->f0x158_64, a1->f0x3a4_32) == 0) {
                    if (v12 == NULL) {
                        sub_1457bf0f0(a1, 0, 0);
                    } else {
                        *(uint64_u *)local_78 = v12->f0x40_64;
                        *(uint64_u *)&local_78[8] = 0xffffffff;
                        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_78[24] = 0;
                        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
                        *(uint32_u *)&local_78[48] = 0xafad5cd3;
                        sub_14177d5c0(local_78);
                        sub_14177d5c0(local_78);
                        v13 = *(uint32_u *)&local_78[8];
                        if (v13 < *(int32_u *)&local_78[16]) {
                            sub_1457bf0f0(a1, 0, 0);
                        } else {
                            v14 = *(ptr_u *)local_78;
                            if (__builtin_expect(!!(v13 < (int32_t)(v14->f0x1c_32 & 0x7fffffff)), 0)) {
                                v15 = v14->f0x20_64;
                                if (v15 == 1) {
                                    sub_1457bf0f0(a1, 0, 0);
                                } else if (v15 == 0xffffffffffffffe0 - (uint64_t)v14) {
                                    sub_1457bf0f0(a1, 0, 0);
                                }
                            } else {
                                sub_1457bf0f0(a1, 0, 0);
                            }
                        }
                    }
                }
                sub_14177d580(&local_7c, v10, sub_1412eb280(a1->f0x158_64, a1->f0x3a4_32, (uint8_t)((a1->f0x138_32 & 8) >> 3)));
                sub_14177d710(v3, v6, 0, local_7c, 0, a1->f0x79c_32);
                sub_14177e170(a1, v6);
                if (__builtin_expect(!!((v6->f0x148_8 & 0x40) != 0), 0)) {
                    v16 = (struct s_145d0e230_0 *)sub_1450f21c0(a2->f0x9c_32);
                    if (v16 != NULL) {
                        sub_145d0e230(v16, 0, 1, 255);
                        v17 = (struct s_141ba6050_0 *)sub_144f59270(v16);
                        sub_14154c5a0(local_78);
                        sub_141ba6050(v17, *(uint32_u *)local_78, 0);
                        v18 = a1->f0x150_64;
                        if (!((v18 >> 39) & 1)) {
                            a1->f0x150_64 = v18 | 0x8000000000;
                        }
                    }
                }
                sub_1457bf010(a1);
            }
            if (__builtin_expect(!!((v6->f0x149_8 & 0x10) != 0), 0)) {
                v20 = a1->f0x3a4_32;
                v19 = a1->f0x158_64;
                local_7d = (uint8_t)sub_1412eb2d0(v19, v20);
                v21 = (struct s_1415a2710_0 *)sub_141778eb0(v19, v20);
                sub_1410bfcd0(a1, sub_1415a2710(v21, local_7d), 0);
            }
            if (__builtin_expect(!!((int8_t)v6->f0x14d_8 < 0), 0)) {
                v22 = (struct s_1457be860_41 *)sub_1450da490(a2->f0x9c_32);
                if (v22 != NULL) {
                    v23 = v22->f0x14_32;
                    if (!((v23 >> 9) & 1)) {
                        v22->f0x14_32 = v23 | 0x200;
                        if ((v22->f0x28_64 | v22->f0x18_64) != 0) {
                            ((fn_t)v22->f0x30_64)((void *)v22 + 24, 41);
                        }
                    }
                }
            }
            if (__builtin_expect(!!(!v11 && a2->f0x30_8 == 3), 0)) {
                v24 = v10->f0x40_32;
                if ((int32_t)v24 > 0) {
                    v25 = sub_144eda820(a2->f0x9c_32);
                    if (v25 != 0) {
                        v26 = v25 + ((uint64_t)(v24 >> 5) << 2) + 16;
                        *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
                    }
                }
            }
            v27 = (struct s_1457be860_37 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
            if (v27 != NULL) {
                v28 = v27->f0x148_32;
                if (__builtin_expect(!!((v28 >> 16) & 1), 0)) {
                    v29 = a1->f0x150_64;
                    if (!((v29 >> 43) & 1)) {
                        a1->f0x150_64 = v29 | 0x80000000000;
                    }
                }
                if (__builtin_expect(!!((v28 >> 17) & 1), 0)) {
                    v30 = a1->f0x150_64;
                    if (!((v30 >> 44) & 1)) {
                        a1->f0x150_64 = v30 | 0x100000000000;
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x138_8 & 8) != 0 && a2->f0x30_8 == 3), 0)) {
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                    VCALL(v3, 26)(v3, v6);
                }
                v31 = v6->f0x240_32;
                if (((uint8_t)v31 & 1) != 0) {
                    sub_141bffbd0(v3, a2->f0x9c_32, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 0, 0, 0, 0);
                    v32 = v6->f0x240_32;
                } else {
                    v32 = v31;
                }
                if ((v32 & 2) != 0) {
                    sub_141bffbd0(v3, a2->f0x9c_32, 1, 0, 0, 0, 0, 0, 0, 0);
                }
                v33 = (struct s_1457be860_38 *)sub_1416a4a50(a1);
                if (v33 != NULL) {
                    v34 = (struct s_1457beeb0_0 *)sub_1450da490(v33->f0x9c_32);
                    if (v34 != NULL) {
                        sub_1457beeb0(v34);
                    }
                }
            }
            a1->f0x6b8_64 = v6->f0x208_64;
            if ((a1->f0x138_8 & 8) != 0 && (a1->f0x150_64 & 0x4000000000) != 0) {
                sub_14177de90(a1, v6->f0x134_32);
            }
            a1->f0x5f8_32 = 0xffffffff;
            v35 = (struct s_1457be860_39 *)sub_141778900(a1);
            if (v35 != NULL && (v35->f0x28_8 & 2) != 0) {
                sub_142fca5d0(a1);
                sub_142fca5e0(a1);
            }
            if ((a1->f0x138_8 & 8) != 0) {
                sub_14177dbd0(v3, v6);
            }
            sub_14177e9a0(a1);
            a1->f0x15e_8 = a1->f0x15e_8 & 0xbf;
            sub_144ecf9b0();
            return;
        }
        v4 = 14;
        v5 = 0xbf800000;
    }
    sub_142f81280(a1, v4, v5);
    sub_14177b310(a1, 7);
    sub_144ecf9b0();
    return;
}

__regs_t sub_1457beeb0(struct s_1457beeb0_0 *a1)
{
    uint128_t xmm0;
    void *rax;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1->f0x12e0_32 != 0), 0)) {
        rax = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)(rax + 48) == 4) {
            *(v256_u *)local_28 = v256(0, 0, 0, 0);
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(uint64_u *)local_58 = a1->f0x12e0_64;
            *(uint32_u *)&local_58[8] = a1->f0x12e8_32;
            sub_140cfbb50(rax, local_58, local_48, local_28);
            sub_140c3c670((void *)a1 + 4832);
            return __tailcall(sub_1451e8820((void *)a1 + 4832));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1457bef30(struct class_1463b0070 *a1, struct s_1457bef30_1 *a2)
{
    int32_t v1;
    struct s_1457bef30_32 *v2;
    uint64_t v3, v4;
    uint8_t local_48[44];

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x15d_8 & 0x40) != 0 || (a1->f0x156_8 & 0x20) != 0) {
        return;
    }
    *(uint64_u *)local_48 = a2->f0x40_64;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0x3f80000000000000;
    *(uint32_u *)&local_48[40] = 0x1eff20b5;
    sub_144dd6e40(local_48);
    v1 = *(uint32_u *)&local_48[8];
    if (v1 < *(int32_u *)&local_48[16]) {
        a1->f0x158_64 = a1->f0x158_64 | 0x400000000000;
        return;
    }
    v2 = *(ptr_u *)local_48;
    if (v1 >= (int32_t)(v2->f0x1c_32 & 0x7fffffff)) {
        a1->f0x158_64 = a1->f0x158_64 | 0x400000000000;
        return;
    }
    v3 = v2->f0x20_64;
    if (__builtin_expect(!!(v3 != 1 && v3 != 0xffffffffffffffe0 - (uint64_t)v2), 1)) {
        v4 = a1->f0x150_64;
        if ((v4 & 0x20000000000000) == 0) {
            a1->f0x150_64 = v4 | 0x20000000000000;
        }
    }
    a1->f0x158_64 = a1->f0x158_64 | 0x400000000000;
    return;
}

void sub_1457bf010(struct class_1463b0070 *a1)
{
    struct s_1457bf010_32 *v1;
    struct s_1457bf010_33 *v2;
    struct s_1450f0720_1 *v3;
    struct s_1457bf010_34 *v4;
    struct s_1457bf010_35 *v5;
    struct s_1457bf010_36 *v6;
    struct s_1457bf010_37 *v7;
    uint8_t local_3c[12];
    uint8_t local_30[24];

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_1457bf010_32 *)sub_1416a4a50(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1457bf010_33 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x14d_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_1450f0720_1 *)v1->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    sub_1450f0720(local_30, v3);
    v4 = *(ptr_u *)&local_30[16];
    if (v4 == NULL) {
        sub_140735f40(local_30);
        return;
    }
    v5 = (struct s_1457bf010_35 *)v4->f0x90_64;
    if (v5 == NULL) {
        sub_140735f40(local_30);
        return;
    }
    do {
        v6 = (struct s_1457bf010_36 *)v5->f0x80_64;
        v7 = (struct s_1457bf010_37 *)v6->f0x48_64;
        if (((v7 == NULL) | ((v6->f0x154_8 & 1) == 0)) != 0) goto continue_b12;
        if ((uint8_t)sub_1402ea7c0(v7->f0x9c_32, 0x483f03bf) != 0) {
            *(uint8_t *)local_3c = 1;
            *(uint64_u *)&local_3c[4] = 0;
            sub_141e46da0(v6, local_3c);
        }
    continue_b12:
        v5 = (struct s_1457bf010_35 *)v5->f0x98_64;
    } while (v5 != NULL);
    sub_140735f40(local_30);
    return;
}
