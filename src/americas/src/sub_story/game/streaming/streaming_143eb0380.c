#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/peds/peds_1412fed90.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/network/network_14135a840.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/peds/peds_141657530.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_1419f1680.h"
#include "americas/src/sub_story/game/network/network_141b64a60.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/audio/audio_14253d090.h"
#include "americas/src/sub_story/game/network/network_142568940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a90.h"
#include "americas/src/sub_story/game/peds/peds_1427c8e00.h"
#include "americas/src/sub_story/game/peds/peds_1427ca320.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1429e5f60.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1b5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1bd30.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/system/system_1439093f0.h"
#include "americas/src/sub_story/game/peds/peds_143997ea0.h"
#include "americas/src/sub_story/game/peds/peds_143997f50.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144488530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_14512aea0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/task/ai_145501e50.h"
#include "americas/src/sub_story/game/peds/peds_1455b05b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int8_t sub_143eb0380(uint64_t a1, uint32_t a2, uint128_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_143eb0380_32 *v1;
    struct s_143eb0380_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5, v8;
    struct s_143eb0380_40 *v6;
    struct s_143eb0380_38 *v7;
    struct s_143eb0380_37 *v9;
    uint128_t v10, v11, v12, v13, v14;
    uint128_t local_78;

    if (a1 == 0) {
        return 0;
    }
    v1 = (struct s_143eb0380_32 *)sub_1401a1810(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x118_16 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 == NULL) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else {
        v3 = *(uint32_u *)(v2->f0x10_64 + 224);
        if (v3 == 0) {
            v3 = *(uint32_u *)(v1->f0x10_64 + 40);
        }
    }
    if (v3 != 3) {
        return 0;
    }
    v4 = a7;
    if (a6 == 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v5 << 3)) + 48);
            if (v6 == NULL) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xe58db361)   != 0) {
                v7 = (struct s_143eb0380_38 *)sub_142568940(a1, v6->f0x20_32, a3, v4);
                if (v7 != NULL) break;
            }
        continue_b19:
            v5 = v5 + 1;
            if (v5 >= v1->f0x118_16) {
                return 0;
            }
        }
    } else {
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v8 << 3)) + 48);
            if (v9 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xe58db361)   == 0) goto continue_b13;
            v7 = (struct s_143eb0380_38 *)sub_142568940(a1, v9->f0x20_32, a3, v4);
            if (v7 != NULL) {
                sub_144e40a00(sub_1450bb780(v7->f0x9c_32), &local_78);
                v10 = local_78;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) break;
            }
        continue_b13:
            v8 = v8 + 1;
            if (v8 >= v1->f0x118_16) {
                return 0;
            }
        }
    }
    sub_1402a6520(v7, a5, 2);
    v13 = *(uint128_t *)((void *)v7 + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    return 1;
}

int32_t sub_143eb0580(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56);
}

int8_t sub_143eb05a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143eb05a0_32 *v1;
    void *v2;
    uint128_t local_28;

    if (a2 <= 5) {
        v1 = *(ptr_u *)&g_149dc5d20;
        v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
        if (v2 != NULL) {
            sub_14390a190(v2, &local_28, a2);
            *(uint128_t *)a3 = local_28;
            return 1;
        }
    }
    return 0;
}

