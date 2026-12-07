#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_142fd98e0.h"
#include "americas/src/sub_story/game/peds/peds_14347ea30.h"
#include "americas/src/sub_story/game/peds/peds_14347eb00.h"
#include "americas/src/sub_story/game/peds/peds_14347eb50.h"
#include "americas/src/sub_story/game/peds/peds_14347ec40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int32_t sub_14347e3d0(struct s_14347e3d0_0 *a1, uint64_t a2, uint128_t a3, struct s_14347e3d0_3 *a4)
{
    uint128_t xmm1;
    bool v1;
    uint64_t v2, v4, v6, v9, v18, v21;
    uint32_t v3, v7;
    struct s_14347e3d0_33 *v5;
    float v8, v11, v14;
    struct s_14347e3d0_34 *v10;
    struct s_144e2d5a0_0 *v12;
    void *v13, *v24;
    int32_t v15, v20, v22;
    uint8_t v16;
    uint128_t v17, v19;
    struct s_14347e3d0_32 *v23;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    v1 = a4 == NULL;
    if (v1 || a4->f0x737_8 != 1) {
        sub_140c96fd0(local_68, a1);
        if (1.001f > as_f32((uint32_t)sub_144e2d5a0(local_68, a1, local_6c, 0, 0))) {
            return 0;
        }
        if (!(as_f32((uint32_t)a3) > 1e-6f)) {
            v2 = 0;
        } else {
            v3 = a1->f0x9c_32;
            v4 = sub_144da6540(v3);
            v5 = (struct s_14347e3d0_33 *)sub_144d9f7c0(v3);
            if (v5 == NULL) {
                v6 = sub_14347e8b0(a1);
            } else {
                v7 = v5->f0x149c_32;
                if (v7 == 0) {
                    v6 = sub_14347e8b0(a1);
                } else {
                    if (v7 == 5) {
                        v8 = v5->f0x1490_f32;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
                            v6 = sub_14347e8b0(a1);
                            goto L_b13;
                        }
                    }
                    if ((uint8_t)sub_140c98090((void *)v5 + 8144) == 0) {
                        v6 = sub_14347e820(a1);
                    } else {
                        v6 = sub_14347e8b0(a1);
                    }
                }
            }
        L_b13:
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                return v2;
            }
            if ((uint8_t)sub_14347e930(a1) != 0) {
                return v2;
            }
            sub_14347e980(a1);
            if ((uint8_t)sub_14347e990(a1) == 0) {
                v9 = sub_142fd98e0(v4 + 3044, a1, a3);
                if (v1) {
                    if ((uint8_t)v9 != 0) {
                        return v2;
                    }
                    sub_14347e990(a1);
                    return 0;
                }
                if ((uint8_t)v9 != 0) {
                    return v2;
                }
                if ((uint8_t)sub_14347ea30(a4, a3, xmm1) != 0) {
                    return 0;
                }
                v10 = (struct s_14347e3d0_34 *)sub_144d9f7c0(a1->f0x9c_32);
                if (v10 == NULL) {
                    v11 = 0.0f;
                } else {
                    v12 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v10);
                    v11 = as_f32((uint32_t)sub_144e2d5a0(v12, v10->f0x8_64 & 0xfffffffffffffff0, local_68, 0, 0));
                }
                if (a4->f0x5ec_8 == 0) {
                    v13 = a4->f0x5ed_8 != 0 ? (void *)&g_1461618b4 : (void *)&g_1461624c0;
                } else {
                    v13 = (void *)&g_1461618b4;
                }
                v14 = *(float_u *)v13;
                v15 = a4->f0x248_32;
                if (v15 >= 0) {
                    if ((uint8_t)sub_1407caee0(a4->f0x244_32, (uint32_t)v15) == 0) {
                        return v2;
                    }
                }
                if (v11 >= v14 && a4->f0x239_8 != 0) {
                    return v2;
                }
            } else {
                v16 = *(uint8_t *)(v4 + 954);
                if (v1) {
                    if (v16 == 0) {
                        sub_14347e990(a1);
                        return 0;
                    }
                    sub_140c96fd0(local_68, a1);
                    v17 = sub_144e2d5a0(local_68, a1, local_6c, 0, 0);
                    if ((uint8_t)sub_14347ea10(a1) != 0) {
                        return v2;
                    }
                    if (1.501f > as_f32((uint32_t)v17)) {
                        return v2;
                    }
                    v18 = ((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 955);
                    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
                }
                if (v16 != 0) {
                    sub_140c96fd0(local_68, a1);
                    v19 = sub_144e2d5a0(local_68, a1, local_6c, 0, 0);
                    if ((uint8_t)sub_14347ea10(a1) != 0) {
                        v18 = (uint32_t)sub_1407caee0(a4->f0x264_32, a4->f0x268_32);
                        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
                    }
                    if (1.501f > as_f32((uint32_t)v19)) {
                        return v2;
                    }
                    if (*(uint8_t *)(v4 + 955) != 0) {
                        return 0;
                    }
                    if (a4->f0x5e5_8 == 0) {
                        v20 = a4->f0x248_32;
                        if (v20 >= 0) {
                            if ((uint8_t)sub_1407caee0(a4->f0x244_32, (uint32_t)v20) == 0) {
                                return v2;
                            }
                        }
                    }
                    if ((uint8_t)sub_14347ea30(a4, a3, xmm1) != 0) {
                        return 0;
                    }
                    v21 = sub_1404d8470((void *)a4 + 1368, 0);
                    if (as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c) {
                        return v2;
                    }
                    if ((uint8_t)sub_1407caee0(a4->f0x580_32, a4->f0x584_32) != 0) {
                        return 0;
                    }
                    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v21 != 2);
                }
            }
        }
        if ((((uint8_t)sub_14347e990(a1) ^ 1) | v1) == 0) {
            v22 = a4->f0x280_32;
            if (v22 >= 0) {
                if ((uint8_t)sub_1407caee0(a4->f0x27c_32, (uint32_t)v22) == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else {
        v23 = (struct s_14347e3d0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v23 != NULL) {
            v24 = (void *)v23->f0x10b8_64;
            if (v24 != NULL) {
                return sub_140b8d640(v24 + 3288, (a2 & 0xffffffffffffff00) | 4, 0);
            }
        }
    }
    return 0;
}

int32_t sub_14347e820(struct s_141083560_0 *a1)
{
    struct s_14347e820_32 *v1, *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = (struct s_14347e820_32 *)sub_141083560(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v2 = (struct s_14347e820_32 *)sub_1404b7d40(sub_14501bc50(local_20), 0, 150, 0.5f, v3, 1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

uint64_t sub_14347e8b0(struct s_1450718c0_0 *a1)
{
    struct s_14347e8b0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_14347e8b0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2b10_16, v1->f0x2b12_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v2);
}

int32_t sub_14347e930(struct s_14347e930_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140689410_0 *v3;

    v1 = sub_1404d85c0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint16_t)v1 > 15) {
        return v2;
    }
    if ((uint8_t)sub_14347ec40(a1) == 0) {
        v3 = (struct s_140689410_0 *)sub_144eda820(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1406893f0(v3) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_14347e980(struct s_1404d85c0_0 *a1)
{
    sub_1404d85c0(a1); return;
}

int32_t sub_14347e990(struct s_14347e990_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14347e990_33 *v3;

    sub_14347e980(a1);
    v1 = sub_1404d85c0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 4) != 0) {
        return v2;
    }
    v3 = (struct s_14347e990_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632), 14);
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x5f0_32;
    }
    if ((uint8_t)sub_14347eb00(a1, v4) != 0) {
        if ((uint8_t)sub_14347eb50(a1) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_14347ea10(struct s_1404d85c0_0 *a1)
{
    uint32_t v1;

    v1 = ((uint32_t)(uint16_t)sub_1404d85c0(a1) & 2) >> 1;
    return v1;
}
