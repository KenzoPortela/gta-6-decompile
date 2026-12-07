#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412ff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_140637aa0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/system/system_1409d4ab0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/system/system_14246faf0.h"
#include "americas/src/sub_story/game/scene/scene_14411f420.h"
#include "americas/src/sub_story/game/scene/scene_144130a80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c180.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_14412ff90(struct class_1465a9c60 *a1, struct s_14412ff90_1 *a2, struct s_14544bea0_1 *a3)
{
    uint32_t v1, v10, v11, v12, v13, v21, v22, v23, v35, v36, v39, v43, v45, v51, v52, v54;
    uint64_t v2, v4, v19, v20, v26, v27, v31, v33, v34;
    uint8_t v3, v6, v8, v18, v38, v42, v48;
    uint128_t v5, v7, v14, v17, v30;
    void *v9, *v47;
    struct s_14412ff90_32 *v15, *v40, *v53;
    float v16, v25, v29, v32, v44;
    struct s_14412ff90_39 *v24;
    struct s_14412ff90_40 *v28;
    int32_t v37;
    struct s_14412ff90_41 *v41;
    struct s_14412ff90_45 *v46;
    struct s_1407e3090_0 *v49;
    struct s_14412ff90_46 *v50;
    uint8_t local_47c[4];
    uint8_t local_478[12];
    uint8_t local_468[32];
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[772];
    uint8_t local_ec[16];
    uint8_t local_7e[29];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = sub_145007090(v1);
    v3 = a2->f0xc_8;
    v4 = v3 < 4 ? v2 + ((uint32_t)((uint64_t)v3 * 9) << 4) + 240 : 0;
    v5 = *(uint128_t *)(v4 + 48);
    local_408 = v5;
    sub_141014770(a1, v3, &local_408);
    sub_14544bea0(local_3f8, a3);
    *(uint32_u *)&local_3f8[752] = a2->f0x8_32;
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    *(uint8_t *)&local_7e[22] = 0;
    v6 = a2->f0xc_8;
    if (v6 <= 3) {
        *(uint32_u *)&local_3f8[768] = *(uint32_u *)(g_1465abd84 + ((uint64_t)v6 << 2));
    }
    *(uint128_t *)local_3f8 = v5;
    v7 = sub_144130660(a1, v6, local_ec);
    v8 = a2->f0xc_8;
    v9 = (void *)a1 + ((uint32_t)v8 << 4);
    *(float_u *)&local_3f8[332] = as_f32((uint32_t)v7) + *(float_u *)&local_3f8[332] + *(float_u *)(v9 + 336);
    v10 = *(uint32_u *)&local_ec[12];
    v11 = *(uint32_u *)(v9 + 344);
    v12 = *(uint32_u *)local_ec;
    *(uint32_u *)&local_ec[12] = v10 > v11 ? v10 : v11;
    v13 = *(uint32_u *)(v9 + 348);
    *(uint32_u *)local_ec = v12 < v13 ? v12 : v13;
    v14 = sub_144d9ff70(&g_1499fac88, sub_14504c180(a1, 1, v8));
    v15 = (struct s_14412ff90_32 *)a1->f0x40_64;
    v16 = f32_max_x86(v15->f0x4d4_f32 - as_f32((uint32_t)v14) + v15->f0x4d0_f32, 0.0f) * a1->f0x478_f32;
    sub_14544b920(local_3f8, 0x894da9ce, (float)(int64_t)(uint64_t)a2->f0x4_32 * 0.001f, 1);
    if (v8 > 3) {
        v17 = 0;
    } else {
        v17 = *(uint128_t *)(v2 + ((uint32_t)((uint64_t)v8 * 5) << 4) + 912);
    }
    sub_14544b920(local_3f8, 0x612b58c4, v17, 1);
    sub_14544b920(local_3f8, 0x9c0e774c, v16, 1);
    sub_14544b920(local_3f8, 0xbca972d6, a1->f0x480_32, 1);
    sub_14544b920(local_3f8, 0x1401a30, *(uint32_u *)(v4 + 112), 1);
    sub_1441306e0(a1, local_3f8, v8);
    v18 = a2->f0xc_8;
    if (v18 <= 3) {
        v19 = v2 + ((uint32_t)((uint64_t)v18 * 5) << 4) + 952;
        if (*(uint32_u *)v19 != 0) {
            local_418 = v5;
            sub_1407ecfb0(local_468, *(uint64_u *)v19, &local_418);
        }
    }
    if (a1->f0x3e8_64 != 0) {
        sub_1441307f0(a1, a2->f0x0_32, (void *)a1 + 1000, local_3f8);
    }
    v20 = sub_1409d4ab0(sub_144da3240(a1->f0x40_64));
    v21 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e72530(v21) == 0) {
        sub_144dece10(local_47c, sub_144da3240(a1->f0x40_64));
        v22 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if ((uint8_t)sub_144da28f0(v22) == 0) {
        } else if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_47c, *(uint16_u *)&local_47c[2]) == 0) {
        } else {
            v23 = *(uint32_u *)local_47c;
            *(uint64_u *)local_468 = 0;
            *(uint64_u *)local_478 = 0;
            sub_145404970(v23, local_468, local_478);
            v24 = *(ptr_u *)local_478;
            if (((v24 != NULL) & (*(uint64_u *)local_468 != 0)) != 1 || (a2->f0x0_32 & 0xfffffffc) != 4) {
            } else {
                v25 = v24->f0xb0_f32 * *(float_u *)(g_1499faaf8 + ((uint64_t)*(uint8_t *)&g_1499fab04 << 2));
                if (!(v25 >= 1.0f)) {
                    v26 = *(uint64_u *)&g_14ab7ef38;
                    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v27;
                    if (!(v25 > (float)(int32_t)((uint32_t)v27 & 0x7fffff) * 1.1920929e-7f)) goto L_b26;
                }
                v28 = (struct s_14412ff90_40 *)sub_144e7e0f0(sub_144ddb100(0), 0x1d976613, 170);
                if (v28 == NULL) {
                } else {
                    v29 = v28->f0xc_f32;
                    v30 = v28->f0x1c_32;
                    v31 = *(uint8_t *)&g_1499faaf4;
                    local_428 = v5;
                    v32 = *(float_u *)(g_1499faae8 + (v31 << 2));
                    v33 = *(uint64_u *)&g_14ab7ef38;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v34;
                    sub_14246faf0(0x1d976613, &local_428, f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), (v29 - v32) * 1.1920929e-7f, v32), v30);
                }
            }
        }
    } else if ((uint8_t)v20 != 0) {
    } else {
        v35 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if ((uint8_t)sub_144ed25d0(v35) == 0) {
        } else {
            v36 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            if ((*(uint8_t *)(sub_144e59150(v36) + 43) & 8) == 0) {
            } else {
                v37 = a2->f0x0_32;
                v38 = a2->f0xc_8;
                if (v37 > 5) {
                    if (v38 != 0) {
                        v39 = v37;
                        goto L_b27;
                    }
                } else if ((v38 & 1) == 0) goto L_b26;
                local_448 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
                sub_144dc3790(&local_448, local_3f8);
                *(uint32_u *)local_468 = *(uint32_u *)&g_14ab4344c;
                *(uint32_u *)&local_468[4] = 0xffffffff;
                sub_144130850(a2->f0x0_32, local_468, local_478, &g_1499fab68);
                sub_1404a7310(a1, *(uint64_u *)local_468, 0, local_3f8, 1);
            }
        }
    }
