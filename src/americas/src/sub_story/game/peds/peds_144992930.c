#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144992930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/camera/camera_140e9d410.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_141275960.h"
#include "americas/src/sub_story/game/script/script_14154b440.h"
#include "americas/src/sub_story/game/physics/physics_142132f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/peds/peds_1449939b0.h"
#include "americas/src/sub_story/game/peds/peds_1449939c0.h"
#include "americas/src/sub_story/game/peds/peds_1449939d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"

void sub_144992930(struct class_1466a5a40 *a1)
{
    uint64_t v1, v12, v13, v14, v15, v16, v17, v22, v25, v28, v29, v48;
    uint32_t v2, v9, v10, v21, v32, v34, v38, v39, v41, v42, v44, v47, v58;
    void *v3, *v7, *v8, *v23, *v24, *v54, *v57;
    struct s_144992930_34 *v4;
    struct s_144992930_35 *v5, *v45, *v52;
    struct s_144992930_36 *v6;
    bool v11, v27;
    uint8_t v18, v36, v49, v50, v51;
    struct s_144992930_38 *v19;
    struct s_144992930_37 *v20;
    struct s_144992930_39 *v26, *v46, *v55;
    struct s_144992930_40 *v30;
    struct s_144992930_41 *v31;
    struct s_1450bc1b0_1 *v33;
    struct s_144992930_43 *v35;
    struct s_144992930_45 *v37;
    struct s_144992930_44 *v40;
    struct s_1407f7380_1 *v43;
    struct s_1407f8050_1 *v53;
    struct s_1407f74d0_2 *v56;
    struct s_141256450_3 *v59;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d4[44];
    uint8_t local_a8[10];
    uint8_t local_98[10];
    uint8_t local_88[10];
    uint8_t local_78[32];

    a1->f0x198_64 = 0xffffffff8451f94f;
    v1 = a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = *(ptr_u *)(sub_144d9f7c0(v2) + 7856);
    if (v3 != NULL) {
        *(uint8_t *)(v3 + ((uint64_t)(a1->f0x1a4_32 != 0x12110fe4) << 1) + 1153) = 0;
    }
    v4 = (struct s_144992930_34 *)sub_1453e5d50(v1, a1->f0x1a4_32, local_d4);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144992930_35 *)v4->f0x2c0_64;
    v6 = (struct s_144992930_36 *)v4->f0x2a8_64;
    a1->f0x110_64 = (uint64_t)v5;
    a1->f0x19c_32 = v4->f0xf8_32;
    v7 = (void *)v4->f0x140_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = *(uint32_u *)v8;
            a1->f0x198_32 = v9;
            goto L_1449929ff;
        }
    }
    if (v5 != NULL) {
        v10 = 0xde37f72e;
        a1->f0x198_32 = v10;
    }
L_1449929ff:
    v11 = v6 == NULL;
    if (!v11) {
        v12 = sub_1404a94d0(v6->f0x40_32, v6->f0x44_32);
        if (v12 != 0) goto L_b14;
    }
    if (v5 == NULL) {
        v12 = 0;
    } else {
        v12 = sub_1404a94d0(v5->f0x18_32, v5->f0x1c_32);
    }
    if (v11) {
        *(uint64_u *)&local_d4[12] = 0;
        goto L_b16;
    }
L_b14:
    *(uint64_u *)&local_d4[12] = sub_1404a94f0(v6->f0x38_32, v6->f0x3c_32);