int32_t sub_143eb0600(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    local_28 = 0;
    local_30 = 0;
    v1 = sub_1427c8b10(a1, &local_28, &local_30, &local_38);
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = local_28;
        *(uint64_u *)a3 = local_30;
        v2 = sub_1427c2f60(a1);
        *(uint64_u *)a4 = (uint32_t)v2 - local_38;
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_143eb0670(uint32_t a1)
{
    sub_1427ca320(a1); return;
}

int32_t sub_143eb0680(uint32_t a1, uint32_t a2, struct s_143eb0680_2 *a3)
{
    uint32_t v1, v8, v9, v10;
    uint16_t v2;
    struct s_143eb0680_32 *v3, *v5;
    uint64_t v4, v6, v11;
    void *v7;
    uint8_t local_28[20];

    *(uint64_u *)&local_28[8] = 0;
    *(uint32_u *)&local_28[16] = 0;
    *(uint8_t *)local_28 = 1;
    if ((uint8_t)sub_1427c9060(a1, local_28) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)&local_28[16];
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = *(ptr_u *)&local_28[8];
            v4 = v2;
            v5 = v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)v5 + v6 * 20;
                v8 = *(uint32_u *)v7;
                v4 = v8 >= a2 ? v6 : ~v6 + v4;
                v5 = (struct s_143eb0680_32 *)(v8 < a2 ? (uint64_t)v7 + 20 : (uint64_t)v5);
            } while ((int64_t)v4 > 0);
            if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 20) {
                v1 = 0;
            } else if (v5->f0x0_32 != a2) {
                v1 = 0;
            } else {
                v9 = v5->f0xc_32;
                a3->f0x8_32 = v9;
                v10 = v5->f0x10_32;
                a3->f0x0_64 = v5->f0x4_64;
                a3->f0xc_32 = v10;
                v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (*(uint16_u *)&local_28[18] != 0) {
        v11 = *(uint64_u *)&local_28[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v1;
}

int8_t sub_143eb0740(void)
{
    return *(uint8_t *)&g_1498f84a8;
}

void sub_143eb0750(struct s_143eb0750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = sub_14266d670(a2);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14512af20(local_28, v1 + 184);
        v2 = *(uint64_u *)local_28;
        v3 = *(uint64_u *)&local_28[8];
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

void sub_143eb07b0(struct s_143eb07b0_0 *a1, uint32_t a2)
{
    struct s_14512aea0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = (struct s_14512aea0_0 *)sub_143eb0830(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14512aea0(v1, local_28, 2);
        v2 = *(uint64_u *)local_28;
        if (v2 == 0) {
            sub_140445690(v1, local_28);
            v2 = *(uint64_u *)local_28;
        }
    }
    v3 = *(uint64_u *)&local_28[8];
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

void *sub_143eb0830(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x94821659)   != 0) {
            return v1;
        }
    }
    return NULL;
}

int32_t sub_143eb0870(void)
{
    uint8_t v1, v2, v3;
    uint32_t v4;

    v1 = (uint8_t)sub_14523c910() << 2;
    v2 = (uint8_t)sub_14523c900() == 0 ? (uint32_t)v1 : (uint32_t)(v1 | 2);
    v3 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f7b6a0)(v1)   | v2;
    v4 = (uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0 ? (uint32_t)v3 : (uint32_t)(v3 | 0x80);
    return v4;
}

uint64_t sub_143eb08d0(uint32_t a1)
{
    uint64_t v1, v8, v9, v11, v15, v18, v19;
    uint32_t v2, v6, v7, v13;
    struct s_140aeb590_16 *v3;
    struct s_143eb08d0_32 *v4;
    struct s_1451a42f0_0 *v5;
    void *v10, *v12, *v14, *v17;
    int32_t v16;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[17];

    local_4c = a1;
    *(uint128_t *)local_48 = 0;
    v1 = sub_142b12ee0(&local_4c, local_48);
    v2 = *(uint32_u *)&local_48[4];
    if (((v2 != 0) & (uint8_t)v1) != 1) {
        v3 = NULL;
    } else {
        sub_144f61f00(&local_50);
        v4 = (struct s_143eb08d0_32 *)sub_144f61f30(local_50);
        v5 = (struct s_1451a42f0_0 *)v4->f0x268_64;
        if (v5 == NULL) {
            local_58 = 0xfb9ed3d410edb0d9;
            v6 = v4->f0x248_32;
            if (v6 != 0) {
                v7 = v6 - 1;
                v8 = v4->f0x250_64;
                v9 = v7 & 0x10edb0d9;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
                if (v11 != 0xfb9ed3d410edb0d9 && v11 != 0) {
                    v12 = (void *)(v8 + 16);
                    do {
                        v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                        v10 = (void *)(v8 + (v9 << 4));
                        v11 = *(uint64_u *)v10;
                    } while (v11 != 0 && v11 != 0xfb9ed3d410edb0d9);
                }
                if (v11 != 0) {
                    v13 = ((uint64_t)v10 - v8) >> 4;
                    for (;;) {
                        if (v6 == v13) break;
                        v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                        if (*(uint64_u *)v14 == 0) goto continue_143eb09cf;
                        if (v13 == v6) break;
                        v5 = *(ptr_u *)(v14 + 8);
                        v4->f0x268_64 = (uint64_t)v5;
                        if (v5 != NULL) goto L_b19;
                        v3 = NULL;
                        goto L_b26;
                    continue_143eb09cf:
                        v13 = v13 + 1;
                    }
                }
            }
            v5 = (struct s_1451a42f0_0 *)sub_140c275f0(v4->f0x270_64, 0xfb9ed3d410edb0d9);
            if (v5 == NULL) {
                v4->f0x268_64 = 0;
                v3 = NULL;
                goto L_b26;
            }
            sub_140c27880((void *)v4 + 584, local_38, &local_58);
            if (*(uint8_t *)&local_38[16] != 1) {
                v4->f0x268_64 = (uint64_t)v5;
            } else {
                *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v5;
                v4->f0x268_64 = (uint64_t)v5;
            }
        }
    L_b19:
        v3 = (struct s_140aeb590_16 *)sub_140aeb590(0, v2, v5);
        if (v3 != NULL) {
            v15 = sub_145171ec0(v3);
            v16 = v2 - 1;
            if (v16 >= 0) {
                v17 = *(ptr_u *)&local_48[8];
                v18 = (uint64_t)(uint32_t)v16 << 2;
                do {
                    sub_140e5eee0(v3, v17 + v18);
                    v18 = v18 - 4;
                } while (v18 != -4);
            }
            sub_145171ef0((uint32_t)v15);
        }
    }
L_b26:
    v19 = *(uint64_u *)&local_48[8];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    return (uint64_t)v3;
}

int32_t sub_143eb0ac0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    return sub_142b1bd30(&local_4);
}

void sub_143eb0ae0(struct s_143eb0ae0_0 *a1, uint32_t a2)
{
    struct s_14512aea0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = (struct s_14512aea0_0 *)sub_1429e6150(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14512aea0(v1, local_28, 2);
        v2 = *(uint64_u *)local_28;
        if (v2 == 0) {
            sub_140445690(v1, local_28);
            v2 = *(uint64_u *)local_28;
        }
    }
    v3 = *(uint64_u *)&local_28[8];
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

int32_t sub_143eb0b60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143eb0b60_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_143900dc0(v2, a2, a3);
}

int32_t sub_143eb0bb0(struct s_143eb0bb0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    struct s_143eb0bb0_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = sub_140350170(local_28);
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
            return 0;
        }
    }
    return sub_14253d4c0(v3, v4, a3);
}

int32_t sub_143eb0c30(uint32_t a1, uint32_t a2)
{
    struct s_143eb0c30_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_143900ce0(v2, a2);
}

int32_t sub_143eb0c70(uint32_t a1, uint32_t a2)
{
    struct s_143eb0c70_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_143900d20(v2, a2);
}

int32_t sub_143eb0cb0(struct s_14053c150_0 *a1)
{
    struct s_143eb0cb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143eb0cb0_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5dd9_8;
    }
    return v2;
}

void sub_143eb0cd0(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, a2,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}

int32_t sub_143eb0cf0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56);
}

int32_t sub_143eb0d10(void)
{
    return sub_140e6b1b0();
}

uint64_t sub_143eb0d20(void *a1)
{
    return sub_144f66800(15, a1);
}

void sub_143eb0d30(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(0, a2,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}

void sub_143eb0d50(struct s_1402a6520_1 *a1, struct s_14053c150_0 *a2, uint32_t a3, uint8_t a4)
{
    struct s_143eb0d50_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143eb0d50_33 *v3;
    void *v6;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143eb0d50_32 *)sub_14135a840(a2, a3, a4);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xac24_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_1402a6520(v6 + v4 * v3->f0x8_32, a1, 2); return;
        }
    }
    return;
}

void sub_143eb0de0(struct s_1402a6520_1 *a1, struct s_1400834e0_1 *a2, uint32_t a3)
{
    struct s_143eb0de0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v14, v15;
    struct s_143eb0de0_33 *v3;
    struct s_143eb0de0_34 *v5;
    void *v8, *v16;
    struct s_144ef3fe0_0 *v9;
    struct s_143eb0de0_35 *v11;
    uint64_t v12;
    struct s_143eb0de0_37 *v13;
    uint32_t local_24;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143eb0de0_32 *)sub_14053c150(a2);
    if (v1 == NULL) {
        return;
    }
    if (a3 != 0) {
        v2 = a3;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_24);
        v2 = local_24;
    }
    v3 = (struct s_143eb0de0_33 *)sub_1400834e0(v2, a2, 0, 1);
    if (v3 != NULL && (v3->f0x40_8 & 1) != 0) {
        v4 = v3->f0x1c_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v6 * v5->f0x8_32;
                        sub_1402a6520(v9, a1, 2); return;
                    }
                }
            }
        }
    }
    v10 = *(uint32_u *)sub_140081740(v1, v2);
    v11 = (struct s_143eb0de0_35 *)sub_1452fb8a0(v10, 0);
    if (v11 == NULL) {
        v12 = *(uint32_u *)(sub_140081740(v1, v2) + 8);
    } else {
        v12 = v11->f0xac34_32;
    }
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)&g_14abbe8c8;
    v14 = (uint32_t)v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == ((uint32_t)v12 & 0xfffe0000)) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            v9 = v16 + v14 * v13->f0x8_32;
            sub_1402a6520(v9, a1, 2); return;
        }
    }
    return;
}

