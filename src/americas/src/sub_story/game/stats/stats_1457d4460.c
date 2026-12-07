#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d4460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/system/system_140ca32b0.h"
#include "americas/src/sub_story/game/stats/stats_14108d840.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/stats/stats_1418b03c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0480.h"
#include "americas/src/sub_story/game/stats/stats_1418b0540.h"
#include "americas/src/sub_story/game/stats/stats_1418b05b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0670.h"
#include "americas/src/sub_story/game/stats/stats_1418b0730.h"
#include "americas/src/sub_story/game/stats/stats_1418b07f0.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/peds/peds_141d47670.h"
#include "americas/src/sub_story/game/camera/camera_14243e700.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f770.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/scene/scene_14454a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_1457d4460(struct s_1457d4460_0 *a1, void *a2, struct s_1457d4460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11)
{
    uint32_t v1, v2, v13, v16, v18, v19, v20, v23, v38, v39;
    uint64_t v3, v4, v7, v15, v21, v26, v29, v30, v31;
    struct s_1457d4460_32 *v5;
    uint8_t v6, v35;
    bool v8;
    uint128_t v9, v10, v14;
    struct s_1457d4460_33 *v11;
    struct s_1457d4460_34 *v12, *v27;
    int64_t v17;
    struct s_1457d4460_39 *v22;
    struct s_144dd3550_0 *v24;
    struct s_1457d4460_35 *v25;
    struct s_144dd3550_0 *v28;
    void *v32;
    struct s_1457d4bb0_0 *v33;
    struct s_1457d4460_36 *v34;
    struct s_1407e3090_0 *v36;
    struct s_1457d4460_37 *v37;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_134[12];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[152];
    uint128_t local_78;

    v1 = a9;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_1457d4460_32 *)a8;
    sub_1457d4c10(a1);
    local_170 = *(uint32_u *)&g_14aa31a7c;
    sub_1457d4cf0(&local_128);
    local_128 = v3;
    *(uint128_u *)&local_118[40] = *(uint128_u *)v5;
    *(uint64_u *)&local_118[56] = v5->f0x10_64;
    *(uint64_u *)&local_118[120] = v4;
    v6 = a11;
    v7 = a10;
    *(uint32_u *)&local_118[88] = v2;
    *(uint128_t *)&local_118[64] = *(uint128_t *)a2;
    *(uint8_t *)&local_118[92] = v6;
    *(uint32_u *)&local_118[84] = v1;
    sub_14546b690(local_118, sub_140007d70(a1->f0x40_64));
    *(uint32_u *)&local_118[144] = 2;
    v8 = (uint32_t)v7 == 0;
    if (!v8) {
        *(uint64_u *)&local_118[128] = v7;
        *(uint32_u *)&local_118[144] = (uint32_t)sub_1457d4b50(v7);
    }
    sub_145302dc0(&local_120, a3);
    *(uint64_u *)&local_118[136] = a4;
    *(uint32_u *)&local_118[148] = 0;
    ((void (*)(FD_ANYARGS))sub_1409a44e0)(a3,   &v9);
    *(uint32_u *)&local_118[104] = v9;
    sub_140ca32b0(&local_78, a3);
    v10 = local_78;
    *(uint64_u *)&local_118[108] = v10;
    *(uint32_u *)&local_118[116] = (uint32_t)(v10 >> 64);
    v11 = (struct s_1457d4460_33 *)local_120;
    if (__builtin_expect(!!(v11 == NULL || v11->f0x30_8 != 3), 1)) {
        *(uint32_u *)&local_118[80] = 0x3f800000;
        v12 = (struct s_1457d4460_34 *)a6;
        *(uint64_u *)local_178 = 0;
        v13 = a1->f0x94_32;
        v11 = NULL;
    } else {
        *(uint32_u *)&local_118[148] = (uint32_t)sub_1457d4b50(*(uint64_u *)&local_118[136]);
        v14 = ((float (*)(FD_ANYARGS))sub_1450dbea0)(v11->f0x9c_32,   &v15);
        v12 = (struct s_1457d4460_34 *)a6;
        *(uint32_u *)&local_118[80] = v14;
        if (a1->f0x98_64 == (uint64_t)a3) {
            v16 = (uint32_t)local_170 - a1->f0x8c_32;
            v17 = f32_to_i64_trunc(*(float_u *)(g_1499faee0 + ((uint64_t)*(uint8_t *)&g_1499faeec << 2)));
            if (__builtin_expect(!!(v16 < (uint32_t)v17), 1)) {
                v18 = a1->f0x94_32;
                *(uint64_u *)local_178 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                v19 = v18 + 1;
                a1->f0x94_32 = v19;
                v13 = v19;
                goto L_b6;
            }
            v15 = v16;
        }
        a1->f0x94_32 = 0;
        *(uint64_u *)local_178 = (v15 & 0xffffffffffffff00) | 1;
        v13 = 0;
    }