L_b16:
    v13 = sub_1403dde50(v1);
    v14 = a1->f0x10_64;
    local_f0 = v13;
    v15 = sub_14523f890(v14);
    v16 = a1->f0x110_64;
    *(uint64_u *)&local_d4[20] = v15;
    *(ptr_u *)&local_d4[36] = v3;
    a1->f0x1be_8 = v16 != 0;
    v17 = a1->f0x10_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = local_f0 != 0;
        v19 = NULL;
    } else {
        v20 = *(ptr_u *)(v17 + 32);
        local_e8 = (uint64_t)v6;
        do {
            v21 = v20->f0xc_32;
            if (v21 == 0) {
                v22 = v21;
                goto continue_b23;
            }
            v23 = (void *)v20->f0x10_64;
            v22 = (uint64_t)v21 << 3;
            v24 = NULL;
            do {
                v19 = *(ptr_u *)(v23 + (uint64_t)v24);
                if (v19 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x9a60256d)   == 0) goto continue_b22;
                if (local_f0 == 0) {
                    v18 = 0;
                } else {
                    v25 = a1->f0x110_64;
                    v18 = 1;
                    if ((v12 | v25) != 0) {
                        sub_141275960(v19->f0x8_64, v19->f0xb8_64, a1->f0x1a4_32, local_f0, (v25 != 0) & (v12 == 0));
                        v6 = (struct s_144992930_36 *)local_e8;
                        if (a1->f0x110_64 == 0) goto L_b31;
                        sub_1407f8720(a1);
                        goto L_b31;
                    }
                }
                v6 = (struct s_144992930_36 *)local_e8;
                goto L_b31;
            continue_b22:
                v24 = v24 + 8;
            } while (v22 != (uint64_t)v24);
        continue_b23:
            v20 = (struct s_144992930_37 *)v20->f0x28_64;
        } while (v20 != NULL);
        v6 = (struct s_144992930_36 *)local_e8;
        v18 = local_f0 != 0;
        v19 = NULL;
    }
L_b31:
    *(uint16_u *)&local_98[8] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_a8 = 0x3f800000bf800000;
    *(uint64_u *)local_88 = 0x3f800000bf800000;
    *(uint16_u *)&local_a8[8] = 0;
    *(uint16_u *)&local_88[8] = 0;
    sub_1407f7160(a1, local_98, local_a8, local_88);
    v26 = (struct s_144992930_39 *)a1->f0x160_64;
    if (((v18 ^ 1) | (v26 == NULL)) == 0) {
        *(ptr_u *)&local_d4[4] = v4;
        *(uint64_u *)&local_d4[28] = v12;
        v27 = v6 == NULL;
        if (v27) {
            local_e0 = 0;
            v28 = 0;
            v29 = 0;
        } else {
            v30 = (struct s_144992930_40 *)sub_144fdddd0(v6->f0x48_32, v6->f0x4c_32);
            if (v30 == NULL) {
                local_e0 = 0;
                v28 = 0;
                v29 = 0;
            } else {
                v29 = v30->f0x10_64;
                v28 = v30->f0x18_64;
                local_e0 = v30->f0x20_64;
            }
        }
        v31 = *(ptr_u *)&local_d4[20];
        sub_140019da0(v31->f0x8_32, local_78);
        v32 = *(uint32_u *)local_78;
        v26->f0xc7_8 = v32 == 0xb9789adb;
        v33 = (struct s_1450bc1b0_1 *)sub_144db7a60(a1->f0x10_64);
        sub_141254e70(v26, v33, v19, 0, v29, v28, local_e0, *(uint64_u *)&local_d4[28], local_f0, v31, 1);
        if (v32 != 0xb9789adb) {
            *(uint64_u *)local_78 = 0x3f800000bf800000;
            *(uint16_u *)&local_78[8] = 0;
            sub_144993170(a1->f0x160_64, local_a8, local_78, 1);
        } else {
            v34 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
            v35 = (struct s_144992930_43 *)sub_144eda820(v34);
            if (v35 == NULL) {
                v36 = 0;
            } else {
                v36 = (v35->f0x10_8 & 0x40) >> 6;
            }
            v37 = *(ptr_u *)&local_d4[4];
            v38 = a1->f0x1a8_32;
            v39 = (uint8_t)(a1->f0x1a4_32 == 0x12110fe4) != v36 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
            if (v38 != 0x1ffff) {
                v40 = *(ptr_u *)&g_14abbe940;
                v41 = v38 & 0x1ffff;
                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                if ((v38 ^ v42) > 0x1ffff) {
                    v43 = NULL;
                } else {
                    v44 = v40->f0x30_32;
                    if ((v42 & v44) != v44) {
                        v43 = NULL;
                    } else {
                        v43 = (struct s_1407f7380_1 *)(v41 * v40->f0x8_32 + v40->f0x0_64);
                    }
                }
            } else {
                v43 = NULL;
            }
            if (!v27) {
                sub_144992f60(a1->f0x160_64, v43, v6);
            }
            if (a1->f0x1be_8 == 1) {
                if (v37->f0x295_8 != 1) {
                    v45 = (struct s_144992930_35 *)a1->f0x110_64;
                    v46 = (struct s_144992930_39 *)a1->f0x160_64;
                    v46->f0x18_64 = (uint64_t)v45;
                    sub_142132f00(v46, v45->f0x10_64);
                } else {
                    sub_1402f0750(*(uint64_u *)(local_f0 + 80), 0x8d00640c);
                    v47 = *(uint32_u *)local_d4;
                    v48 = a1->f0x10_64;
                    v49 = v37->f0x298_8;
                    v50 = v37->f0x290_8;
                    v51 = v37->f0x291_8;
                    v52 = (struct s_144992930_35 *)a1->f0x110_64;
                    local_f0 = a1->f0x160_64;
                    v53 = (struct s_1407f8050_1 *)sub_1403dde50(v48);
                    sub_1407f8050(local_f0, v53, v52, v39, v47, v50, v51, v49);
                }
            }
            v37->f0x295_8 = 0;
            sub_1407f7380(a1->f0x160_64, v43, local_a8, local_88, *(uint8_t *)&local_98[8], *(uint8_t *)&local_98[9]);
            v54 = *(ptr_u *)&local_d4[36];
            if (__builtin_expect(!!(a1->f0x110_64 != 0 && v54 != NULL && v37->f0x296_8 == 0), 1)) {
                *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)(v54 + 608);
                *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)(v54 + 624);
            }
            *(v256_u *)local_78 = *(v256_t *)&g_146182d80;
            sub_1407f76c0(a1, v37, local_78);
            if (a1->f0x1be_8 == 1) {
                v55 = (struct s_144992930_39 *)a1->f0x160_64;
                v56 = (struct s_1407f74d0_2 *)sub_14523f890(a1->f0x10_64);
                sub_1407f74d0(v55->f0x18_64, v55->f0xca_8, v56, local_78);
            }
        }
    }
    v57 = (void *)a1 + 288;
    v58 = (uint32_t)(a1->f0x1a4_32 == 0x12110fe4) ^ 3;
    v59 = (struct s_141256450_3 *)sub_144db7a60(a1->f0x10_64);
    sub_141256450(v57, *(uint64_u *)&local_d4[12], 2, v59, *(uint64_u *)&local_d4[20], v58);
    sub_1449932d0(a1);
    sub_140e9d410(a1);
    return;
}