int32_t sub_143eb0f30(uint32_t a1)
{
    if (a1 != 0) {
        return sub_143e4b130(a1);
    }
    return 0;
}

int32_t sub_143eb0f40(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    bool v2;
    struct s_143eb0f40_32 *v4, *v8;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_148[256];
    uint8_t local_48[16];
    uint32_t local_34;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_48[8] = local_148;
    *(uint64_u *)local_48 = 64;
    if ((uint8_t)sub_143e46150(0, a1, a2, local_48) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_48[4];
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)a3;
        if (v4 == NULL || v4->f0xc_32 < v1) {
            sub_1414a2360(a3, sub_140aeb590(v1, v1, &g_14abc4288));
        } else {
            v4->f0x8_32 = v1;
        }
        v5 = *(ptr_u *)&local_48[8];
        v6 = v1 + v2;
        v7 = 0;
        do {
            v8 = *(ptr_u *)a3;
            local_34 = *(uint32_u *)(v5 + (v7 << 2));
            sub_1453c7f30(v8, (uint32_t)v7, &local_34);
            v7 = v7 + 1;
        } while (v6 != v7);
        v3 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

struct s_140aeb590_16 *sub_143eb1030(uint64_t a1)
{
    struct s_143eb1030_32 *v1;
    uint32_t v2, v3, v9, v13;
    uint64_t v4, v5, v7, v15, v16, v17;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143eb1030_33 *v12;
    struct s_140aeb590_16 *v14;
    uint8_t local_50[17];
    uint64_t local_38;
    uint32_t local_2c;

    sub_144f61f00(&local_2c);
    v1 = (struct s_143eb1030_32 *)sub_144f61f30(local_2c);
    local_38 = 0x5997e5f56d5b68c6;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x6d5b68c6;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x5997e5f56d5b68c6) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x5997e5f56d5b68c6 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eb10f0;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_143eb10f0:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x5997e5f56d5b68c6);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_50, &local_38);
        if (*(uint8_t *)&local_50[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v11;
        }
    }
L_b17:
    v12 = (struct s_143eb1030_33 *)sub_140fb4c70(a1);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return sub_140aeb590(0, 0, v11);
    }
    v13 = v12->f0x4_32;
    v14 = (struct s_140aeb590_16 *)sub_140aeb590(0, v13, v11);
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 5;
        v16 = 0;
        do {
            v17 = v12->f0x8_64 + v16;
            *(uint32_u *)local_50 = *(uint32_u *)v17;
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v17 + 4);
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = *(uint8_t *)(v17 + 24);
            sub_140e5eee0(v14, local_50);
            v16 = v16 + 32;
        } while (v15 != v16);
    }
    return v14;
}

void sub_143eb11f0(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143eb11f0_32 *v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143eb11f0_32 *)sub_140065fb0(0, a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x18_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_143eb1220(struct s_143eb1220_0 *a1)
{
    uint64_t v1, v2;
    struct s_143eb1220_32 *v3;
    uint32_t v4;
    struct s_143eb1220_33 *v5;
    uint16_t v6;
    uint8_t local_30[16];
    uint32_t local_1c;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143eb1220_32 *)sub_1407ba630(local_30);
    if (v3 != NULL) {
        v4 = v3->f0xa0_32;
        v5 = (struct s_143eb1220_33 *)sub_144f57850(v4);
        if (v5 != NULL) {
            v6 = v4 >> 16;
            sub_144d9d8a0(v6, local_30);
            if (*(uint32_u *)local_30 != 0) {
                sub_144d9d8a0(v6, &local_1c);
                return sub_144ee6940(*(uint64_u *)(v5->f0x20_64 + 216), local_1c);
            }
        }
    }
    return 0;
}

void sub_143eb12b0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint32_t v2;
    struct s_143eb12b0_32 *v3;
    struct s_143eb12b0_33 *v4;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143eb12b0_32 *)sub_14526e340(local_28);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_143eb12b0_33 *)sub_143997f50(sub_1450a16e0(v3->f0x9c_32), a3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_143eb1330(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_141657530(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf820aaa9)   != 0) {
        return 10;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x94821659)   != 0) {
        return 9;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xe63a0d71)   != 0) {
        return 3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x27acc35b)   != 0) {
        return 6;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9fde1ac6)   != 0) {
        return 4;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6d766374)   != 0) {
        return 5;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x2a72c62b)   != 0) {
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x5c79cb42)   != 0) {
        return 7;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77fdc2c0)   != 0) {
        return 8;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x129a1749)   != 0) {
        return 12;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9cec50b6)   != 0) {
        return 11;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xb1389614)   != 0) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x830b8272)   != 0) {
        return 13;
    }
    return 0;
}

void sub_143eb14b0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_143eb14b0_32 *v2;
    void *v4, *v5;

    *(uint128_t *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = a1 >> 8;
    v2 = *(ptr_u *)&g_149e576c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if ((~v3 & v2->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v2->f0x0_64;
        if (v4 != NULL) {
            v5 = v4 + v1 * v2->f0x8_32;
            *(uint64_u *)a3 = *(uint64_u *)(v5 + 272);
            *(uint128_t *)a2 = *(uint128_t *)(v5 + 32);
            return;
        }
    }
    return;
}

int32_t sub_143eb1510(void)
{
    uint64_t v1;
    struct s_143eb1510_32 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)&g_149f148d8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e576c8;
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    return ror32((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3, 24);
}

int32_t sub_143eb1550(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143eb1550_32 *v3;

    v1 = sub_1455b05b0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149e576c8;
        v4 = (v1 - v3->f0x0_64) / v3->f0x8_32;
        v2 = ror32((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4, 24);
    }
    return v2;
}

int32_t sub_143eb15a0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_143eb15a0_32 *v1;
    uint32_t v2, v5, v6, v12, v19;
    struct s_143eb15a0_33 *v3;
    struct s_143eb15a0_34 *v4;
    uint64_t v7, v8, v10, v16, v17, v18, v20, v22;
    void *v9, *v11, *v13;
    struct s_1451a42f0_0 *v14;
    struct s_140aeb590_16 *v15, *v21;
    uint8_t local_50[17];
    uint64_t local_38;
    uint32_t local_2c;

    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_143eb15a0_32 *)sub_140dddf80(a2, a1);
    if (v1 == NULL) {
        v2 = a1;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = (struct s_143eb15a0_33 *)sub_143e479a0(0, v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_144f61f00(&local_2c);
    v4 = (struct s_143eb15a0_34 *)sub_144f61f30(local_2c);
    local_38 = 0xacdbf465b568f414;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0xb568f414;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0xacdbf465b568f414 && v10 != 0) {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0 && v10 != 0xacdbf465b568f414);
        }
        if (v10 != 0) {
            v12 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v12) break;
                v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_143eb169e;
                if (v12 == v5) break;
                v14 = *(ptr_u *)(v13 + 8);
                goto L_b22;
            continue_143eb169e:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v4->f0x270_64, 0xacdbf465b568f414);
    if (v14 != NULL) {
        sub_140c27880((void *)v4 + 584, local_50, &local_38);
        if (*(uint8_t *)&local_50[16] != 1) {
            v4 = (void *)v4 + 584;
        } else {
            *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v14;
            v4 = (void *)v4 + 584;
        }
    }