L_b6:
    *(uint32_u *)&local_118[96] = v13;
    *(uint8_t *)&local_118[100] = 0;
    if (__builtin_expect(!!(a1->f0x90_32 == v12->f0x10_32), 0)) {
        if (__builtin_expect(!!(*(float_u *)(g_1499faec0 + ((uint64_t)*(uint8_t *)&g_1499faecc << 2)) >= (float)(int64_t)(uint64_t)((uint32_t)local_170 - a1->f0x8c_32)), 1)) {
            if (a3 == NULL || a1->f0x98_64 == (uint64_t)a3) goto L_b30;
            if (a3->f0x30_8 != 3) {
                *(uint8_t *)&local_118[100] = 1;
            }
        }
    }
    *(uint64_u *)&local_118[8] = sub_145124ac0(local_120, *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)(uint16_t)v4 << 3)), *(uint64_u *)&local_118[136]);
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (__builtin_expect(!!(a3->f0x30_8 == 2), 1)) {
            if ((uint8_t)(a3->f0xfa_8 - 7) >= 2) {
                v20 = *(uint32_u *)(a3->f0x20_64 + 92);
                if ((uint8_t)sub_140512e20(v20) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1451bb770(v20) == 0), 0)) {
                        v21 = sub_144135ef0(&local_128);
                        v12 = (struct s_1457d4460_34 *)a6;
                        goto L_b48;
                    }
                }
            }
            v22 = (struct s_1457d4460_39 *)sub_140262460(sub_14506c3d0(a3->f0x9c_32));
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                v12 = (struct s_1457d4460_34 *)a6;
                goto L_b9;
            }
            v23 = v22->f0xc_32;
            v24 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            v12 = (struct s_1457d4460_34 *)a6;
            sub_144dd3330(v23, local_158);
            v21 = sub_144dd3550(v24, *(uint32_u *)local_158, 10);
        L_b48:
            if (v21 != 0) {
                v12 = (struct s_1457d4460_34 *)a6;
                *(uint64_u *)&local_118[8] = v21;
            }
        }
    }
L_b9:
    *(uint64_u *)&local_118[24] = 0;
    *(uint128_t *)local_168 = 0;
    if ((uint8_t)sub_141d47670(local_168, sub_140007d70(a1->f0x40_64)) != 0) {
        v25 = (struct s_1457d4460_35 *)sub_1418b0540(local_168, v12, &local_128);
        *(ptr_u *)&local_118[16] = v25;
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v26 = 0;
        } else {
            v27 = (struct s_1457d4460_34 *)(uint64_t)v25->f0xc_32;
            v28 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v27, local_158);
            v26 = sub_144dd3550(v28, *(uint32_u *)local_158, 15);
        }
        v29 = *(uint64_u *)local_168;
        *(uint64_u *)&local_118[24] = v26;
        *(uint64_u *)&local_118[32] = v29;
    }
    if (!v8) {
        v30 = *(uint64_u *)&local_118[24];
        *(uint64_u *)local_158 = 0xffffffffffffffff;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            v31 = 0xffffffff;
        } else {
            sub_1457d4d70(&local_128, local_158, local_134);
            v31 = *(uint32_u *)local_158;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v31) == 0), 0)) {
            sub_144136730(&local_128, *(uint64_u *)&local_168[8], local_158, local_134);
        }
        if (__builtin_expect(!!(*(uint8_t *)local_178 == 0), 0)) {
            sub_144136840(a1, &local_128);
            if (*(uint32_u *)&local_118[144] == 2) {
                sub_144136bc0(a1, *(uint64_u *)&local_168[8], &local_128);
            }
        } else {
            sub_1457d4f00(a1, &local_128, *(uint64_u *)local_158);
        }
        sub_1457d5190(&local_128);
        if (v11 != NULL) {
            if (sub_1453df200(v11->f0x30_8) != 0) {
                v32 = (void *)VCALL(v11, 45)(v11, 1);
                if (v32 != NULL) {
                    v33 = (struct s_1457d4bb0_0 *)sub_1452cd000(VCALL(v32, 44)(v32), 0x3b8f078a);
                    if (v33 != NULL) {
                        sub_1457d4c10(v33);
                        sub_1457d5440(v33, &local_128);
                        sub_1457d4bb0(v33);
                    }
                }
            }
        }
    }
    sub_1457d4e20(a1, &local_128);
    a1->f0x8c_32 = *(uint32_u *)&g_14aa31a7c;
    v34 = (struct s_1457d4460_36 *)local_128;
    if (v34 != NULL) {
        a1->f0x90_32 = v34->f0x10_32;
        sub_145302dc0((void *)a1 + 152, local_120);
    }
    if (v11 != NULL) {
        v35 = v11->f0x30_8;
        v36 = (struct s_1407e3090_0 *)sub_1453df200(v35);
        if (v36 != NULL) {
            v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
            v38 = (uint32_t)(((uint64_t)v11 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            *(ptr_u *)local_158 = local_134;
            *(ptr_u *)&local_158[8] = (void *)sub_144136cf0;
            *(uint32_u *)&local_134[4] = (((uint32_t)v35 & 0x1f) << 17) | v38 | ((v39 << 5) & 0xffc00000);
            *(ptr_u *)&local_158[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_134[8] = 0;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_1407e3090(v36, v11, 0x86618e11, local_158);
        }
    }
    sub_1457d4c80(&local_128);
    sub_1457d4bb0(a1);
L_b30:
    v40 = *(ptr_u *)local_118;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, local_118);
    }
    *(uint64_u *)local_118 = 0;
    v41 = (struct s_1450cb0e0_0 *)local_120;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, &local_120);
    }
    return;
}