void sub_144992f60(struct s_144992f60_0 *a1, struct s_14254d050_0 *a2, struct s_144992f60_2 *a3)
{
    struct s_144992f60_32 *v1, *v7, *v11;
    struct s_140210930_0 *v2;
    uint32_t v3, v5;
    struct s_144e4e3b0_3 *v4;
    struct s_1453de340_3 *v6;
    uint64_t v8, v12;
    struct s_144e4e3b0_3 *v9;
    struct s_1453de340_3 *v10;
    struct s_144e4e3b0_3 *v13;
    uint8_t local_38[16];

    v1 = (struct s_144992f60_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140210930_0 *)v1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    sub_140394890(a3, local_38);
    if (*(uint32_u *)local_38 != 0) {
        sub_140394890(a3, local_38);
        sub_140210b40(v2, local_38, &g_1466d6148);
        v2 = *(ptr_u *)(a1->f0x40_64 + 80);
    }
    sub_1407f8040(v2, 0x62cc2e83, 0);
    sub_1407f8040(*(uint64_u *)(a1->f0x40_64 + 80), 0xafea6888, 0);
    v3 = a3->f0x24_32;
    if (v3 == 0xdbe0ee64) {
        v4 = (struct s_144e4e3b0_3 *)sub_140a0d8c0(a3);
        if (v4 == NULL) {
            v5 = a3->f0x24_32;
        } else {
            sub_140019da0(a3->f0x28_32, local_38);
            v6 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)local_38, 0x6f0783f5);
            sub_1402f0750(*(uint64_u *)(a1->f0x40_64 + 80), 0x34fb25e6);
            sub_140b9df60(*(uint64_u *)(a1->f0x40_64 + 80), 0x5738eddc, v4);
            sub_140a0d870(*(uint64_u *)(a1->f0x40_64 + 80), 0x3e5e821b, v6);
            v7 = (struct s_144992f60_32 *)a1->f0x40_64;
            v8 = 0xafea6888;
            sub_1407f8040(v7->f0x50_64, v8, 1);
            v5 = a3->f0x24_32;
        }
    } else if (v3 != 0x44e21c90) {
        v5 = v3;
    } else {
        v9 = (struct s_144e4e3b0_3 *)sub_140a0d8c0(a3);
        if (v9 == NULL) {
            v5 = a3->f0x24_32;
        } else {
            sub_140019da0(a3->f0x28_32, local_38);
            v10 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)local_38, 0x6f0783f5);
            sub_1402f0750(*(uint64_u *)(a1->f0x40_64 + 80), 0x34fb25e6);
            sub_140a0d870(*(uint64_u *)(a1->f0x40_64 + 80), 0x3e5e821b, v10);
            sub_140b9df60(*(uint64_u *)(a1->f0x40_64 + 80), 0x5738eddc, v9);
            v11 = (struct s_144992f60_32 *)a1->f0x40_64;
            v12 = 0x62cc2e83;
            sub_1407f8040(v11->f0x50_64, v12, 1);
            v5 = a3->f0x24_32;
        }
    }
    if (v5 != 0x8451f94f) {
        sub_1407f7480(*(uint64_u *)(a1->f0x40_64 + 80), 0xa7101f6f, 0);
    }
    if (a2 != NULL) {
        v13 = (struct s_144e4e3b0_3 *)sub_140a1bd10(a3);
        if (v13 != NULL) {
            *(uint128_t *)local_38 = 0;
            sub_14254d050(a2, v13, local_38, 0.0, 0, 0);
        }
    }
    return;
}

