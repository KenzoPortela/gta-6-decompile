#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/audio/audio_14066ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/streaming/streaming_141421d20.h"
#include "americas/src/sub_story/game/scene/scene_141fcf200.h"
#include "americas/src/sub_story/game/network/network_142095600.h"
#include "americas/src/sub_story/game/network/network_1420a8ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1451f87c0.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"
#include "americas/src/sub_story/game/task/ai_14535b6c0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

void sub_14066ca40(struct s_14066ca40_0 *a1, struct s_14066ca40_1 *a2, struct s_14066ca40_2 *a3, uint32_t a4)
{
    struct s_14066ca40_32 *v1;
    struct s_1450385b0_0 *v2;
    uint32_t v3, v5, v8, v10, v11, v15, v19, v21, v23, v26, v29, v31, v32;
    struct s_144fc5850_0 *v4;
    uint64_t v6, v17, v20, v27;
    void *v7, *v9, *v24, *v28, *v30;
    uint8_t v12, v14;
    struct s_1400746e0_0 *v13;
    struct s_14066ca40_33 *v16;
    struct s_14066ca40_34 *v18;
    struct s_14066ca40_36 *v22;
    struct s_142c06a80_0 *v25;
    struct s_14066ca40_37 *v33;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_a8[104];

    v1 = (struct s_14066ca40_32 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450385b0_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450385b0(v2) == 0) {
        return;
    }
    sub_14066ca20(a3, &local_bc);
    v3 = local_bc;
    v4 = *(ptr_u *)&g_14ab7ee48;
    v5 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
    if (v5 == -1) {
        v6 = 0x3fffff;
    } else {
        v7 = *(ptr_u *)&g_14abcc538;
        v8 = v5;
        for (;;) {
            v9 = v7 + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v3) break;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == -1) {
                v6 = 0x3fffff;
                goto L_b10;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 4);
        if (v11 == -1) {
            v6 = 0x3fffff;
        } else {
            v6 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v11 & 0x3fffff);
        }
    }
L_b10:
    if ((uint8_t)sub_144fc5850(v4, v6) == 0) {
        return;
    }
    v12 = (uint8_t)sub_1451f87c0(a1->f0x4a9_8, a2, a3->f0x8_32);
    a3->f0x35_8 = v12;
    if (v12 != 0) {
        return;
    }
    v13 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
    sub_1400746e0(v13, a3->f0x2c_32, &local_c0);
    v14 = a3->f0x3c_8;
    sub_14066cf80(a3->f0x0_64, local_a8);
    v15 = local_c0;
    local_b8 = v3;
    *(uint8_t *)&local_a8[16] = v14;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint32_u *)&local_a8[48] = 0x44960000;
    *(uint64_u *)&local_a8[64] = 0xffffffff0001ffff;
    *(uint32_u *)&local_a8[80] = 0x1010001;
    *(uint8_t *)&local_a8[84] = 1;
    *(uint64_u *)&local_a8[88] = 0;
    *(uint8_t *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[100] = 0x3f800000;
    *(uint8_t *)&local_a8[17] = 2;
    *(ptr_u *)&local_a8[56] = a2;
    *(uint32_u *)&local_a8[72] = 0;
    *(uint32_u *)&local_a8[76] = v15;
    *(uint16_u *)&local_a8[85] = 257;
    *(uint8_t *)&local_a8[95] = 1;
    v16 = (struct s_14066ca40_33 *)a3->f0x0_64;
    if (v16 == NULL) {
        *(uint8_t *)&local_a8[88] = 0;
        v17 = 0;
    } else {
        v18 = (struct s_14066ca40_34 *)v16->f0x10_64;
        *(uint8_t *)&local_a8[81] = (uint8_t)sub_140005970(((uint64_t)v15 & 0xffffffffffffff00) | v18->f0x4d_8);
        *(uint8_t *)&local_a8[88] = *(uint32_u *)(sub_14535b6c0(v18) + 4) != 0;
        v17 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v18->f0x4e_8);
    }
    *(uint8_t *)&local_a8[91] = v17;
    *(uint8_t *)&local_a8[87] = a4 == 0;
    v19 = a2->f0x9c_32;
    *(uint8_t *)&local_a8[89] = (uint8_t)sub_14066cf40(v19);
    *(uint8_t *)&local_a8[90] = (uint8_t)sub_14066cf60(v19);
    v20 = sub_14535abb0(v19);
    if (v20 == 0) {
        v21 = 0x1ffff;
    } else {
        v22 = *(ptr_u *)&g_1498d79a8;
        v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    }
    v24 = *(ptr_u *)&g_14abcc548;
    *(uint32_u *)&local_a8[64] = v21;
    *(uint32_u *)&local_a8[68] = a4;
    v25 = *(ptr_u *)&g_14ab7ee48;
    v26 = *(uint32_u *)(v24 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
    if (v26 == -1) {
        v27 = 0x3fffff;
    } else {
        v28 = *(ptr_u *)&g_14abcc538;
        v29 = v26;
        for (;;) {
            v30 = v28 + (uint64_t)v29 * 12;
            if (*(uint32_u *)v30 == v3) break;
            v31 = *(uint32_u *)(v30 + 8);
            if (v31 == -1) {
                v27 = 0x3fffff;
                goto L_b25;
            }
            v29 = v31;
        }
        v32 = *(uint32_u *)(v30 + 4);
        if (v32 == -1) {
            v27 = 0x3fffff;
        } else {
            v27 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v32 & 0x3fffff);
        }
    }