int32_t sub_1457d4b50(uint64_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1418b03c0(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1418b0480(a1) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_1418b05b0(a1) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_1418b0670(a1) == 0) {
        v1 = (uint32_t)(uint8_t)sub_1418b0730(a1) ^ 3;
    } else {
        v1 = 4;
    }
    return v1;
}

void sub_1457d4bb0(struct s_1457d4bb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = sub_144dd30d0(v1);
    v3 = (void *)a1 + 136;
    v4 = (void *)(v2 + 176);
    *(uint128_u *)v4 = *(uint128_u *)v3;
    if (v4 == v3) {
        return;
    }
    sub_145302dc0(v2 + 192, a1->f0x98_64); return;
}

void sub_1457d4c10(struct s_1457d4c10_0 *a1)
{
    uint32_t v1;
    struct s_1457d4c10_33 *v2;
    void *v3, *v4;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_1457d4c10_33 *)sub_144dd30d0(v1);
    v4 = (void *)a1 + 136;
    v3 = (void *)v2 + 176;
    *(uint128_u *)v4 = *(uint128_u *)v3;
    if (v4 == v3) {
        return;
    }
    sub_145302dc0((void *)a1 + 152, v2->f0xc0_64); return;
}

void sub_1457d4c80(void *a1)
{
    struct s_1457d4c80_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x78_32;
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_141472500(0xe433d77d);
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 120);
    } else {
        v3 = v2;
    }
    if ((v3 >> 21) & 1) {
        sub_141472500(0xfc3882b4);
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 120);
    }
    if ((v3 & 0x48000000) != 0) {
        sub_141472500(0xea2a8d1c); return;
    }
    return;
}

struct s_1457d4cf0_0 *sub_1457d4cf0(struct s_1457d4cf0_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1450e1440((void *)a1 + 64, 0);
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0x3f8000003f800000;
    a1->f0x68_32 = 0xbf800000;
    a1->f0x6c_8 = 0;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 0;
    a1->f0x78_32 = 0;
    a1->f0x88_64 = 0;
    *(uint64_u *)((void *)a1 + 144) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 152) = 0xffffffff00000000;
    a1->f0xa0_64 = 0;
    return a1;
}

void sub_1457d4d70(struct s_1457d4d70_0 *a1, void *a2, void *a3)
{
    struct s_1457d4d70_32 *v1;
    struct s_1457d4d70_33 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    struct s_1457d4d70_34 *v5;
    struct s_1457d4d70_35 *v8;

    v1 = (struct s_1457d4d70_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1457d4d70_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x30_8 != 3), 0)) {
        v3 = (uint64_t)v1 + 12;
        a3 = a2;
    } else {
        v4 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e72540(v4) != 0), 0)) {
            v5 = (struct s_1457d4d70_34 *)sub_144dd30b0(v4);
            if (v5 == NULL) {
                v6 = 92;
                v7 = 156;
            } else {
                v8 = (struct s_1457d4d70_35 *)v5->f0x2a8_64;
                if (__builtin_expect(!!(v8 == NULL || (v8->f0x10_8 & 0xfe) != 2), 1)) {
                    v6 = 76;
                    v7 = 140;
                } else {
                    v6 = 92;
                    v7 = 156;
                }
            }
            *(uint64_u *)a2 = *(uint64_u *)((void *)v1 + v6);
            v3 = v7 + a1->f0x28_64;
        } else {
            *(uint64_u *)a2 = v1->f0x14_64;
            v3 = a1->f0x28_64 + 108;
        }
    }
    *(uint64_u *)a3 = *(uint64_u *)v3;
    return;
}

void sub_1457d4e20(struct s_1457d4e20_0 *a1, struct s_1457d4e20_1 *a2)
{
    struct s_1457d4e20_32 *v1;
    uint64_t v2;
    void *v3;
    bool v4;
    uint32_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1457d4e20_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        local_48 = *(uint128_t *)((void *)a2 + 80);
        sub_1453528b0(1, &local_48);
    } else {
        local_28 = 0;
        class_1462e68f0__vf68((struct class_1462e68f0 *)v1, &local_28);
        if (__builtin_expect(!!((uint8_t)sub_1453e1030(&local_28) == 0), 0)) {
            v2 = sub_144e7e0f0(sub_144ddb100(0), 0x82af7fdb, 15);
            v3 = *(ptr_u *)&g_14aab7e28;
            if (v3 != NULL) {
                v4 = a2->f0x28_64 == v2;
                local_38 = *(uint128_t *)((void *)a2 + 80);
                sub_14243e700(v3 + 112, v4, &local_38);
            }
        }
        v5 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v5) != 0), 0)) {
            sub_14452f260(*(uint64_u *)&g_14ab73228 + 352); return;
        }
    }
    return;
}