void sub_144993170(struct s_144993170_0 *a1, struct s_144993170_1 *a2, struct s_144993170_2 *a3, uint8_t a4)
{
    struct s_144993170_32 *v1;
    uint32_t v2;
    struct s_144993170_33 *v3;
    struct s_140210930_0 *v4;
    float v5, v7;
    struct s_140210930_0 *v6;

    if (a4 == 0) {
        return;
    }
    v1 = (struct s_144993170_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v1->f0x0_32 == 0) {
        v3 = (struct s_144993170_33 *)a1->f0x40_64;
        if (v3 != NULL) {
            v4 = (struct s_140210930_0 *)v3->f0x50_64;
            if (v4 != NULL) {
                sub_1407f7590(v4, 0x7e68c088, a2->f0x4_32);
                v5 = a2->f0x0_f32;
                if (v5 >= 0.0f) {
                    sub_1407f7590(*(uint64_u *)(a1->f0x40_64 + 80), 0xa27f482b, v5);
                }
                sub_1407f7480(*(uint64_u *)(a1->f0x40_64 + 80), 0x204169a7, a2->f0x8_8);
                sub_1407f7480(*(uint64_u *)(a1->f0x40_64 + 80), 0x2c47dab, a2->f0x8_8);
                a1->f0xc8_8 = 1;
            }
        }
    }
    if (v2 != 0) {
        return;
    }
    v6 = (struct s_140210930_0 *)a1->f0x98_64;
    if (v6 != NULL) {
        sub_1407f7590(v6, 0x7e68c088, a3->f0x4_32);
        v7 = a3->f0x0_f32;
        if (v7 >= 0.0f) {
            sub_1407f7590(a1->f0x98_64, 0xa27f482b, v7);
        }
        sub_1407f7480(a1->f0x98_64, 0x204169a7, a3->f0x8_8);
        sub_1407f7480(a1->f0x98_64, 0x2c47dab, a3->f0x8_8);
        a1->f0xc9_8 = 1;
    }
    return;
}