L_b26:
    v39 = a2->f0x0_32;
L_b27:
    v40 = (struct s_14412ff90_32 *)a1->f0x40_64;
    v41 = (struct s_14412ff90_41 *)sub_144dd9c70(VCALL(v40, 44)(v40), 0xcadd9676);
    if (v41 == NULL) {
        v42 = 0;
    } else {
        v42 = (*(uint8_t *)(v41->f0x48_64 + 30) & 8) >> 3;
    }
    if (v39 != 10) {
        sub_144de1380(local_7e);
        return;
    }
    v43 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((v42 | ((uint8_t)sub_144da28f0(v43) ^ 1)) == 0 && *(uint8_t *)(v2 + 1652) == 0 && *(uint8_t *)(v2 + 1653) == 0) {
        v44 = as_f32((uint32_t)sub_144d9ff70(&g_1499fadd8, insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)a2->f0x4_32), 0, 32)));
        if (v44 != 0.0f) {
            v45 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v46 = (struct s_14412ff90_45 *)sub_144dd30d0(v45);
            if (v46 != NULL) {
                v47 = (void *)(v46->f0x8_64 & 0xfffffffffffffff0);
                v48 = *(uint8_t *)(v47 + 48);
                v49 = (struct s_1407e3090_0 *)sub_1453df200(v48);
                if (v49 != NULL) {
                    v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
                    v51 = (uint32_t)(((uint64_t)v47 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                    v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                    *(ptr_u *)local_468 = local_478;
                    *(float_u *)local_478 = v44;
                    *(ptr_u *)&local_468[8] = (void *)sub_144130a80;
                    *(uint32_u *)&local_478[4] = (((uint32_t)v48 & 0x1f) << 17) | v51 | ((v52 << 5) & 0xffc00000);
                    *(ptr_u *)&local_468[16] = (void *)sub_140ac0700;
                    *(uint32_u *)&local_478[8] = 0;
                    *(ptr_u *)&local_468[24] = (void *)sub_140004380;
                    sub_1407e3090(v49, v47, 0xe41402ca, local_468);
                }
            }
        }
    }
    local_438 = v5;
    v53 = (struct s_14412ff90_32 *)a1->f0x40_64;
    v54 = *(uint32_u *)(sub_145350ce0(v53, a2->f0xc_8) + 420);
    sub_140345810(sub_144da3240(v53), v54, &local_438);
    sub_144de1380(local_7e);
    return;
}