void sub_1457d4f00(struct s_1457d4f00_0 *a1, struct s_1457d4f00_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3;
    struct s_1457d4f00_32 *v4, *v9;
    struct s_1457d4f00_33 *v5;
    struct s_1450bc1b0_1 *v6;
    struct s_1457d5e60_1 *v7;
    struct s_1450bc1b0_1 *v8;
    void *v10;
    struct s_1457d5e60_1 *v11;
    struct s_1450bc1b0_1 *v12;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[336];
    uint8_t local_4e[46];

    sub_1452b3070(local_3c8);
    sub_1457d5960(a2, local_3c8);
    *(uint128_t *)local_3c8 = *(uint128_t *)((void *)a2 + 80);
    if (__builtin_expect(!!(a2->f0x74_8 == 1), 0)) {
        v1 = *(uint32_u *)(g_1499faf00 + ((uint64_t)*(uint8_t *)&g_1499faf0c << 2));
    } else {
        v1 = 0;
    }
    *(uint32_u *)&local_3c8[332] = v1;
    if ((uint32_t)sub_144e66270((uint32_t)a3) != 0) {
        sub_141515620(a1, a3, sub_140007d70(a1->f0x40_64), local_3c8, 0);
    }
    v2 = a2->f0xa0_32;
    if (v2 != 4) {
        v3 = v2;
    } else {
        v4 = (struct s_1457d4f00_32 *)a1->f0x40_64;
        v5 = (struct s_1457d4f00_33 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xd244e9cb);
        if (v5 != NULL) {
            sub_1457d5100(v5->f0xa8_64, &local_3d8);
            if (__builtin_expect(!!((uint8_t)sub_145213e80(&local_3d8, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0), 0)) {
                v6 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                sub_141beb230(a1, local_3d8, v6, local_3c8, 1, 0);
            }
            v7 = (struct s_1457d5e60_1 *)sub_14582c5f0(v5, 1);
            if (v7 != NULL) {
                sub_1457d5e60(&local_3d0, v7);
                v8 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                sub_141515620(a1, local_3d0, v8, local_3c8, 0);
            }
        }
        v3 = a2->f0xa0_32;
    }
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v9 = (struct s_1457d4f00_32 *)a1->f0x40_64;
        v10 = (void *)sub_144dd9c70(VCALL(v9, 44)(v9), 0xd244e9cb);
        if (v10 != NULL) {
            v11 = (struct s_1457d5e60_1 *)sub_14582c5f0(v10, 7);
            if (v11 != NULL) {
                sub_1457d5e60(&local_3d8, v11);
                v12 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                sub_141515620(a1, local_3d8, v12, local_3c8, 0);
            }
        }
    }
    sub_144de1380(local_4e);
    return;
}

void sub_1457d5100(struct s_1457d5100_0 *a1, struct s_1457d5100_1 *a2)
{
    struct s_1451fcd90_0 *v1;
    int32_t v2;
    uint64_t local_30;
    uint8_t local_28[20];

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_1453c08a0(local_28, a1->f0x4_64);
    v1 = *(ptr_u *)local_28;
    v2 = (uint32_t)sub_145536d60(v1, 0x84643284);
    if (__builtin_expect(!!(v2 > -1), 0)) {
        sub_145213f90(&local_30, v1, 0xffffffff, (uint32_t)v2);
    } else {
        local_30 = 0xffffffffffffffff;
    }
    a2->f0x0_64 = local_30;
    return;
}