void sub_1449932d0(struct class_1466a5a40 *a1)
{
    void *v1, *v2, *v8;
    struct s_1449932d0_32 *v3;
    uint128_t v4, v6, v9, v21, v24, v29, v32, v35;
    uint64_t v5, v7, v10, v22, v25, v30, v33, v36;
    struct s_1449932d0_33 *v11;
    struct s_1449932d0_34 *v12;
    struct s_1449932d0_35 *v13;
    int8_t v14, v15, v16, v17, v18;
    uint32_t v19, v27;
    struct s_1449932d0_39 *v20;
    struct s_1412582b0_0 *v23;
    struct s_1412582b0_0 *v26;
    struct s_1449932d0_37 *v28;
    struct s_1412582b0_0 *v31;
    struct s_1412582b0_0 *v34;
    struct s_1412582b0_0 *v37;
    uint64_t local_148;
    uint8_t local_13c[4];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a1 + 360;
    sub_1401bd0b0(v1);
    v2 = (void *)a1 + 384;
    sub_1401bd0b0(v2);
    v3 = (struct s_1449932d0_32 *)sub_14523f890(a1->f0x10_64);
    *(ptr_u *)local_138 = (void *)sub_1403bdb50;
    *(uint32_u *)&local_138[8] = 0;
    sub_144dd57c0(local_f8, a1, 0, local_138, 16);
    *(ptr_u *)&local_f8[24] = (void *)sub_1403b5120;
    v4 = *(uint128_u *)local_f8;
    v5 = *(uint64_u *)&local_f8[24];
    *(uint64_u *)&local_68[24] = v5;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_f8[16];
    *(uint128_u *)local_68 = v4;
    sub_140a53010(v3->f0x50_64, v1, 0xfc32824f, local_68, 1);
    *(ptr_u *)local_138 = (void *)sub_1403bdb50;
    *(uint32_u *)&local_138[8] = 0;
    sub_144dd57c0(local_f8, a1, 0, local_138, 16);
    *(ptr_u *)&local_f8[24] = (void *)sub_1403b5120;
    v6 = *(uint128_u *)local_f8;
    v7 = *(uint64_u *)&local_f8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_f8[16];
    *(uint64_u *)&local_88[24] = v7;
    *(uint128_u *)local_88 = v6;
    sub_140a53010(v3->f0x50_64, v2, 0x9acf9318, local_88, 1);
    *(ptr_u *)local_138 = (void *)sub_1403bdb50;
    v8 = (void *)a1 + 288;
    *(uint32_u *)&local_138[8] = 0;
    sub_144dd57c0(local_f8, a1, 0, local_138, 16);
    *(ptr_u *)&local_f8[24] = (void *)sub_1403b5120;
    local_148 = (uint64_t)v8;
    v9 = *(uint128_u *)local_f8;
    v10 = *(uint64_u *)&local_f8[16];
    *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_f8[24];
    *(uint64_u *)&local_a8[16] = v10;
    *(uint128_u *)local_a8 = v9;
    sub_1412582b0(v8, 0, 0, local_a8, 1);
    v11 = (struct s_1449932d0_33 *)sub_1453e5d50(a1->f0x10_64, a1->f0x1a4_32, local_13c);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_1449932d0_34 *)v11->f0x2a8_64;
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            v13 = (struct s_1449932d0_35 *)sub_1404a94f0(v12->f0x38_32, v12->f0x3c_32);
            if (v13 != NULL) {
                v14 = (uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 4);
                v15 = (uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 0);
                v16 = (uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 8);
                v17 = (uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 7);
                v18 = (uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 5);
                goto L_b7;
            }
        }
    }
    v15 = 0;
    v13 = NULL;
    v14 = 0;
    v17 = 0;
    v16 = 0;
    v18 = 0;