L_b22:
    v15 = (struct s_140aeb590_16 *)sub_140aeb590(v3->f0x3c_32, 0, v14);
    *(ptr_u *)a3 = v15;
    v16 = *(uint64_u *)&g_14abce178;
    if (((v16 + 0x1fffff >= (uint64_t)v15) & (v16 <= (uint64_t)v15)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)a3 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)a3 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    v19 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v3->f0x3c_32 != 0) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)a3;
            v22 = v3->f0x40_64 + (v20 << 3);
            *(uint32_u *)local_50 = *(uint32_u *)v22;
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v22 + 4);
            sub_1453c7f30(v21, (uint32_t)v20, local_50);
            v20 = v20 + 1;
        } while (v20 < v3->f0x3c_32);
    }
    return v19;
}

int32_t sub_143eb17b0(uint64_t a1, void *a2)
{
    uint64_t v1, v5;
    struct s_143eb17b0_32 *v2;
    uint32_t v3;
    struct s_143eb17b0_33 *v4, *v6;
    uint32_t local_24;

    v1 = a1 >> 32;
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v2 = (struct s_143eb17b0_32 *)sub_143e49430(0, a1, v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)a2;
        if (v4 == NULL || v4->f0xc_32 < v3) {
            sub_1414a2360(a2, sub_140aeb590(v3, v3, &g_14abc4288));
            if (v2->f0x4_32 == 0) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | 1;
            }
        } else {
            v4->f0x8_32 = v3;
        }
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)a2;
            local_24 = *(uint32_u *)(v2->f0x8_64 + (v5 << 2));
            sub_1453c7f30(v6, (uint32_t)v5, &local_24);
            v5 = v5 + 1;
            if (v5 >= v2->f0x4_32) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int32_t sub_143eb1860(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    bool v3;
    struct s_143eb1860_32 *v4, *v8;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_158[264];
    uint8_t local_50[16];
    uint32_t local_3c;

    if (a1 >> 32 == 0) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_50[8] = local_158;
    *(uint64_u *)local_50 = 64;
    sub_143e46150(0, (uint32_t)a1, a2, local_50);
    sub_143e48f50(0, (uint32_t)a1, (uint32_t)(a1 >> 32), a2, local_50);
    v1 = *(uint32_u *)&local_50[4];
    v2 = ((uint64_t)local_50 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    v3 = v1 == 0;
    if (v3) {
        return v2;
    }
    v4 = *(ptr_u *)a3;
    if (v4 == NULL || v4->f0xc_32 < v1) {
        sub_1414a2360(a3, sub_140aeb590(v1, v1, &g_14abc4288));
    } else {
        v4->f0x8_32 = v1;
    }
    v5 = *(ptr_u *)&local_50[8];
    v6 = v1 + v3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)a3;
        local_3c = *(uint32_u *)(v5 + (v7 << 2));
        sub_1453c7f30(v8, (uint32_t)v7, &local_3c);
        v7 = v7 + 1;
    } while (v6 != v7);
    return v2;
}

void sub_143eb1980(void *a1, uint32_t a2, uint32_t a3)
{
    sub_141143180(a1, a2, a3); return;
}