void sub_1457d5190(struct s_1457d5190_0 *a1)
{
    struct s_1457d5190_32 *v1;
    uint64_t v2, v7, v19;
    struct s_1457d5190_33 *v3;
    struct s_1451e3ff0_1 *v4;
    int32_t v5, v17;
    uint32_t v6, v13, v14, v18, v25, v26;
    struct s_1457d5190_35 *v8;
    void *v9, *v21;
    uint8_t v10, v22;
    struct s_1407e3090_0 *v11;
    struct s_1457d5190_36 *v12;
    struct s_1457d5190_34 *v15;
    struct s_1451e3ff0_1 *v16;
    struct s_1457d5190_37 *v20;
    struct s_1407e3090_0 *v23;
    struct s_1457d5190_38 *v24;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[20];
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_1457d5190_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0xffffffff00000000;
    *(uint32_u *)&local_68[16] = 0;
    sub_145412a40(local_68, v2 | 0xffffffff00000000);
    v3 = (struct s_1457d5190_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3) {
            v4 = *(ptr_u *)local_68;
            v5 = (uint32_t)sub_145352f00(v4, 0x4886856e);
            if (__builtin_expect(!!(v5 > -1), 0)) {
                sub_1451e3fc0(&local_6c, v4, (uint32_t)v5);
                v6 = local_6c;
            } else {
                v6 = 0xffffffff;
            }
            v7 = sub_144dd3550(sub_144ddb100(0), v6, 17);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = (struct s_1457d5190_35 *)sub_144dd30d0(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v8 != NULL) {
                    v9 = (void *)(v8->f0x8_64 & 0xfffffffffffffff0);
                    v10 = *(uint8_t *)(v9 + 48);
                    v11 = (struct s_1407e3090_0 *)sub_1453df200(v10);
                    if (v11 != NULL) {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                        v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                        *(ptr_u *)local_40 = local_50;
                        *(uint64_u *)local_50 = v7;
                        *(ptr_u *)&local_40[8] = (void *)sub_144135d80;
                        *(uint32_u *)&local_50[8] = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
                        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                        *(uint32_u *)&local_50[12] = 0;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1407e3090(v11, v9, 0xe41402ca, local_40);
                    }
                }
            }
        }
    }
    v15 = (struct s_1457d5190_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return;
    }
    if (v15->f0x30_8 != 3) {
        return;
    }
    v16 = *(ptr_u *)local_68;
    v17 = (uint32_t)sub_145352f00(v16, 0x9752285f);
    if (__builtin_expect(!!(v17 > -1), 0)) {
        sub_1451e3fc0(&local_70, v16, (uint32_t)v17);
        v18 = local_70;
    } else {
        v18 = 0xffffffff;
    }
    v19 = sub_144dd3550(sub_144ddb100(0), v18, 17);
    if (v19 != 0) {
        v20 = (struct s_1457d5190_37 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v20 != NULL) {
            v21 = (void *)(v20->f0x8_64 & 0xfffffffffffffff0);
            v22 = *(uint8_t *)(v21 + 48);
            v23 = (struct s_1407e3090_0 *)sub_1453df200(v22);
            if (v23 != NULL) {
                v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
                v25 = (uint32_t)(((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                *(ptr_u *)local_40 = local_50;
                *(uint64_u *)local_50 = v19;
                *(ptr_u *)&local_40[8] = (void *)sub_144135d80;
                *(uint32_u *)&local_50[8] = (((uint32_t)v22 & 0x1f) << 17) | v25 | ((v26 << 5) & 0xffc00000);
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_50[12] = 0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1407e3090(v23, v21, 0xe41402ca, local_40);
            }
        }
    }
    return;
}

void sub_1457d5440(struct s_1457d5440_0 *a1, struct s_1457d5440_1 *a2)
{
    uint32_t v1, v6, v16, v19, v26, v27;
    uint128_t v2, v20;
    struct s_1457d5440_33 *v3, *v12, *v21;
    void *v4, *v13;
    uint64_t v5, v9, v17, v22;
    struct s_1457d5440_35 *v7;
    struct s_1451fcd90_0 *v8;
    int32_t v10;
    struct s_1450bc1b0_1 *v11;
    struct s_1457d5440_40 *v14;
    struct s_1457d5440_41 *v15;
    struct s_1450bc1b0_1 *v18;
    struct s_1450bc1b0_1 *v23;
    float v24, v25, v29;
    struct s_1450bc1b0_1 *v28;
    struct s_1450bc1b0_1 *v30;
    uint64_t local_410;
    uint32_t local_408;
    uint8_t local_400[20];
    uint128_t local_3e8;
    uint8_t local_6e[38];

    if (a1->f0x40_64 == 0) {
        return;
    }
    if (a2->f0x28_64 == 0) {
        return;
    }
    sub_1452b3070(&local_3e8);
    local_3e8 = *(uint128_t *)((void *)a2 + 80);
    sub_1457d5960(a2, &local_3e8);
    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e72540(v1) != 0), 0)) {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)sub_140007d70(a1->f0x40_64),   &v2);
        v3 = (struct s_1457d5440_33 *)a2->f0x28_64;
        if (!(as_f32((uint32_t)v2) > *(float_u *)(g_1499faed0 + ((uint64_t)*(uint8_t *)&g_1499faedc << 2)))) {
            v4 = (void *)v3 + 84;
        } else {
            v4 = (void *)v3 + 100;
        }
    } else {
        v4 = (void *)(a2->f0x28_64 + 28);
    }
    v5 = *(uint64_u *)v4;
    v6 = (uint32_t)sub_144e66270((uint32_t)v5);
    if (v6 != 0xe38fcf16 && v6 != 0) {
        sub_141515620(a1, v5, sub_140007d70(a1->f0x40_64), &local_3e8, 0);
    }
    v7 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v7 != NULL) {
        if ((uint32_t)sub_144e66270(v7->f0xc_32) != 0) {
            *(uint64_u *)local_400 = 0;
            *(uint64_u *)&local_400[8] = 0xffffffff00000000;
            *(uint32_u *)&local_400[16] = 0;
            sub_1453c08a0(local_400, v7->f0xc_64);
            v8 = *(ptr_u *)local_400;
            if (v8 != NULL) {
                v9 = sub_1457d5940(a2->f0xa4_32);
                v10 = (uint32_t)sub_145536d60(v8, (uint32_t)v9);
                if (__builtin_expect(!!(v10 < 0), 0)) {
                    local_410 = 0xffffffffffffffff;
                } else {
                    sub_145213f90(&local_410, v8, 0xffffffff, (uint32_t)v10);
                }
                sub_145213ee0(&local_410, &local_408);
                if (local_408 - 1 <= 0xfffffffc) {
                    v11 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                    sub_141beb230(a1, local_410, v11, &local_3e8, 1, 0);
                }
            }
        }
    }
    v12 = (struct s_1457d5440_33 *)a2->f0x28_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if ((uint32_t)sub_144e66270(v12->f0xac_32) != 0) {
            if ((uint8_t)sub_140b7d940((void *)a2 + 56) != 0) {
                v13 = (void *)sub_140b7d930(a2->f0x3c_32);
                if (v13 != NULL) {
                    if ((uint8_t)sub_1450e1330(v13, 242) != 0) {
                        v14 = (struct s_1457d5440_40 *)a2->f0x10_64;
                        if (v14 != NULL) {
                            v15 = (struct s_1457d5440_41 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v14->f0x9c_32, 242);
                            if (v15 != NULL) {
                                v16 = (uint32_t)sub_142525480(*(uint32_u *)((v15->f0x8_64 & 0xfffffffffffffff0) + 156), a2->f0x40_64, a2->f0x48_64, 1);
                                if (!(v16 == 1)) {
                                    if (v16 != 0) goto L_b19;
                                    v17 = sub_144133e60(a2->f0x90_64);
                                } else {
                                    v17 = sub_144133da0(a2->f0x90_64);
                                }
                                if ((uint8_t)v17 != 0) {
                                    v18 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                                    sub_141515620(a1, *(uint64_u *)(a2->f0x28_64 + 172), v18, &local_3e8, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b19:
    v19 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(a1->f0x40_64) + 32) + 612);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(v19) != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_140007d70(a1->f0x40_64),   &v20);
        v21 = (struct s_1457d5440_33 *)a2->f0x28_64;
        if (v21->f0x2c_f32 >= as_f32((uint32_t)v20)) {
            if (as_f32((uint32_t)v20) > v21->f0x38_f32) {
                if ((uint32_t)sub_144e66270(v21->f0x24_32) != 0) {
                    v22 = 36;
                    goto L_b43;
                }
                v21 = (struct s_1457d5440_33 *)a2->f0x28_64;
            }
        }
        if (v21->f0x38_f32 > as_f32((uint32_t)v20)) {
            if ((uint32_t)sub_144e66270(v21->f0x30_32) == 0) goto L_1457d565c;
            v22 = 48;
        L_b43:
            v23 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
            sub_141515620(a1, *(uint64_u *)(a2->f0x28_64 + v22), v23, &local_3e8, 0);
        }
    L_1457d565c:
        v24 = a1->f0x88_f32;
        if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)v20)) || !(v24 > 0.0f)), 0)) {
            a1->f0x88_32 = v20;
            v25 = v24 - as_f32((uint32_t)v20);
            if (a2->f0x6c_8 != 1) {
                v26 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
                if ((uint8_t)sub_144e23920(v26) != 0) {
                    sub_141472500(0x28798e7d);
                    goto L_b28;
                }
                v27 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
                if ((uint8_t)sub_144f988c0(v27) != 0) {
                    sub_141472500(0x28798e7d);
                    goto L_b28;
                }
                if ((uint8_t)sub_141365d70(sub_140007d70(a1->f0x40_64)) == 0) goto L_b28;
                sub_141472500(0x28798e7d);
                goto L_b28;
            }
        } else {
            v28 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
            sub_141515620(a1, *(uint64_u *)(a2->f0x28_64 + 60), v28, &local_3e8, 0);
            v29 = a1->f0x88_f32;
            a1->f0x88_32 = v20;
            v25 = v29 - as_f32((uint32_t)v20);
            if (a2->f0x6c_8 == 0) {
                sub_141472500(0x28798e7d);
                goto L_b28;
            }
        }
        v30 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
        sub_141515620(a1, *(uint64_u *)(a2->f0x28_64 + 68), v30, &local_3e8, 0);
        sub_141472500(0x28798e7d);
    L_b28:
        if (v25 >= *(float_u *)(g_1499faef0 + ((uint64_t)*(uint8_t *)&g_1499faefc << 2))) {
            sub_141472500(0x842252b4);
        }
    }
    sub_1457d5bc0(a1, a2);
    sub_144de1380(local_6e);
    return;
}