L_b7:
    if (v15 != 0 || v14 != 0) {
        v19 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v20 = (struct s_1449932d0_39 *)sub_144f3a1d0(v19);
        if (v20 != NULL && v13 != NULL) {
            if ((uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 4) != 0) {
                if ((uint8_t)sub_142561c40(v20->f0x654_32, v20->f0x658_64, 0x6d957fee) != 0) {
                    *(ptr_u *)local_118 = (void *)sub_1403c1950;
                    *(uint32_u *)&local_118[8] = 0;
                    sub_144dd57c0(local_138, a1, 0, local_118, 16);
                    *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
                    v21 = *(uint128_u *)local_138;
                    v22 = *(uint64_u *)&local_138[16];
                    *(uint64_u *)&local_f8[24] = *(uint64_u *)&local_138[24];
                    v23 = (struct s_1412582b0_0 *)local_148;
                    *(uint64_u *)&local_f8[16] = v22;
                    *(uint128_u *)local_f8 = v21;
                    sub_1412582b0(v23, 3, 4, local_f8, 0);
                    a1->f0x1b0_32 = 1;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 0) != 0), 1)) {
                if ((uint8_t)sub_142561c40(v20->f0x654_32, v20->f0x658_64, 0x629712b0) != 0) {
                    *(ptr_u *)local_d8 = (void *)sub_1403be7c0;
                    *(uint32_u *)&local_d8[8] = 0;
                    sub_144dd57c0(local_118, a1, 0, local_d8, 16);
                    *(ptr_u *)&local_118[24] = (void *)sub_1403b5120;
                    v24 = *(uint128_u *)local_118;
                    v25 = *(uint64_u *)&local_118[16];
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_118[24];
                    v26 = (struct s_1412582b0_0 *)local_148;
                    *(uint64_u *)&local_138[16] = v25;
                    *(uint128_u *)local_138 = v24;
                    sub_1412582b0(v26, 3, 0, local_138, 0);
                    a1->f0x1ac_32 = 1;
                }
            }
        }
    }
    if ((v17 | v16 | v18) != 1) {
        return;
    }
    v27 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v28 = (struct s_1449932d0_37 *)sub_144f3a1d0(v27);
    if (v28 == NULL || v13 == NULL) {
        return;
    }
    if ((uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 8) != 0) {
        if ((uint8_t)sub_142561c40(v28->f0x654_32, v28->f0x658_64, 0x15d08463) != 0) {
            *(ptr_u *)local_118 = (void *)sub_1449939b0;
            *(uint32_u *)&local_118[8] = 0;
            sub_144dd57c0(local_138, a1, 0, local_118, 16);
            *(ptr_u *)&local_138[24] = (void *)sub_1403b5120;
            v29 = *(uint128_u *)local_138;
            v30 = *(uint64_u *)&local_138[16];
            *(uint64_u *)&local_f8[24] = *(uint64_u *)&local_138[24];
            v31 = (struct s_1412582b0_0 *)local_148;
            *(uint64_u *)&local_f8[16] = v30;
            *(uint128_u *)local_f8 = v29;
            sub_1412582b0(v31, 3, 8, local_f8, 0);
            a1->f0x1b8_32 = 1;
        }
    }
    if ((uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 7) != 0) {
        if ((uint8_t)sub_142561c40(v28->f0x654_32, v28->f0x658_64, 0x2f50f68b) != 0) {
            *(ptr_u *)local_d8 = (void *)sub_1449939c0;
            *(uint32_u *)&local_d8[8] = 0;
            sub_144dd57c0(local_118, a1, 0, local_d8, 16);
            *(ptr_u *)&local_118[24] = (void *)sub_1403b5120;
            v32 = *(uint128_u *)local_118;
            v33 = *(uint64_u *)&local_118[16];
            *(uint64_u *)&local_138[24] = *(uint64_u *)&local_118[24];
            v34 = (struct s_1412582b0_0 *)local_148;
            *(uint64_u *)&local_138[16] = v33;
            *(uint128_u *)local_138 = v32;
            sub_1412582b0(v34, 3, 7, local_138, 0);
            a1->f0x1b4_32 = 1;
        }
    }
    if (a1->f0x1b8_32 != 1 && a1->f0x1b4_32 != 1) {
        if ((uint8_t)sub_14154b440(v13->f0x20_64, v13->f0x28_16, 3, 5) != 0) {
            if ((uint8_t)sub_142561c40(v28->f0x654_32, v28->f0x658_64, 0x89703227) != 0) {
                *(ptr_u *)local_b8 = (void *)sub_1449939d0;
                *(uint32_u *)&local_b8[8] = 0;
                sub_144dd57c0(local_d8, a1, 0, local_b8, 16);
                *(ptr_u *)&local_d8[24] = (void *)sub_1403b5120;
                v35 = *(uint128_u *)local_d8;
                v36 = *(uint64_u *)&local_d8[16];
                *(uint64_u *)&local_118[24] = *(uint64_u *)&local_d8[24];
                v37 = (struct s_1412582b0_0 *)local_148;
                *(uint64_u *)&local_118[16] = v36;
                *(uint128_u *)local_118 = v35;
                sub_1412582b0(v37, 3, 5, local_118, 0);
            }
        }
    }
    return;
}