uint64_t sub_143eb1990(uint32_t a1)
{
    struct s_140aeb590_16 *v1;
    struct s_143eb1990_32 *v2;
    struct s_1451a42f0_0 *v3;
    uint32_t v4, v5, v11, v13, v15;
    uint64_t v6, v7, v9, v17, v18;
    void *v8, *v10, *v12, *v16;
    bool v14;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_142b19000(a1, local_58) == 0) {
        v1 = NULL;
    } else {
        sub_144f61f00(&local_3c);
        v2 = (struct s_143eb1990_32 *)sub_144f61f30(local_3c);
        v3 = (struct s_1451a42f0_0 *)v2->f0x268_64;
        if (v3 == NULL) {
            local_48 = 0xfb9ed3d410edb0d9;
            v4 = v2->f0x248_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = v2->f0x250_64;
                v7 = v5 & 0x10edb0d9;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 != 0xfb9ed3d410edb0d9 && v9 != 0) {
                    v10 = (void *)(v6 + 16);
                    do {
                        v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                        v8 = (void *)(v6 + (v7 << 4));
                        v9 = *(uint64_u *)v8;
                    } while (v9 != 0 && v9 != 0xfb9ed3d410edb0d9);
                }
                if (v9 != 0) {
                    v11 = ((uint64_t)v8 - v6) >> 4;
                    for (;;) {
                        if (v4 == v11) break;
                        v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                        if (*(uint64_u *)v12 == 0) goto continue_143eb1a77;
                        if (v11 == v4) break;
                        v3 = *(ptr_u *)(v12 + 8);
                        v2->f0x268_64 = (uint64_t)v3;
                        if (v3 != NULL) goto L_b19;
                        v1 = NULL;
                        goto L_b29;
                    continue_143eb1a77:
                        v11 = v11 + 1;
                    }
                }
            }
            v3 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xfb9ed3d410edb0d9);
            if (v3 == NULL) {
                v2->f0x268_64 = 0;
                v1 = NULL;
                goto L_b29;
            }
            sub_140c27880((void *)v2 + 584, local_38, &local_48);
            if (*(uint8_t *)&local_38[16] != 1) {
                v2->f0x268_64 = (uint64_t)v3;
            } else {
                *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v3;
                v2->f0x268_64 = (uint64_t)v3;
            }
        }
    L_b19:
        v13 = *(uint32_u *)&local_58[4];
        v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, v13, v3);
        v14 = v1 == NULL;
        if (v14) {
            v15 = 0xffffffff;
        } else {
            v15 = (uint32_t)sub_145171ec0(v1);
        }
        if (v13 != 0) {
            v16 = *(ptr_u *)&local_58[8];
            v17 = v13;
            do {
                sub_140e5eee0(v1, v16);
                v16 = v16 + 4;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        if (v14) {
            v1 = NULL;
        } else {
            sub_145171ef0(v15);
        }
    }
L_b29:
    v18 = *(uint64_u *)&local_58[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return (uint64_t)v1;
}

int8_t sub_143eb1b70(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10;
    uint64_t v2, v3, v12;
    uint128_t v4, v5, v6;
    uint32_t v7, v11;
    float v8;
    struct s_143eb1b70_36 *v9;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (void *)a6;
    v2 = sub_1456c3510(a2);
    v3 = sub_1456c3510(a3);
    v4 = *(uint32_u *)&g_14a9d6088;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v5, *(uint128_u *)a1, 4, 5, 2, 3);
    *(uint32_u *)a4 = v5;
    *(uint32_u *)v1 = 0;
    v7 = *(uint16_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_88[40] = 0xffff;
    *(uint128_t *)local_b8 = *(uint128_t *)a1;
    *(uint128_t *)&local_b8[16] = v6;
    if ((uint32_t)sub_1412952e0(local_b8, local_88, 0, v2, v3) != 0) {
        *(uint32_u *)a4 = *(uint32_u *)&local_88[8];
        v7 = *(uint32_u *)&local_88[28];
        *(uint32_u *)v1 = (uint32_t)sub_144488530(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)&local_88[32] << 4)) + 248));
    }
    if ((int8_t)a2 <= -1) {
        local_98 = *(uint128_t *)a1;
        if ((uint8_t)sub_14134a000(&local_98, local_b8, 6.0f, 0) != 0) {
            v8 = *(float_u *)local_b8;
            if (v8 > *(float_u *)a4) {
                *(float_u *)a4 = v8;
                v7 = *(uint16_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
                *(uint32_u *)v1 = 128;
            }
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    v10 = (void *)a5;
    v11 = v9->f0x10_16 & v7;
    if (__builtin_expect(!!(v11 >= v9->f0x18_32), 1)) {
        v12 = 0;
    } else {
        v12 = v11;
    }
    *(uint32_u *)v10 = (uint32_t)sub_144fc21d0(*(uint64_u *)(v9->f0x20_64 + v9->f0x1c_32 * v12 + 24), 0);
    return as_f32((uint32_t)v5) != *(float_u *)a4;
}

int32_t sub_143eb1d10(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6, v9, v11, v13, v16, v17, v18, v19;
    struct s_143eb1d10_32 *v2;
    uint64_t v3, v4, v7, v8, v10, v14;
    struct s_143eb1d10_33 *v12;
    float v15;
    uint8_t local_2068[8204];
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_44;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_143eb1d10_32 *)sub_140065fb0(0, (uint32_t)a1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = a1 >> 32;
        __chkstk();
        *(ptr_u *)&local_58[8] = local_2068;
        *(uint64_u *)local_58 = 2048;
        v4 = 0;
        do {
            *(v256_u *)(local_2068 + (v4 << 2)) = v256(0, 0, 0, 0);
            v4 = v4 + 8;
        } while (v4 != 2048);
        sub_143e49490(&local_5c, 0, (uint32_t)a1, v3);
        v5 = local_5c;
        if (v5 == 0) {
            v6 = v2->f0x18_32;
            *(uint32_u *)a2 = v6;
            if (v6 == 0) {
                v7 = (uint64_t)local_2068;
                v1 = 0;
                goto L_b25;
            }
            v8 = v6;
        } else {
            *(uint32_u *)a2 = v5;
            v8 = v5;
        }
        sub_142778000(v8, local_58);
        v9 = *(uint32_u *)local_58;
        v7 = *(uint64_u *)&local_58[8];
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            while (*(uint32_u *)(v7 + (v10 << 2)) == 0) {
                v10 = v10 + 1;
                if (v9 == v10) {
                    v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
                    goto L_b25;
                }
            }
        }
        v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v10 != v9) {
            v11 = *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v10 << 2));
            for (;;) {
                local_44 = v11;
                if (v11 != 0) {
                    v12 = *(ptr_u *)a3;
                    v13 = v12->f0x8_32;
                    if (v13 == v12->f0xc_32) {
                        if (v13 < 32) {
                            v14 = 32;
                        } else {
                            v15 = (float)(int64_t)(uint64_t)v13;
                            v16 = f32_to_i64_trunc(v15 + v15);
                            v14 = (v13 == v16) + v16;
                        }
                        v12 = (struct s_143eb1d10_33 *)sub_140aeb590(v13, v14, v12->f0x20_64);
                        sub_1410752f0(v12, *(uint64_u *)a3);
                    }
                    sub_140e5eee0(v12, &local_44);
                    sub_1414a2360(a3, v12);
                }
                for (;;) {
                    v17 = (uint32_t)v10 + 1;
                    if (v17 >= v9) {
                        if (v17 == v9) goto L_b25;
                        v10 = v17;
                    } else {
                        v18 = *(uint32_u *)(v7 + ((uint64_t)v17 << 2));
                        if (v18 != 0) break;
                        v10 = v17;
                    }
                }
                v11 = v18;
                v10 = v17;
            }
        }
    L_b25:
        v19 = *(uint32_u *)&local_58[4];
        for (;;) {
            if (v19 == 0) break;
            if (*(uint32_u *)v7 != 0) {
                *(uint32_u *)v7 = 0;
                v19 = v19 - 1;
            }
            v7 = v7 + 4;
        }
    }
    return v1;
}

int32_t sub_143eb1ef0(void)
{
    return *(uint32_u *)&g_14abbef44;
}