float sub_144130660(struct class_1465a9c60 *a1, uint8_t a2, uint64_t a3)
{
    void *v1;
    struct s_140637aa0_0 *v2;
    float v3;
    uint64_t v4;
    uint32_t local_24;

    local_24 = 0;
    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_140637aa0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xcadd9676);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = sub_1406378e0(a2);
        sub_140637aa0(v2, (uint32_t)v4, 0.0f, &local_24, a3);
        v3 = as_f32(local_24);
    }
    return v3 + a1->f0x474_f32;
}

void sub_1441306e0(struct class_1465a9c60 *a1, struct s_1441306e0_1 *a2, uint8_t a3)
{
    struct s_1441306e0_32 *v1, *v8;
    float v2, v3, v4, v7;
    uint64_t v5, v6;
    uint32_t v9, v10, v11, v12, v13, v14;

    v1 = (struct s_1441306e0_32 *)a1->f0x388_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_f32;
        v3 = v1->f0x8_f32;
        v4 = v3 * *(float_u *)(sub_145350ce0(a1->f0x40_64, a3) + 428);
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        v7 = f32_max_x86(v2 - v4, 0.0f);
        sub_14544b920(a2, 0xc19bbbf5, f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 + v2 - v7) * 1.1920929e-7f, v7), 1);
        v8 = (struct s_1441306e0_32 *)a1->f0x388_64;
        a2->f0x14c_f32 = a2->f0x14c_f32 + v8->f0x10_f32;
        v9 = a2->f0x30c_32;
        v10 = v8->f0x14_32;
        a2->f0x30c_32 = v9 < v10 ? v9 : v10;
        v11 = a2->f0x318_32;
        v12 = v8->f0x18_32;
        a2->f0x318_32 = v11 > v12 ? v11 : v12;
        v13 = a2->f0x2f8_32;
        v14 = v8->f0xc_32;
        a2->f0x2f8_32 = v13 > v14 ? v13 : v14;
    }
    return;
}

void sub_1441307f0(struct class_1465a9c60 *a1, uint32_t a2, struct s_1441307f0_2 *a3, uint64_t a4)
{
    uint8_t local_28[8];
    uint8_t local_20[8];

    if (a3->f0x0_64 != 0) {
        *(uint32_u *)local_28 = *(uint32_u *)&g_14ab4344c;
        *(uint32_u *)&local_28[4] = 0xffffffff;
        sub_144130850(a2, local_28, local_20, a3);
        sub_1404a7310(a1, *(uint64_u *)local_28, 0, a4, 1);
    }
    return;
}

