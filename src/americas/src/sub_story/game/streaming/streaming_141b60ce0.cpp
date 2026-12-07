#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/physics/physics_141979370.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/streaming/streaming_141b612e0.h"
#include "americas/src/sub_story/game/camera/camera_141b612f0.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/stats/stats_143770410.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/network/network_145812650.h"

void class_1463985b0::vf14(void *a2, struct s_1400016d0_33 *a3, struct s_141b60ce0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141b60ce0_32 *v1, *v10;
    uint32_t v2, v4, v5, v6, v15, v18, v30;
    struct s_141b60ce0_40 *v3;
    void *v7, *v9, *v25;
    uint64_t v8, v14, v16, v23;
    uint8_t v11, v13, v21;
    struct s_1414ab410_0 *v12;
    struct s_141b60ce0_38 *v17;
    uint128_t v19;
    struct s_141b60ce0_39 *v20;
    struct s_141b60ce0_33 *v22;
    struct s_1450cb0e0_0 *v24;
    struct s_141b60ce0_35 *v26;
    struct class_1463985b0 *v27;
    struct s_141b60ce0_36 *v28;
    struct s_141b60ce0_37 *v29;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[24];
    uint8_t local_200[5];
    uint8_t local_1c4[48];
    uint8_t local_194[168];
    uint8_t local_e8[56];
    uint8_t local_a8[29];
    uint8_t local_88[72];

    v1 = (struct s_141b60ce0_32 *)a6;
    v2 = a4->f0x0_32;
    local_240 = (uint64_t)this;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v4 * v3->f0x8_32;
                    *(uint32_u *)local_218 = 0;
                    *(uint64_u *)&local_218[8] = 0;
                    v9 = ((char *)(v7)) + v8;
                    sub_1453b7790(((struct s_14075cca0_32 *)(local_218)));
                    sub_140e66c10(a3, ((struct s_140adda80_33 *)(v9)));
                    while (*(uint32_u *)local_218 != 0) {
                        sub_1453b77c0(((struct s_14075cca0_32 *)(local_218)));
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = (struct s_1414ab410_0 *)sub_141b61240(a3);
        v13 = v1->f0x30_8;
        v10 = v13 == 2 ? v1 : NULL;
        if (a4->f0x26_8 == 1) {
            if (v12 != NULL) {
                if (v13 != 2) {
                    if (v13 == 3) {
                        sub_142db4fd0(v12, v1);
                    }
                } else {
                    sub_1414ab410(v12, v1);
                    sub_141b612e0(v12, v1);
                }
                v14 = ((uint64_t)(sub_1400f7490(v1->f0x9c_32)));
                if (v14 != 0) {
                    v15 = a4->f0x1c_32;
                    if (v15 <= 15) {
                        sub_143770410(((void *)(v14 + 64)), a3, v15);
                    }
                }
            }
            v11 = 0;
        } else {
            v11 = 1;
        }
    }
    if ((uint8_t)sub_144e72540(a3->f0x9c_32) != 0) {
        sub_145812650(a3, 1);
    }
    if (((v11 ^ 1) | (v10 == NULL)) != 0) {
        *(uint128_t *)local_218 = 0;
        *(uint64_u *)&local_218[16] = 0;
        *(uint32_u *)&local_218[20] = 0xfffcffff;
        *(uint32_u *)local_200 = 0;
        local_228 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_228, local_218);
        *(uint8_t *)&local_200[4] = 2;
        VCALL(a2, 10)(a2, local_200);
        v16 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
        if (v16 != 0) {
            v17 = (struct s_141b60ce0_38 *)sub_144ecfea0(((void *)(v16)));
            v18 = v17->f0x10_32;
            local_238 = *(uint128_t *)v17;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v18, 1,   &v19);
            *(uint32_u *)&local_218[16] = v19;
        }
        sub_141147910(a3, ((struct s_140077fc0_33 *)(local_218)));
        v20 = (struct s_141b60ce0_39 *)sub_144e29d60(a3->f0x9c_32);
        if (v20 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(((char *)((void *)v20)) + 16)), 1);
            v20->f0x78_8 = v20->f0x78_8 & 0x7f;
            sub_14501f130(((struct s_14501f130_0 *)(v20)));
        }
        v21 = 0;
    } else {
        v22 = (struct s_141b60ce0_33 *)sub_144e68150(v10->f0x9c_32);
        if (v22 == NULL) {
            v21 = 0;
        } else {
            v21 = (uint8_t)sub_14040ef80(v22->f0x2d8_32, v22->f0x2dc_32);
        }
        v23 = *(uint64_u *)&g_14aaeb6ec;
        *(ptr_u *)local_88 = v10;
        *(uint32_u *)&local_88[12] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint8_t *)&local_88[40] = 0;
        *(uint64_u *)&local_88[48] = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[20] = 0xfffcffff;
        *(uint32_u *)&local_a8[24] = 0;
        *(uint8_t *)&local_a8[28] = 0;
        *(uint64_u *)&local_88[56] = v23;
        *(uint32_u *)&local_88[64] = *(uint32_u *)&g_14aaeb6f4;
        *(uint32_u *)&local_88[68] = 0;
        *(uint32_u *)&local_88[8] = a4->f0x1c_32;
        *(uint32_u *)&local_88[16] = *(uint32_u *)(a3->f0x20_64 + 92);
        *(uint64_u *)&local_88[24] = a4->f0x8_64;
        *(uint32_u *)&local_88[32] = a4->f0x10_32;
        *(uint8_t *)&local_88[41] = a4->f0x24_8;
        VCALL(a2, 10)(a2, &local_88[36]);
        *(uint8_t *)&local_218[9] = 0;
        *(uint32_u *)&local_218[12] = 0x3fffff;
        sub_1451e87f0(((struct s_1401807d0_0 *)(local_1c4)));
        sub_14055fef0(((struct s_14002aae0_0 *)(local_194)));
        *(uint64_u *)&local_194[28] = 0x1000000000;
        *(uint32_u *)&local_194[36] = 0;
        *(uint64_u *)&local_194[116] = 0;
        *(uint32_u *)&local_194[128] = 0;
        *(uint32_u *)&local_194[136] = 0x1ffff;
        *(uint64_u *)&local_194[140] = 0;
        *(uint64_u *)&local_194[156] = 0;
        *(uint32_u *)&local_194[164] = 0x1ffff;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[32] = 0;
        *(uint64_u *)&local_e8[44] = 0x1ffff;
        *(uint32_u *)&local_e8[52] = 0x1ffff;
        sub_14087f790(((struct s_14087f790_0 *)(local_218)));
        sub_141979370(((struct s_141978cc0_0 *)(local_88)), ((struct s_141979370_1 *)(local_218)), ((uint64_t)(local_a8)));
        sub_141147910(a3, ((struct s_140077fc0_33 *)(local_a8)));
        if (v21 == 0) {
            sub_141b61230(a3, v10, (__clobbered_r8 & 0xffffffffffffff00) | a4->f0x24_8);
        }
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_e8);
        }
        *(uint64_u *)local_e8 = 0;
        v25 = *(ptr_u *)&local_194[140];
        if (v25 != NULL) {
            VCALL(v25, 2)(v25);
        }
    }
    v26 = (struct s_141b60ce0_35 *)a5;
    v27 = (struct class_1463985b0 *)local_240;
    v27->vt->vf19(v27, a3, v26->f0x4_32, a2, v26->f0x0_32);
    v28 = (struct s_141b60ce0_36 *)sub_141460980(a3->f0x9c_32);
    if (v28 == NULL) {
        return;
    }
    if (a4->f0x25_8 == 1) {
        v28->f0x11_8 = v28->f0x11_8 | 8;
    }
    if (a4->f0x27_8 == 1) {
        v28->f0x11_8 = v28->f0x11_8 | 0x40;
    }
    v29 = (struct s_141b60ce0_37 *)sub_144fce000(v28->f0x14_32);
    if (v29 == NULL) {
        return;
    }
    v29->f0xa0_32 = a4->f0x1c_32;
    v29->f0xa7_8 = (v29->f0xa7_8 & 0xfb) | (a4->f0x24_8 << 2);
    v30 = a4->f0x18_32;
    if (v30 != 0) {
        VCALL(v29, 6)(v29, v30);
    }
    if (v21 != 0) {
        v29->f0xa7_8 = v29->f0xa7_8 | 1;
        sub_1419be020(((struct class_1463998b0 *)(v29)), v10);
    }
    return;
}

void sub_141b61230(struct s_141b612f0_0 *a1, struct s_141b612f0_1 *a2, uint32_t a3)
{
    sub_141b612f0(a1, a2, a3); return;
}