uint64_t sub_143eb1f00(uint8_t a1, uint32_t a2)
{
    uint64_t v1, v7, v8, v10, v16, v17;
    uint32_t v2, v5, v6, v12;
    struct s_143eb1f00_32 *v3;
    struct s_1451a42f0_0 *v4;
    void *v9, *v11, *v13, *v15;
    struct s_140aeb590_16 *v14;
    uint8_t local_108[160];
    uint8_t local_68[16];
    uint8_t local_58[17];
    uint32_t local_3c;
    uint64_t local_38;

    if (sub_140065fb0(a1, a2) == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_68[8] = local_108;
    *(uint64_u *)local_68 = 40;
    v1 = sub_143e46030(a1, a2, local_68);
    v2 = *(uint32_u *)&local_68[4];
    if (((v2 != 0) & (uint8_t)v1) != 1) {
        return 0;
    }
    sub_144f61f00(&local_3c);
    v3 = (struct s_143eb1f00_32 *)sub_144f61f30(local_3c);
    v4 = (struct s_1451a42f0_0 *)v3->f0x268_64;
    if (v4 == NULL) {
        local_38 = 0xfb9ed3d410edb0d9;
        v5 = v3->f0x248_32;
        if (v5 != 0) {
            v6 = v5 - 1;
            v7 = v3->f0x250_64;
            v8 = v6 & 0x10edb0d9;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            if (v10 != 0xfb9ed3d410edb0d9 && v10 != 0) {
                v11 = (void *)(v7 + 16);
                do {
                    v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                    v9 = (void *)(v7 + (v8 << 4));
                    v10 = *(uint64_u *)v9;
                } while (v10 != 0 && v10 != 0xfb9ed3d410edb0d9);
            }
            if (v10 != 0) {
                v12 = ((uint64_t)v9 - v7) >> 4;
                for (;;) {
                    if (v5 == v12) break;
                    v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                    if (*(uint64_u *)v13 == 0) goto continue_143eb2043;
                    if (v12 == v5) break;
                    v4 = *(ptr_u *)(v13 + 8);
                    v3->f0x268_64 = (uint64_t)v4;
                    if (v4 != NULL) goto L_b20;
                    return 0;
                continue_143eb2043:
                    v12 = v12 + 1;
                }
            }
        }
        v4 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v4 == NULL) {
            v3->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v3 + 584, local_58, &local_38);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v4;
        }
        v3->f0x268_64 = (uint64_t)v4;
    }
L_b20:
    v14 = (struct s_140aeb590_16 *)sub_140aeb590(0, v2, v4);
    v15 = *(ptr_u *)&local_68[8];
    v16 = (uint64_t)v2 << 2;
    v17 = 0;
    do {
        *(uint32_u *)local_58 = *(uint32_u *)(v15 + v17);
        sub_140e5eee0(v14, local_58);
        v17 = v17 + 4;
    } while (v16 != v17);
    return (uint64_t)v14;
}

void sub_143eb2130(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_143eb2130_32 *v3;
    struct s_143eb2130_33 *v4;
    void *v5;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_143eb2130_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (struct s_143eb2130_33 *)sub_1450a16e0(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_140006170(v4->f0x154_32) == 0) {
        v2 = 0;
    } else {
        v5 = (void *)v4->f0x158_64;
        if ((*(uint8_t *)(sub_143997ea0(v5, 0) + 8) & 0xf) == 3) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)sub_143997ea0(v5, 0);
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

struct s_140aeb590_16 *sub_143eb21e0(void *a1)
{
    struct s_143eb21e0_32 *v1;
    uint32_t v2, v3, v9, v17, v19;
    uint64_t v4, v5, v7;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    uint128_t v12;
    struct s_143eb21e0_33 *v13;
    struct s_143eb21e0_34 *v14;
    int32_t v15;
    struct s_140aeb590_16 *v16;
    struct s_143eb21e0_35 *v18;
    uint8_t local_50[17];
    uint64_t local_38;
    uint32_t local_2c;

    sub_144f61f00(&local_2c);
    v1 = (struct s_143eb21e0_32 *)sub_144f61f30(local_2c);
    local_38 = 0x6ddabcf4a2420781;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xa2420781;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x6ddabcf4a2420781) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x6ddabcf4a2420781 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eb229f;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_143eb229f:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x6ddabcf4a2420781);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_50, &local_38);
        if (*(uint8_t *)&local_50[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v11;
        }
    }
L_b17:
    v12 = *(uint128_u *)a1;
    if (v12 == 0) {
        return sub_140aeb590(0, 0, v11);
    }
    *(uint64_u *)local_50 = v12;
    *(uint64_u *)&local_50[8] = (uint64_t)(v12 >> 64);
    if ((uint64_t)v12 == 0) {
        return sub_140aeb590(0, 0, v11);
    }
    v13 = (struct s_143eb21e0_33 *)sub_14526e340(local_50);
    if (v13 == NULL) {
        return sub_140aeb590(0, 0, v11);
    }
    v14 = (struct s_143eb21e0_34 *)sub_1450a16e0(v13->f0x9c_32);
    v15 = v14->f0x160_32;
    v16 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v15, v11);
    if (v15 < 1) {
        return v16;
    }
    v17 = 0;
    do {
        v18 = (struct s_143eb21e0_35 *)sub_1419f1710(v14, v17);
        if (v18 != NULL) {
            *(uint32_u *)local_50 = v18->f0x0_32;
            *(uint64_u *)&local_50[4] = v18->f0x8_64;
            *(uint32_u *)&local_50[12] = v18->f0x10_32;
            sub_140e5eee0(v16, local_50);
        }
        v19 = v17 + 1;
        v17 = v19;
    } while ((uint32_t)v15 != v17);
    return v16;
}

int32_t sub_143eb23e0(uint32_t a1, void *a2)
{
    struct s_143eb23e0_32 *v1;
    uint32_t v2, v3, v9, v14, v15;
    uint64_t v4, v5, v7, v12, v13, v17, v18, v19, v20, v21, v22, v23;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143eb23e0_33 *v16;
    uint8_t local_78[16];
    uint8_t local_68[17];
    uint8_t local_44[12];
    uint8_t local_38[12];

    sub_144f61f00(local_44);
    v1 = (struct s_143eb23e0_32 *)sub_144f61f30(*(uint32_u *)local_44);
    *(uint64_u *)local_78 = 0x6ddabcf4a2420781;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xa2420781;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x6ddabcf4a2420781) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x6ddabcf4a2420781 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eb24a2;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_143eb24a2:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x6ddabcf4a2420781);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_68, local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v11;
        }
    }