L_b25:
    v33 = (struct s_14066ca40_37 *)sub_142c06a80(v25, v27, &local_b8);
    if (v33 != NULL) {
        v33->f0x70_32 = v33->f0x70_32 + 1;
        v33->f0x98_64 = a3->f0x40_64;
        a3->f0x24_32 = v33->f0x58_32;
        a3->f0x28_32 = v33->f0x5c_32;
        a3->f0x33_8 = 1;
    }
    return;
}

int32_t sub_14066cd50(struct s_14066cd50_0 *a1, struct s_14066cd50_1 *a2)
{
    uint64_t r12;
    struct s_14066cd50_32 *v1;
    struct s_14066cd50_33 *v2;
    struct s_14066cd50_34 *v3;
    struct s_14066cd50_35 *v4;
    uint32_t v5, v6, v7, v10, v13;
    void *v8;
    uint64_t v9, v11, v15, v16, v17, v19, v21;
    struct s_141421d20_0 *v12;
    struct s_14066cd50_36 *v14;
    struct s_14066cd50_37 *v18;
    struct s_14066cd50_39 *v20;
    struct s_14066cd50_42 *v22;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[256];

    v1 = (struct s_14066cd50_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14066cd50_33 *)v1->f0x10_64;
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v2->f0x4e_8) != 0) {
        return 0;
    }
    v3 = (struct s_14066cd50_34 *)sub_14535b6c0(v2);
    v4 = *(ptr_u *)&g_14ab7ee48;
    v5 = a2->f0x24_32;
    v6 = a2->f0x28_32;
    v7 = v4->f0x0_32;
    v8 = (void *)v4->f0x8_64;
    v9 = sub_141fcf200(v7, v8, v5, v6);
    v10 = (r12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return v10;
    }
    v11 = a1->f0x8_64;
    local_158 = (uint64_t)a1;
    v12 = (struct s_141421d20_0 *)sub_145406060(*(uint32_u *)((v11 & 0xfffffffffffffff0) + 156));
    if (v12 == NULL) {
        return v10;
    }
    *(ptr_u *)&local_150[8] = local_140;
    *(uint64_u *)local_150 = 32;
    sub_1409f3ac0(v7, v8, v5, v6, local_150);
    v13 = v3->f0x4_32;
    if (v13 != 0) {
        if (*(uint32_u *)&local_150[4] != 0) {
            v14 = (struct s_14066cd50_36 *)v3->f0x8_64;
            v15 = (uint64_t)v13 * 96 + (uint64_t)v14;
            v16 = 1;
            do {
                if ((uint32_t)v16 == 0) {
                    v16 = 0;
                    goto continue_b20;
                }
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(*(uint64_u *)&local_150[8] + (v17 << 3));
                    if (v18 == NULL || (v18->f0x36_8 & 2) != 0 || (v18->f0x31_8 & 0x40) != 0) goto continue_b19;
                    v19 = v14->f0x0_64;
                    if (*(uint64_u *)(v18->f0x20_64 + 96) != v19 && v19 != 0) goto continue_b19;
                    sub_141421d20(v12, v18, v14, a2->f0x20_32);
                    v20 = (struct s_14066cd50_39 *)sub_1450d94f0(v18->f0x9c_32);
                    if (v20 == NULL) goto continue_b19;
                    v20->f0xb0_64 = (uint64_t)v14;
                    if ((v14->f0x5e_8 & 1) == 0) {
                        v20->f0x67_8 = 1;
                        sub_1420a8ad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 488), v20);
                    }
                continue_b19:
                    v16 = *(uint32_u *)&local_150[4];
                    v17 = v17 + 1;
                } while (v17 < v16);
            continue_b20:
                v14 = (void *)v14 + 96;
            } while ((uint64_t)v14 != v15);
        }
    }
    *(uint32_u *)&local_150[4] = 0;
    v21 = *(uint64_u *)&local_150[8];
    if ((uint64_t)local_140 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = (struct s_14066cd50_42 *)local_158;
    if (a2->f0x36_8 == 0) {
        a2->f0x36_8 = 1;
        sub_142095600(v22->f0x8_64, a2->f0x24_32, a2->f0x28_32);
    }
    return 0;
}

int8_t sub_14066cf40(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144db6340(a1) + 1524);
    return v1;
}

int8_t sub_14066cf60(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144db6340(a1) + 1525);
    return v1;
}

void sub_14066cf80(struct s_14066cf80_0 *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_140625a50(a1->f0x10_64, a2); return;
}