int32_t sub_1457d5940(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfb18 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1457d5960(struct s_1457d5960_0 *a1, struct s_1457d5960_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v9, v13, v18, v22, v27;
    void *v3, *v5, *v11, *v15, *v17, *v20, *v23;
    uint64_t v4, v6, v8, v10, v14, v19, v30;
    uint128_t v7, v12, v16, v21, v29;
    struct s_1457d5960_32 *v24;
    float v25, v26, v28;

    v1 = a1->f0x60_32;
    v2 = a2->f0x44_32;
    v3 = (void *)a2 + 72;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 3;
        v5 = v3;
        v6 = v4;
        for (;;) {
            if (*(uint32_u *)v5 == 0xc0da582f) {
                *(uint32_u *)(v5 + 4) = v1;
                v7 = a1->f0x64_32;
                goto L_b3;
            }
            v5 = v5 + 8;
            v8 = v6 - 8;
            if (v6 == 8) break;
            v6 = v8;
        }
    }
    sub_14544b920(a2, 0xc0da582f, v1, 1);
    v7 = a1->f0x64_32;
    v9 = a2->f0x44_32;
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v4 = (uint64_t)v9 << 3;
    L_b3:
        v10 = 0;
        do {
            v11 = v3 + v10;
            if (*(uint32_u *)v11 == 0x9e85c082) {
                *(uint32_u *)(v11 + 4) = v7;
                v12 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32), 0, 32);
                goto L_b8;
            }
            v10 = v10 + 8;
        } while (v4 != v10);
    }
    sub_14544b920(a2, 0x9e85c082, v7, 1);
    v13 = a2->f0x44_32;
    v12 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32), 0, 32);
    if (v13 != 0) {
        v4 = (uint64_t)v13 << 3;
    L_b8:
        v14 = 0;
        do {
            v15 = v3 + v14;
            if (__builtin_expect(!!(*(uint32_u *)v15 == 0xe6e92e3), 0)) {
                *(uint32_u *)(v15 + 4) = v12;
                v16 = a1->f0x78_32;
                v17 = (void *)a1 + 120;
                goto L_b13;
            }
            v14 = v14 + 8;
        } while (v4 != v14);
    }
    sub_14544b920(a2, 0xe6e92e3, v12, 1);
    v16 = a1->f0x78_32;
    v18 = a2->f0x44_32;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v17 = (void *)a1 + 120;
    } else {
        v4 = (uint64_t)v18 << 3;
        v17 = (void *)a1 + 120;
    L_b13:
        v19 = (uint64_t)a2 + v4 + 72;
        v20 = v3;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v20 == 0xe6415634), 0)) {
                *(uint32_u *)(v20 + 4) = v16;
                v21 = (uint128_t)as_u32(a1->f0x7c_f32 * 100.0f * a1->f0x80_f32 * a1->f0x84_f32);
                goto L_b18;
            }
            v20 = v20 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_14544b920(a2, 0xe6415634, v16, 1);
    v22 = a2->f0x44_32;
    v21 = (uint128_t)as_u32(a1->f0x7c_f32 * 100.0f * a1->f0x80_f32 * a1->f0x84_f32);
    if (v22 != 0) {
        v19 = (uint64_t)a2 + ((uint64_t)v22 << 3) + 72;
    L_b18:
        v23 = v3;
        do {
            if (*(uint32_u *)v23 == 0x67330877) {
                *(uint32_u *)(v23 + 4) = v21;
                goto L_b22;
            }
            v23 = v23 + 8;
        } while ((uint64_t)v23 != v19);
    }
    sub_14544b920(a2, 0x67330877, v21, 1);