L_b17:
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    sub_142778aa0(local_44, a1);
    if (*(uint32_u *)local_44 == 0) {
        return 0;
    }
    v12 = *(uint64_u *)local_44;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)local_38 = v12;
    *(uint32_u *)&local_38[8] = *(uint32_u *)&local_44[8];
    v13 = sub_1427a39f0(local_38, local_68);
    v14 = v13;
    if ((uint8_t)v13 != 0) {
        v15 = *(uint32_u *)&local_68[4];
        v16 = *(ptr_u *)a2;
        if (v16 == NULL || v16->f0xc_32 < v15) {
            sub_1414a2360(a2, sub_140aeb590(v15, v15, v11));
            v16 = *(ptr_u *)a2;
        } else {
            v16->f0x8_32 = v15;
        }
        *(ptr_u *)a2 = v16;
        v17 = *(uint64_u *)&g_14abce178;
        if (((v17 + 0x1fffff >= (uint64_t)v16) & (v17 <= (uint64_t)v16)) == 1) {
            v18 = *(uint64_u *)&g_14abce1e8;
            v19 = (uint64_t)a2 - v18;
            if (((v19 > 0xffffff) | ((uint64_t)a2 < v18)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
            }
        }
        if (*(uint32_u *)&local_68[4] != 0) {
            v20 = 0;
            v21 = 16;
            do {
                v22 = *(uint64_u *)&local_68[8] + v21;
                *(uint32_u *)local_78 = *(uint32_u *)(v22 - 16);
                *(uint32_u *)&local_78[4] = *(uint32_u *)(v22 - 8);
                *(uint32_u *)&local_78[8] = *(uint32_u *)(v22 - 4);
                *(uint32_u *)&local_78[12] = *(uint32_u *)v22;
                sub_1453c7f30(*(uint64_u *)a2, (uint32_t)v20, local_78);
                v20 = v20 + 1;
                v21 = v21 + 24;
            } while (v20 < *(uint32_u *)&local_68[4]);
        }
    }
    *(uint32_u *)&local_68[4] = 0;
    v23 = *(uint64_u *)&local_68[8];
    if (v23 == 0) {
        return v14;
    }
    sub_144d9c130(v23);
    return v14;
}

uint64_t sub_143eb2660(uint32_t a1, uint32_t a2)
{
    struct s_143eb2660_32 *v1;
    uint32_t v2, v3, v7, v10;
    void *v4, *v5, *v11;
    struct s_142663890_0 *v6;
    struct s_140aeb590_16 *v8;
    bool v9;
    uint64_t v12, v13;
    struct s_144ef3fe0_0 *v14;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    if ((uint32_t)sub_141425530(*(uint32_u *)(v5 + 252), *(uint64_u *)(v5 + 256), a2) == -1) {
        return 0;
    }
    *(uint128_t *)local_68 = 0;
    v6 = *(ptr_u *)(v5 + 200);
    if (v6 == NULL) {
        return 0;
    }
    sub_142663890(v6, local_68, a2);
    v7 = *(uint32_u *)&local_68[4];
    v8 = (struct s_140aeb590_16 *)sub_140aeb590(0, v7, &g_14abc47d8);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0xffffffff;
    } else {
        v10 = (uint32_t)sub_145171ec0(v8);
    }
    v11 = *(ptr_u *)&local_68[8];
    if (v7 != 0) {
        v12 = (uint64_t)v7 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v11 + v13);
            local_58 = 0;
            sub_1402a6520(v14, &local_58, 2);
            sub_140e5eee0(v8, &local_58);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    if (!v9) {
        sub_145171ef0(v10);
    }
    if (v11 == NULL) {
        return (uint64_t)v8;
    }
    sub_144d9c130(v11);
    return (uint64_t)v8;
}

void sub_143eb27b0(uint32_t a1, uint32_t a2)
{
    struct s_145501e50_0 *v1;
    struct s_143eb27b0_32 *v2;
    int32_t v3, v4;
    uint64_t v5;
    struct s_140792ee0_1 *v6;
    uint8_t local_3b8[32];
    uint8_t local_398[888];

    v1 = (struct s_145501e50_0 *)sub_141397390(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143eb27b0_32 *)sub_1408bc530(a2);
    if (v2 != NULL) {
        v3 = 256 - v2->f0x2c_32;
        v4 = (uint32_t)sub_145501e50(v1, local_398, (uint32_t)(v3 < 110 ? v3 : 110));
        if (v4 >= 1) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(local_3b8 + (v5 << 3) + 32);
                sub_140445690(v6, 0);
                sub_141331840(v2, v6);
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
    }
    return;
}

