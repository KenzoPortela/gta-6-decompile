#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11dd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/network/network_141a5a3d0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"

int32_t sub_143a11dd0(struct s_143a11dd0_0 *a1)
{
    struct s_143a11dd0_32 *v1;
    bool v2;
    uint32_t v3, v5, v8, v11, v14, v16;
    int32_t v4;
    uint8_t v6, v7, v9, v12, v13, v15;
    uint64_t v10;
    uint8_t local_128[112];
    uint8_t local_b8[46];
    uint8_t local_84[8];
    uint8_t local_7c[49];

    v1 = (struct s_143a11dd0_32 *)a1->f0x10_64;
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)(v1->f0x30_8 - 2) > 2) {
            return 0xffffffff;
        }
        sub_140f190c0(v1, 0, 1, 0, 0);
    }
    v3 = a1->f0x34_32;
    v4 = *(uint32_u *)&g_14abb3290;
    v5 = v3 & 4;
    v6 = (uint8_t)v3 & 1;
    v7 = ((uint8_t)v3 >> 1) & 1;
    v8 = v4 > -2 ? v4 + 1 : 0;
    *(uint32_u *)&g_14abb3290 = v8;
    if (v2) {
        sub_145cafb00(local_128);
        v9 = *(uint8_t *)&local_7c[20];
        *(uint32_u *)&local_7c[12] = v8;
        *(uint128_t *)local_128 = *(uint128_t *)a1;
        *(uint64_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 0x3f800000;
        *(uint64_u *)&local_b8[16] = a1->f0x1c_64;
        *(uint32_u *)&local_b8[24] = 0x3f800000;
        *(uint32_u *)&local_b8[28] = a1->f0x24_32;
        *(uint32_u *)&local_7c[4] = a1->f0x28_32;
        *(uint128_t *)&local_128[48] = *(uint128_t *)a1;
        *(uint8_t *)&local_7c[20] = ((uint8_t)(v5 >> 2) << 4) | ((v7 << 3) | ((v9 & 0xc3) | (v6 << 2))) | 0x20;
        *(uint64_u *)&local_7c[24] = a1->f0x2c_64;
        v10 = sub_145afa990(local_128);
    } else {
        v11 = a1->f0x34_32 & 8;
        if (((v11 == 0) | (v5 != 0)) != 1) {
            sub_143a12100(v1);
        } else {
            v12 = v1->f0x30_8;
            if (v12 == 3) {
                *(uint128_t *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0;
                *(uint64_u *)&local_128[24] = 0x3f800000;
                *(uint128_t *)&local_128[32] = 0;
                *(uint64_u *)&local_128[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_128[56] = 0x7fc000007fc00000;
                *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_128[96] = 0x19ffffffff;
                *(uint64_u *)&local_128[104] = 0;
                sub_1450e1440(local_b8, 0);
                *(uint64_u *)&local_b8[16] = 0;
                *(uint64_u *)&local_b8[28] = 0xffffffff;
                *(uint32_u *)&local_b8[40] = 0;
                *(uint32_u *)&local_128[60] = 0xffffffff;
                *(uint8_t *)&local_b8[45] = *(uint8_t *)&local_b8[45] | 3;
                *(uint32_u *)&local_b8[36] = v8;
                *(ptr_u *)&local_128[64] = v1;
                *(uint32_u *)&local_128[96] = a1->f0x18_32;
                *(uint32_u *)&local_b8[24] = a1->f0x28_32;
                *(uint8_t *)&local_b8[44] = ((uint8_t)(v11 >> 3) << 7) | (((uint8_t)(v5 >> 2) << 6) | ((v7 << 5) | (v6 << 4))) | 4;
                v10 = sub_143a10980(local_128);
                return -(int32_t)(v10 == 0) | v8;
            }
            if (v12 == 2) {
                sub_1456f18b0(local_128);
                v13 = *(uint8_t *)&local_7c[32];
                *(uint32_u *)&local_7c[20] = v8;
                *(ptr_u *)&local_128[80] = v1;
                *(uint32_u *)&local_b8[16] = a1->f0x18_32;
                v14 = a1->f0x24_32;
                *(uint32_u *)&local_7c[12] = v14;
                *(uint8_t *)&local_7c[32] = ((uint8_t)(v11 >> 3) << 4) | (((uint8_t)(v5 >> 2) << 3) | ((v7 << 2) | ((v13 & 0xc1) | (v6 << 1)))) | 0x20;
                sub_1410d43b0(local_84, *(uint64_u *)&local_b8[8], 0, v14);
                v10 = sub_140b6f7e0(local_128);
                return -(int32_t)(v10 == 0) | v8;
            }
            if (v12 == 4) {
                sub_1457bd760(local_128);
                v15 = *(uint8_t *)&local_7c[48];
                *(uint32_u *)&local_7c[28] = v8;
                *(ptr_u *)&local_128[80] = v1;
                *(uint32_u *)&local_b8[24] = a1->f0x18_32;
                v16 = a1->f0x24_32;
                *(uint32_u *)&local_7c[20] = v16;
                *(uint8_t *)&local_7c[48] = ((uint8_t)(v11 >> 3) << 5) | (((uint8_t)(v5 >> 2) << 4) | ((v7 << 3) | ((v15 & 0x83) | (v6 << 2)))) | 0x40;
                sub_1410d43b0(local_7c, *(uint64_u *)&local_b8[16], 0, v16);
                v10 = sub_141767760(local_128);
                return -(int32_t)(v10 == 0) | v8;
            }
        }
        v10 = 0;
    }
    return -(int32_t)(v10 == 0) | v8;
}

void sub_143a12100(void *a1)
{
    struct s_143a12100_32 *v1, *v2, *v4, *v6;
    uint64_t v3, v5, v7, v8, v12, v14, v19;
    bool v9;
    struct s_143a12100_33 *v10, *v11, *v15, *v16;
    int32_t v13;
    uint32_t v17, v18, v20;
    uint8_t local_20[9];

    sub_141a9b770(local_20, &g_14ab4e8d0, 1);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (v3 < (uint64_t)a1 || (v3 <= (uint64_t)a1 && (int32_t)v1->f0x28_32 <= -2)) {
                v1 = (struct s_143a12100_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_143a12100_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v5 = v2->f0x20_64;
            if (v5 > (uint64_t)a1) {
                v4 = NULL;
            } else {
                v4 = (struct s_143a12100_32 *)(v5 < (uint64_t)a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
            }
        }
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_20);
    }
    if (v4 == NULL) {
        sub_1400fd6e0(&g_14ab4e8d0);
        v6 = *(ptr_u *)&g_14ab4e8f8;
        if (v6 != NULL) {
            v4 = NULL;
            do {
                v7 = v6->f0x20_64;
                if (v7 < (uint64_t)a1 || (v7 <= (uint64_t)a1 && (int32_t)v6->f0x28_32 <= -2)) {
                    v6 = (struct s_143a12100_32 *)(v6->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v4 = v6;
                    v6 = (struct s_143a12100_32 *)v6->f0x10_64;
                }
            } while (v6 != NULL);
            if (v4 != NULL) {
                v8 = v4->f0x20_64;
                v9 = v8 < (uint64_t)a1;
                if (v8 <= (uint64_t)a1 && (v9 || (int32_t)v4->f0x28_32 <= -1)) {
                    sub_140522430(&g_14ab4e8d0);
                    goto L_b5;
                }
            }
        }
        v10 = (struct s_143a12100_33 *)sub_140d6a590(&g_14ab4e7d0);
        if (v10 == NULL) {
            sub_140522430(&g_14ab4e8d0);
            return;
        }
        sub_143a01870(v10);
        sub_141a5a3d0(v10, a1, 0xffffffff);
        v10->f0x2e8_8 = 255;
        v10->f0x2e9_8 = v10->f0x2e9_8 & 0x7f;
        sub_143a02c40(v10);
        sub_1400fd6e0(&g_14ab4e8d0);
        v11 = *(ptr_u *)&g_14ab4e8f8;
        if (v11 == NULL) {
            *(ptr_u *)&g_14ab4e8f8 = v10;
        } else {
            for (;;) {
                v12 = v11->f0x20_64;
                if (v12 <= (uint64_t)a1) {
                    if (v12 >= (uint64_t)a1) {
                        v13 = v11->f0x28_32;
                        if (v13 > -1) goto L_143a12204;
                        if (v13 == -1) goto L_b22;
                    }
                    v14 = v11->f0x8_64;
                    v15 = (struct s_143a12100_33 *)(v14 & 0xfffffffffffffffe);
                    if (v15 != NULL) {
                        v11 = v15;
                        goto continue_b17;
                    }
                    v11->f0x8_64 = v14 | (uint64_t)v10;
                    break;
                }
            L_143a12204:
                v16 = (struct s_143a12100_33 *)v11->f0x10_64;
                if (v16 == NULL) {
                    v11->f0x10_64 = (uint64_t)v10;
                    break;
                }
                v11 = v16;
            continue_b17:
                if (v11 == NULL) goto L_b22;
            }
            v10->f0x18_64 = (uint64_t)v11;
        }
        v10->f0x8_8 = v10->f0x8_8 | 1;
        sub_141b91200(&g_14ab4e8f8, v10);
        v10->f0x20_64 = (uint64_t)a1;
        v10->f0x28_32 = 0xffffffff;
        *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
    L_b22:
        sub_1404fa330(&g_14ab4e8d0, 1);
        v17 = (uint32_t)(((uint64_t)v10 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
        v18 = *(uint32_u *)&g_14ab4e800 > v17 ? v17 : 0xffffffff;
        v19 = *(uint64_u *)&g_14ab4e7e8 + ((uint64_t)(v18 >> 5) << 2);
        v20 = atomic_or32(v19, (uint32_t)1 << ((uint8_t)v18 & 0x1f));
        sub_140522430(&g_14ab4e8d0);
        return;
    }
L_b5:
    v4->f0x2e8_8 = 255;
    v4->f0x2e9_8 = v4->f0x2e9_8 & 0x7f;
    sub_143a02c40(v4);
    return;
}