void sub_144130850(uint32_t a1, uint64_t a2, uint64_t a3, struct s_144130850_3 *a4)
{
    struct s_1451fcd90_0 *v1, *v13, *v21;
    uint32_t v2, v3, v6, v7, v9, v14, v15, v18, v19, v22, v25, v26;
    uint64_t v4, v5, v16, v17, v23, v24;
    struct s_144130850_32 *v8;
    int32_t v10, v11;
    int64_t v12;
    struct s_144130850_33 *v20;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[8] = a2;
    if (a1 <= 19) {
        v1 = (struct s_1451fcd90_0 *)a4->f0x0_64;
        v2 = *(uint32_u *)(g_1499f79f8 + ((uint64_t)a1 << 2));
        v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v1, 240);
        if (v3 != 0) {
            if (v1 != NULL) {
                v4 = 0;
                v5 = v3 - 1;
                do {
                    v6 = (uint32_t)(v4 + v5) >> 1;
                    v7 = (uint32_t)sub_1451fcd90(v1, v6);
                    if (v7 < v2) {
                        v4 = v6 + 1;
                    } else {
                        if (v7 <= v2) {
                            sub_145213f90(local_60, v1, a4->f0xc_32, v6);
                            goto L_b11;
                        }
                        v5 = v6 - 1;
                    }
                } while ((int32_t)v4 <= (int32_t)v5);
            }
        }
        *(uint64_u *)local_60 = 0xffffffffffffffff;
    L_b11:
        v8 = *(ptr_u *)&local_60[8];
        v8->f0x0_64 = *(uint64_u *)local_60;
        sub_145213ee0(v8, local_60);
        if (*(uint32_u *)local_60 - 1 <= 0xfffffffc) {
            v9 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(*(uint64_u *)&local_60[8], local_60);
            if (*(uint32_u *)local_60 != v9) goto L_b26;
        }
        v10 = (int32_t)a1 < 11 ? (uint32_t)0 : 11;
        v11 = a1 - 1;
        *(uint64_u *)&local_60[24] = (uint32_t)v10;
        v12 = (uint32_t)(v11 <= v10 ? v10 : v11);
        for (;;) {
            v13 = (struct s_1451fcd90_0 *)a4->f0x0_64;
            v14 = *(uint32_u *)(g_1499f79f8 + (v12 << 2));
            v15 = (uint32_t)sub_1451fcdb0(v13);
            if (v15 != 0) {
                if (v13 != NULL) {
                    v16 = 0;
                    v17 = v15 - 1;
                    do {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = (uint32_t)sub_1451fcd90(v13, v18);
                        if (v19 < v14) {
                            v16 = v18 + 1;
                        } else {
                            if (v19 <= v14) {
                                sub_145213f90(local_60, v13, a4->f0xc_32, v18);
                                goto L_b24;
                            }
                            v17 = v18 - 1;
                        }
                    } while ((int32_t)v16 <= (int32_t)v17);
                }
            }
            *(uint64_u *)local_60 = 0xffffffffffffffff;
        L_b24:
            v20 = *(ptr_u *)&local_60[8];
            v20->f0x0_64 = *(uint64_u *)local_60;
            sub_145213ee0(v20, local_60);
            if (*(uint32_u *)local_60 + 2 > 2) break;
            if (v12 > *(int64_u *)&local_60[24]) {
                v12 = v12 - 1;
            } else {
                break;
            }
        }
    }
L_b26:
    v21 = (struct s_1451fcd90_0 *)a4->f0x0_64;
    v22 = (uint32_t)sub_1451fcdb0(v21);
    if (v22 != 0) {
        if (v21 != NULL) {
            v23 = 0;
            v24 = v22 - 1;
            do {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = (uint32_t)sub_1451fcd90(v21, v25);
                if (v26 < 0x463329c7) {
                    v23 = v25 + 1;
                } else {
                    if (v26 == 0x463329c7) {
                        sub_145213f90(local_60, v21, a4->f0xc_32, v25);
                        *(uint64_u *)*(uint64_u *)&local_60[16] = *(uint64_u *)local_60;
                        return;
                    }
                    v24 = v25 - 1;
                }
            } while ((int32_t)v23 <= (int32_t)v24);
        }
    }
    *(uint64_u *)local_60 = 0xffffffffffffffff;
    *(uint64_u *)*(uint64_u *)&local_60[16] = *(uint64_u *)local_60;
    return;
}