int32_t sub_143eb2840(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_143eb2840_32 *v1;
    int32_t v2, v4, v7, v12, v15, v16, v22, v32;
    uint64_t v3, v5, v11, v17, v18, v20, v26, v27, v28, v29;
    void *v6, *v8, *v9, *v19, *v21, *v23, *v30;
    struct s_143eb2840_33 *v10;
    struct s_143eb2840_34 *v13;
    struct s_143eb2840_35 *v14;
    struct s_1451a42f0_0 *v24;
    struct s_140aeb590_16 *v25, *v31;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_68[17];
    uint64_t local_50;
    uint32_t local_44;

    *(uint32_u *)local_74 = a3;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v1 = (struct s_143eb2840_32 *)sub_141143140(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x4_32;
    local_70 = a2;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = v2;
    v8 = NULL;
    do {
        v9 = (void *)v1->f0x8_64;
        if ((*(uint8_t *)local_74 & 1) == 0) {
            v10 = (struct s_143eb2840_33 *)sub_140065fb0(0, *(uint32_u *)(v9 + (v3 << 3)));
            if (v10 != NULL) {
                if ((uint8_t)sub_1411d6060(v10->f0x18_32) != 0) goto continue_b14;
            }
        }
        v11 = v4;
        if (v4 != (uint32_t)v5) {
            v8 = v6;
        } else {
            v5 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v8 = (void *)sub_144d9c140(4, v5 << 3);
            if (v4 != 0) {
                memcpy(v8, v6, v11 << 3);
            }
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_144d9c130(v6);
            }
        }
        *(uint64_u *)(v8 + (v11 << 3)) = *(uint64_u *)(v9 + (v3 << 3));
        v7 = v1->f0x4_32;
        v4 = v4 + 1;
        v6 = v8;
    continue_b14:
        v3 = v3 + 1;
    } while (v3 < v7);
    v12 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        sub_144f61f00(&local_44);
        v13 = (struct s_143eb2840_34 *)sub_144f61f30(local_44);
        local_50 = 0xacdbf465b568f414;
        v14 = (struct s_143eb2840_35 *)local_70;
        v15 = v13->f0x248_32;
        if (v15 != 0) {
            v16 = v15 - 1;
            v17 = v13->f0x250_64;
            v18 = v16 & 0xb568f414;
            v19 = (void *)(v17 + (v18 << 4));
            v20 = *(uint64_u *)v19;
            if (v20 != 0xacdbf465b568f414 && v20 != 0) {
                v21 = (void *)(v17 + 16);
                do {
                    v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v17) >> 4) & v16;
                    v19 = (void *)(v17 + (v18 << 4));
                    v20 = *(uint64_u *)v19;
                } while (v20 != 0 && v20 != 0xacdbf465b568f414);
            }
            if (v20 != 0) {
                v22 = ((uint64_t)v19 - v17) >> 4;
                for (;;) {
                    if (v15 == v22) break;
                    v23 = (void *)(v17 + ((uint64_t)v22 << 4));
                    if (*(uint64_u *)v23 == 0) goto continue_143eb29f4;
                    if (v22 == v15) break;
                    v24 = *(ptr_u *)(v23 + 8);
                    goto L_b35;
                continue_143eb29f4:
                    v22 = v22 + 1;
                }
            }
        }
        v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0xacdbf465b568f414);
        if (v24 != NULL) {
            sub_140c27880((void *)v13 + 584, local_68, &local_50);
            if (*(uint8_t *)&local_68[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v24;
            }
        }
    L_b35:
        v25 = (struct s_140aeb590_16 *)sub_140aeb590(v4, 0, v24);
        v14->f0x0_64 = (uint64_t)v25;
        v26 = *(uint64_u *)&g_14abce178;
        if (((v26 + 0x1fffff >= (uint64_t)v25) & (v26 <= (uint64_t)v25)) == 1) {
            v27 = *(uint64_u *)&g_14abce1e8;
            v28 = (uint64_t)v14 - v27;
            if (((v28 > 0xffffff) | ((uint64_t)v14 < v27)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
            }
        }
        v29 = 0;
        for (;;) {
            v30 = v6 + (v29 << 3);
            v31 = (struct s_140aeb590_16 *)v14->f0x0_64;
            *(uint32_u *)local_68 = *(uint32_u *)v30;
            *(uint32_u *)&local_68[4] = *(uint32_u *)(v30 + 4);
            sub_1453c7f30(v31, (uint32_t)v29, local_68);
            v32 = (uint32_t)sub_143eb0f30(*(uint32_u *)v30) - 1;
            if (v32 > 10) goto continue_143eb2b15;
            switch ((uint64_t)v32) {
            case 0: case 5: case 6: case 7:
                v14->f0x8_32 = v14->f0x8_32 + 1;
                break;
            case 1: case 9: case 10:
                v14->f0xc_32 = v14->f0xc_32 + 1;
                break;
            case 2: case 4: case 8:
                v14->f0x10_32 = v14->f0x10_32 + 1;
                v14->f0x8_32 = v14->f0x8_32 + 1;
                break;
            case 3:
                v14->f0x14_32 = v14->f0x14_32 + 1;
                break;
            default:
                __unreachable();
            }
        continue_143eb2b15:
            v29 = v29 + 1;
            if (v4 == v29) {
                sub_144d9c130(v6);
                return v12;
            }
        }
    }
    if (v6 == NULL) {
        return 0;
    }
    sub_144d9c130(v6);
    return v12;
}

void sub_143eb2b50(void *a1, void *a2)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(6, a2,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}

void sub_143eb2b70(uint64_t a1, uint32_t a2)
{
    struct s_143eb2b70_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint8_t local_388[880];

    if (a1 != 0) {
        v1 = (struct s_143eb2b70_32 *)sub_1408bc530(a2);
        if (v1 != NULL) {
            v2 = 256 - v1->f0x2c_32;
            v3 = sub_1403f1440(a1, local_388, (uint32_t)(v2 < 110 ? v2 : 110));
            sub_1412fee50(local_388, (uint32_t)v3, v1);
        }
    }
    return;
}

uint64_t sub_143eb2bd0(void)
{
    struct s_143eb2bd0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10, v13;
    uint64_t v5, v6, v8, v14, v15;
    void *v7, *v9, *v11;
    struct s_140aeb590_16 *v12;
    uint8_t local_68[32];
    uint8_t local_48[8];
    uint8_t local_40[17];
    uint32_t local_24;

    sub_144f61f00(&local_24);
    v1 = (struct s_143eb2bd0_32 *)sub_144f61f30(local_24);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        *(uint64_u *)local_48 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143eb2c9d;
                    if (v10 == v3) break;
                    v2 = *(ptr_u *)(v11 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_143eb2c9d:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_40, local_48);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    sub_1427c2fb0(local_40);
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, *(uint32_u *)&local_40[4], v2);
    sub_1427c2fb0(local_40);
    v13 = *(uint32_u *)&local_40[4];
    if (v13 == 0) {
        return (uint64_t)v12;
    }
    v14 = (uint64_t)v13 << 2;
    v15 = 0;
    do {
        *(uint32_u *)local_48 = *(uint32_u *)(local_68 + v15 + 48);
        sub_140e5eee0(v12, local_48);
        v15 = v15 + 4;
    } while (v14 != v15);
    return (uint64_t)v12;
}

void sub_143eb2d90(void *a1)
{
    sub_142b1b5c0(a1); return;
}

void sub_143eb2da0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint32_t local_2c;

    sub_1427c3000(&local_2c);
    v1 = local_2c;
    *(uint32_u *)a4 = v1;
    sub_1427c30e0(a1, a2, a3, v1); return;
}

int32_t sub_143eb2df0(void)
{
    return *(uint32_u *)&g_14ab46140;
}

int8_t sub_143eb2e00(void)
{
    return 0.0f == *(float_u *)&g_14ab49f68;
}

uint64_t sub_143eb2e10(struct s_143eb2e10_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143eb2e10_32 *v1;
    uint32_t v2, v3;
    struct s_143eb2e10_33 *v4;
    uint64_t v5;
    struct s_143eb2e10_34 *v6;
    uint32_t local_24;

    v1 = (struct s_143eb2e10_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_24);
        v2 = local_24;
    }
    v3 = *(uint32_u *)sub_140081740(v1, v2);
    v4 = (struct s_143eb2e10_33 *)sub_1452fb8a0(v3, a3);
    if (v4 == NULL) {
        if ((uint8_t)sub_141b64a60(sub_1410a9d40(v1, v2)) != 0) {
            v5 = 0x51b1978e;
        } else if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
            v5 = 0;
        } else {
            v5 = (*(uint8_t *)(sub_140081740(v1, v2) + 476) & 2) == 0 ? (uint32_t)0 : 0x51b1978e;
        }
    } else {
        v6 = (struct s_143eb2e10_34 *)v4->f0x2aa8_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x38_32;
        }
    }
    return v5;
}

int8_t sub_143eb2ee0(uint64_t a1, uint32_t a2, uint128_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t local_10[16];

    return sub_143eb0380(a1, a2, a3, a4, local_10, a5, a6);
}