L_b22:
    v24 = (struct s_1457d5960_32 *)a1->f0x18_64;
    if (v24 == NULL) {
        return;
    }
    v25 = v24->f0x60_f32;
    v26 = v24->f0x64_f32;
    if (v25 == v26) {
        return;
    }
    v27 = a2->f0x44_32;
    v28 = (*(float_u *)v17 - v25) / (v26 - v25);
    v29 = ~(uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
    if (v27 == 0) {
        sub_14544b920(a2, 0xc3628da0, v29, 1); return;
    }
    v30 = (uint64_t)v27 << 3;
    while (*(uint32_u *)v3 != 0xc3628da0) {
        if (__builtin_expect(!!(v30 == 8), 0)) {
            sub_14544b920(a2, 0xc3628da0, v29, 1); return;
        }
        v3 = v3 + 8;
        v30 = v30 - 8;
    }
    *(uint32_u *)(v3 + 4) = v29;
    return;
}

void sub_1457d5bc0(struct s_1457d5bc0_0 *a1, struct s_1457d5bc0_1 *a2)
{
    struct s_1457d5bc0_32 *v1;
    struct s_1457d5bc0_33 *v2;
    uint64_t v3, v11, v12, v17;
    struct s_1457d5e60_1 *v4;
    uint32_t v5, v7, v14;
    struct s_1457d5e60_1 *v6;
    struct s_1457d5e60_1 *v8;
    struct s_1450bc1b0_1 *v9;
    struct s_1457d5e60_1 *v10;
    struct s_1457d5e60_1 *v13;
    struct s_1457d5e60_1 *v15;
    struct s_1450bc1b0_1 *v16;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint128_t local_3c8;
    uint8_t local_4e[46];

    v1 = (struct s_1457d5bc0_32 *)a1->f0x40_64;
    v2 = (struct s_1457d5bc0_33 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
    if (v2 == NULL) {
        return;
    }
    sub_1452b3070(&local_3c8);
    local_3c8 = *(uint128_t *)((void *)a2 + 80);
    if (__builtin_expect(!!((uint8_t)sub_14108d840(a2->f0x98_64) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1418b0670(a2->f0x98_64) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1418b07f0(a2->f0x98_64) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1418b0730(a2->f0x98_64) == 0), 0)) {
                    if ((uint8_t)sub_144133f20(a2->f0x98_64) == 0) {
                        sub_144de1380(local_4e);
                        return;
                    }
                }
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
                if (v2->f0x134_32 < 7) {
                    v3 = 0xffffffff;
                } else {
                    v4 = (struct s_1457d5e60_1 *)v2->f0x3d8_64;
                    if (v4 == NULL) {
                        v3 = 0xffffffff;
                    } else {
                        sub_1457d5e60(local_3d8, v4);
                        v3 = *(uint32_u *)local_3d8;
                    }
                }
                v5 = (uint32_t)sub_144e66270((uint32_t)v3);
                if (v5 == 0xe38fcf16 || v5 == 0) {
                    if (v2->f0x134_32 >= 6) {
                        v6 = (struct s_1457d5e60_1 *)v2->f0x368_64;
                        if (v6 != NULL) {
                            sub_1457d5e60(&local_3d0, v6);
                            v3 = local_3d0;
                            *(uint64_u *)local_3d8 = v3;
                        }
                    }
                }
                v7 = (uint32_t)sub_144e66270((uint32_t)v3);
                if (v7 == 0xe38fcf16 || v7 == 0) {
                    if (v2->f0x134_32 >= 5) {
                        v8 = (struct s_1457d5e60_1 *)v2->f0x2f8_64;
                        if (v8 != NULL) {
                            sub_1457d5e60(local_3d8, v8);
                        }
                    }
                }
                v9 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
                sub_141515620(a1, *(uint64_u *)local_3d8, v9, &local_3c8, 0);
                if (v2->f0x134_32 < 9) {
                    sub_144de1380(local_4e);
                    return;
                }
                v10 = (struct s_1457d5e60_1 *)v2->f0x4b8_64;
                if (v10 == NULL) {
                    sub_144de1380(local_4e);
                    return;
                }
                v11 = (uint64_t)&local_3d0;
                goto L_b19;
            }
        }
        *(uint64_u *)local_3d8 = 0xffffffffffffffff;
        if (__builtin_expect(!!(v2->f0x134_32 < 4), 1)) {
            v12 = 0xffffffff;
        } else {
            v13 = (struct s_1457d5e60_1 *)v2->f0x288_64;
            if (v13 != NULL) {
                sub_1457d5e60(local_3d8, v13);
                v12 = *(uint32_u *)local_3d8;
            } else {
                v12 = 0xffffffff;
            }
        }
        v14 = (uint32_t)sub_144e66270(v12);
        if ((v14 == 0 || v14 == 0xe38fcf16) && v2->f0x134_32 >= 3) {
            v15 = (struct s_1457d5e60_1 *)v2->f0x218_64;
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_1457d5e60(local_3d8, v15);
            }
        }
        v16 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
        v17 = *(uint64_u *)local_3d8;
        goto L_b20;
    }
    if (v2->f0x134_32 < 11) {
        sub_144de1380(local_4e);
        return;
    }
    v10 = (struct s_1457d5e60_1 *)v2->f0x598_64;
    if (v10 == NULL) {
        sub_144de1380(local_4e);
        return;
    }
    v11 = (uint64_t)local_3d8;
L_b19:
    sub_1457d5e60(v11, v10);
    v16 = (struct s_1450bc1b0_1 *)sub_140007d70(a1->f0x40_64);
    v17 = *(uint64_u *)v11;
L_b20:
    sub_141515620(a1, v17, v16, &local_3c8, 0);
    sub_144de1380(local_4e);
    return;
}

void sub_1457d5e60(void *a1, struct s_1457d5e60_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x88_64;
    *(uint64_u *)a1 = v1;
    v2 = (uint32_t)sub_144e66270(v1);
    if (v2 == 0xe38fcf16 || v2 == 0) {
        *(uint64_u *)a1 = a2->f0x1c_64;
    }
    return;
}
