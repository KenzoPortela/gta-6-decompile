#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099a250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

int8_t sub_1405e9fd0(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    sub_1405ea030(v1);
    return sub_1405ea000(v1);
}

int8_t sub_1405ea000(struct s_144f01450_0 *a1)
{
    struct s_1405ea000_32 *v1;
    uint8_t v2;

    v1 = (struct s_1405ea000_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x12d8_8 & 0x20) == 0;
    }
    return v2;
}

void sub_1405ea030(struct s_1405ea090_0 *a1)
{
    struct s_1405ea030_32 *v1;

    v1 = (struct s_1405ea030_32 *)sub_14532e230(a1);
    if (v1 == NULL) {
        sub_1405ea090(a1); return;
    }
    if ((v1->f0x12d8_8 & 0x20) == 0) {
        if ((uint8_t)sub_1405ea190(a1) != 0) {
            sub_1409924a0(v1, 1);
        } else {
            sub_1405ea510(v1);
            sub_1405ea350(v1);
        }
    }
    sub_1405ea090(a1); return;
}

void sub_1405ea090(struct s_1405ea090_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_1405ea090_32 *v2;
    void *v5, *v6;
    struct s_1405ea090_33 *v7;
    struct s_144f3add0_0 *v8;
    struct s_1405ea090_34 *v10;

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    if (sub_144f855e0(*(uint32_u *)(v6 + 156)) != 0) {
        v7 = (struct s_1405ea090_33 *)a1->f0x58_64;
        v8 = (struct s_144f3add0_0 *)a1->f0x110_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144f3ad40(v8) != 0) {
                a1->f0x98_32 = *(uint32_u *)&g_149dc55bc + *(uint32_u *)&g_14abbef40;
                goto L_b12;
            }
        }
        v9 = v7->f0x9c_32;
        if (sub_144e58940(v9) == (uint64_t)v6) {
            a1->f0x98_32 = *(uint32_u *)&g_149dc55bc + *(uint32_u *)&g_14abbef40;
        } else {
            v10 = (struct s_1405ea090_34 *)sub_144da10f0(v9);
            if (v10 != NULL) {
                if (sub_144f3ea40(v10->f0x650_64, 262) != 0) {
                    a1->f0x98_32 = *(uint32_u *)&g_149dc55bc + *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_144db7770(a1->f0x98_32) != 0) {
        sub_14099a250(a1, 0); return;
    }
    return;
}

uint64_t sub_1405ea190(struct s_1405ea190_0 *a1)
{
    struct s_1405ea190_32 *v1;
    struct s_1406691e0_0 *v2, *v4, *v8, *v9, *v10, *v13, *v14;
    struct s_1405ea190_33 *v3, *v7;
    uint32_t v5;
    uint64_t v6;
    struct s_1405e4a60_1 *v11;
    struct s_1405ea190_34 *v12;
    uint128_t local_48;

    v1 = (struct s_1405ea190_32 *)a1->f0x58_64;
    v2 = (struct s_1406691e0_0 *)sub_14523a420(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_1405ea190_33 *)a1->f0x110_64;
    if (v3->f0x12c8_32 != 0 || v3->f0x12cc_32 != 0 || v3->f0x12d0_32 != 0 || v3->f0x12d4_32 != 0) {
        local_48 = *(uint128_u *)&v3->f0x12c8_32;
        v2 = (struct s_1406691e0_0 *)sub_144fdf380(*(uint32_u *)(a1->f0x58_64 + 156), &local_48);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_1406691e0_0 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1406691e0_0 *)sub_1453242e0(v2);
    if ((uint8_t)(uint64_t)v4 != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v5 = v1->f0x9c_32;
    v6 = sub_144eb1320(v5);
    v7 = (struct s_1405ea190_33 *)a1->f0x110_64;
    if (((v7 != NULL) & (uint8_t)v6) == 1) {
        if (sub_144f3ae20(v7->f0xfa4_32, v7->f0xfa8_64) != 0) {
            v8 = (struct s_1406691e0_0 *)sub_144f3add0(v7, 38);
            if ((uint8_t)(uint64_t)v8 == 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_144e71090(v5) != 0) {
        if (sub_144f3ae20(v7->f0xfa4_32, v7->f0xfa8_64) != 0) {
            v9 = (struct s_1406691e0_0 *)sub_144f3add0(v7, 39);
            if ((uint8_t)(uint64_t)v9 == 0) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v10 = (struct s_1406691e0_0 *)sub_145311e80((void *)v7 + 64);
    if ((uint8_t)(uint64_t)v10 == 0) {
        if ((v7->f0x12e0_8 & 2) == 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    } else {
        v11 = (struct s_1405e4a60_1 *)sub_144ed07e0(a1);
        if (v11 == NULL) {
            return sub_1406691e0(v2, a1->f0x40_32, 0);
        }
        v12 = (struct s_1405ea190_34 *)sub_145456240(a1);
        if (v12 != NULL) {
            if ((uint8_t)sub_144e3fa30(v12->f0x9c_32) != 0 && (v7->f0x12d8_8 & 0x10) == 0) {
                v13 = (struct s_1406691e0_0 *)sub_144f3add0(v7, 26);
                if ((uint8_t)(uint64_t)v13 == 0) {
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v14 = (struct s_1406691e0_0 *)sub_1405e4a60(v1, v11);
        if ((uint8_t)(uint64_t)v14 == 0) {
            return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1406691e0(v2, a1->f0x40_32, 0);
}

void sub_1405ea350(struct s_1405ea350_0 *a1)
{
    struct s_1405ea350_32 *v1, *v11;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1405ea350_33 *v5;
    void *v8, *v10;
    struct s_1405ea350_34 *v9;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[176];

    v1 = (struct s_1405ea350_32 *)a1->f0x11b8_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x1c_8 & 4) != 0) {
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_1405ea970(v1, (void *)a1 + 4548, (void *)a1 + 4552, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    } else {
        if (a1->f0x11c4_32 != 0) goto L_b13;
        v2 = a1->f0x11c0_32;
        v3 = a1->f0x0_32;
        if ((uint8_t)sub_1405ea910(v3, v2) == 0) goto L_b13;
        v4 = v2 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v2 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = *(ptr_u *)&g_14abb6918;
                            v10 = (void *)((v3 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64);
                            local_108 = *(uint128_t *)(v8 + v4 * v5->f0x8_32 + 112);
                            sub_144dc3790(&local_108, local_e8);
                            local_118 = *(uint128_t *)(v10 + 112);
                            sub_144dc3790(&local_118, local_f8);
                            sub_140eda650(local_d8, v10, local_f8, local_e8);
                            sub_140edb250(a1->f0x11b8_64, local_d8);
                        }
                    }
                }
            }
        }
    }
L_b13:
    if (a1->f0x11c4_32 != 0) {
        v11 = (struct s_1405ea350_32 *)a1->f0x11b8_64;
        if (v11 != NULL) {
            sub_140c47c70(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
            a1->f0x11b8_64 = 0;
        }
    }
    return;
}

void sub_1405ea510(struct s_1405ea510_0 *a1)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v8, v14, v25;
    struct s_1405ea510_32 *v3;
    void *v6, *v9, *v11, *v23;
    struct s_1405ea510_33 *v7;
    struct s_1405ea510_34 *v10;
    struct s_1405ea510_35 *v12;
    v256_t v15, v16, v17, v18, v19, v20;
    uint128_t v21, v22;
    struct s_1405ea510_37 *v24;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (a1->f0x1178_8 == 1) {
        *(uint32_u *)local_8b8 = 0;
        if ((uint8_t)sub_140d4ede0((void *)a1 + 4472, local_8b8) != 0) {
            a1->f0x11ac_32 = (uint32_t)(*(uint32_u *)local_8b8 == 1) | 2;
        }
    } else {
        if (a1->f0x11ac_32 != 1) {
            return;
        }
        v1 = a1->f0x11a8_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = *(ptr_u *)&g_14abb6918;
                            v8 = (uint32_t)v2 * v3->f0x8_32;
                            v9 = (void *)(v7->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v7->f0x8_32);
                            local_db8 = *(uint128_t *)(v9 + 112);
                            sub_144dc3790(&local_db8, &local_df8);
                            v10 = (struct s_1405ea510_34 *)sub_144fa1050(*(uint32_u *)(v9 + 156));
                            if (v10 != NULL) {
                                sub_140aaa700(v10->f0x8_64, 0x34c53e77, &local_df8);
                            }
                            v11 = v6 + v8;
                            local_dc8 = *(uint128_t *)(v11 + 112);
                            sub_144dc3790(&local_dc8, &local_e08);
                            v12 = (struct s_1405ea510_35 *)sub_144fa1050(*(uint32_u *)(v11 + 156));
                            if (v12 != NULL) {
                                sub_140aaa700(v12->f0x8_64, 0x34c53e77, &local_e08);
                            }
                            *(uint32_u *)&local_418[368] = 0;
                            *(uint128_u *)&local_418[376] = 0;
                            *(ptr_u *)&local_418[392] = local_288;
                            *(uint32_u *)&local_418[384] = 6;
                            *(uint64_u *)&local_288[48] = 128;
                            sub_1451ae520(local_da8);
                            if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
                                memcpy(local_8b8, local_da8, 1264);
                            } else {
                                v13 = *(uint32_u *)&local_da8[36];
                                *(v256_u *)local_8b8 = *(v256_u *)local_da8;
                                *(uint64_u *)&local_8b8[32] = 256;
                                if (v13 != 0) {
                                    v14 = (uint64_t)v13 << 2;
                                    if (v13 >= 257) {
                                        *(uint32_u *)&local_8b8[32] = v13;
                                    }
                                    memcpy(local_890, local_d80, v14);
                                    *(uint32_u *)&local_8b8[36] = v13;
                                }
                                v15 = *(v256_u *)&local_d80[1024];
                                v16 = *(v256_u *)&local_d80[1101];
                                v17 = *(v256_u *)&local_d80[1088];
                                *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
                                v18 = *(v256_u *)&local_d80[1144];
                                *(v256_u *)&local_890[1101] = v16;
                                *(v256_u *)&local_890[1088] = v17;
                                *(v256_u *)&local_890[1024] = v15;
                                v19 = *(v256_u *)&local_d80[1176];
                                *(v256_u *)local_418 = v18;
                                v20 = *(v256_u *)&local_d80[1192];
                                *(v256_u *)&local_418[32] = v19;
                                *(v256_u *)&local_418[48] = v20;
                            }
                            v21 = local_e08;
                            v22 = local_df8;
                            *(ptr_u *)local_8b8 = local_418;
                            v23 = (void *)sub_144febb80(local_8b8);
                            local_de8 = v21;
                            local_dd8 = v22;
                            sub_1451ae4b0(v23, &local_dd8, &local_de8);
                            *(uint64_u *)&local_890[1096] = 8452;
                            *(uint32_u *)&local_288[568] = 2;
                            v24 = *(ptr_u *)local_8b8;
                            v24->f0x1f_8 = v24->f0x1f_8 & 0xfc;
                            v24->f0x8_64 = sub_1452b3730(2);
                            sub_144f64030(local_8b8, v9, 16);
                            sub_14544d320((void *)a1 + 4472, local_8b8);
                            *(uint64_u *)&local_288[48] = 128;
                            *(uint32_u *)&local_418[388] = 0;
                            v25 = *(uint64_u *)&local_418[392];
                            if ((uint64_t)local_288 != v25 && v25 != 0) {
                                sub_144d9c130(v25);
                            }
                            *(uint32_u *)&local_418[384] = 6;
                            *(uint64_u *)&local_418[392] = 0;
                            sub_144f67c80(local_8b8);
                            return;
                        }
                    }
                }
            }
        }
        sub_14546e580((void *)a1 + 4472);
        a1->f0x11a8_64 = 0x20001ffff;
    }
    return;
}

int8_t sub_1405ea910(uint32_t a1, uint32_t a2)
{
    struct s_1405ea910_32 *v1;
    struct s_1405ea910_33 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_1405ea910_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v2 = (struct s_1405ea910_33 *)sub_144f8be30(v2->f0xe40_64, v2->f0xe58_64);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    return a2 != 0x1ffff;
}
