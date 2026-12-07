#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000eda0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000ee70.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/audio/audio_1401107c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/audio/audio_1402eabb0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9ff0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140b48a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_141154d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a60.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_141e74390.h"
#include "americas/src/sub_story/game/audio/audio_141f8b900.h"
#include "americas/src/sub_story/game/audio/audio_141f8b930.h"
#include "americas/src/sub_story/game/audio/audio_141f8b970.h"
#include "americas/src/sub_story/game/audio/audio_1420cde40.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/system/system_142219590.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_1443a61c0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/task/ai_144ed2900.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455348d0.h"
#include "americas/src/sub_story/game/audio/audio_1455946d0.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/task/ai_145c1a980.h"
#include "americas/src/sub_story/game/audio/audio_145f0be90.h"

uint64_t sub_1443b0230(void)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v6, v7, v8, v9, v13, v14, v15, v19, v20;
    int32_t v3, v12;
    void *v5, *v11, *v16, *v17, *v18;
    struct s_144fb97f0_0 *v10;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab80a0)));
    if (*(uint8_t *)&g_149ab7e70 != 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
    }
    v1 = (int64_t)*(int32_u *)&g_149ab8078 * 12;
    v2 = sub_1402eabb0(((struct s_1402eabb0_0 *)((uint64_t)*(uint16_u *)(g_149ab7e74 + v1) * 2152 + *(uint64_u *)&g_14a9246e8)), *(uint32_u *)(g_149ab7e78 + v1), *(uint32_u *)(g_149ab7e7c + v1));
    v3 = *(uint32_u *)&g_149ab8078;
    v4 = (uint32_t)v2;
    v5 = *(ptr_u *)&g_14a9246e8;
    v6 = (int64_t)v3 * 3;
    v7 = (int64_t)v3 * 12;
    v8 = v7 + (uint64_t)g_149ab7e74;
    v9 = *(int32_u *)(g_1467671fc + (v4 << 2)) + (uint64_t)g_1467671fc;
    v10 = ((struct s_14014f6f0_32 *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v8 * 2152));
    switch (v4) {
    case 0:
        v11 = ((char *)((void *)v10)) + 188;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xdf;
        v12 = v3 + 1;
        *(uint32_u *)&g_149ab8078 = v12;
        if ((uint32_t)v12 == *(uint32_u *)&g_149ab7e6c) {
            *(uint8_t *)&g_149ab7e70 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
        }
        v13 = (int64_t)v12 * 12;
        v14 = v13 + (uint64_t)g_149ab7e74;
        v15 = (uint64_t)v5 + (uint64_t)*(uint16_u *)v14 * 2152 + 188;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
        sub_141154d60(((struct s_141154d60_0 *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v14 * 2152)), *(uint32_u *)(g_149ab7e78 + v13), *(uint32_u *)(g_149ab7e7c + v13), 0);
        v10 = (struct s_144fb97f0_0 *)((uint64_t)*(uint16_u *)(g_149ab7e74 + (int64_t)*(int32_u *)&g_149ab8078 * 12) * 2152 + *(uint64_u *)&g_14a9246e8);
        break;
    case 1:
        break;
    case 2:
        v16 = ((char *)((void *)v10)) + 188;
        *(uint8_t *)v16 = *(uint8_t *)v16 & 0xdf;
        *(uint8_t *)&g_149ab7e70 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
    case 3:
        v17 = ((char *)((void *)v10)) + 188;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x20;
        sub_141154d60(((struct s_141154d60_0 *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v8 * 2152)), *(uint32_u *)(g_149ab7e78 + v7), *(uint32_u *)(g_149ab7e7c + v7), 0);
        v18 = *(ptr_u *)&g_14a9246e8;
        v19 = (int64_t)*(int32_u *)&g_149ab8078 * 12 + (uint64_t)g_149ab7e74;
        if ((uint32_t)sub_144fb9860(*(uint16_u *)(((char *)(v18)) + (uint64_t)*(uint16_u *)v19 * 2152 + 180)) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
        }
        v20 = (uint64_t)v18 + (uint64_t)*(uint16_u *)v19 * 2152 + 188;
        *(uint8_t *)v20 = *(uint8_t *)v20 & 0xdf;
        *(uint8_t *)&g_149ab7e70 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
    default:
        __indirect_jump(__undef64(),   v9,   v5,   v10,   g_149ab7e74,   (int64_t)v3,   v6,   g_1467671fc);
    }
    sub_144fb97f0(v10);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)))));
}

int32_t sub_1443b03d0(void *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint8_t v3, v5;

    v1 = *(ptr_u *)&g_14a9246e8;
    v2 = ((char *)(v1)) + (int64_t)*(int32_u *)a1 * 2152;
    v3 = *(uint8_t *)(((char *)(v2)) + 186);
    v4 = ((char *)(v1)) + (int64_t)*(int32_u *)a2 * 2152;
    v5 = *(uint8_t *)(((char *)(v4)) + 186);
    if (v3 != v5) {
        return v5 - (uint32_t)v3;
    }
    return *(uint32_u *)(((char *)(v2)) + 36) - *(uint32_u *)(((char *)(v4)) + 36);
}

void sub_1443b0420(void *a1)
{
    int32_t v1, v5, v14;
    void *v2, *v18;
    uint64_t v3, v8, v10, v12, v21, v23, v24, v25, v27;
    struct s_1443b0420_32 *v4;
    int64_t v6, v15;
    uint32_t v7, v11, v13, v16, v17, v22;
    struct s_1443b0420_33 *v9;
    struct s_1443b0420_34 *v19, *v20;
    struct s_1443b0420_35 *v26;
    uint8_t local_e8[164];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab8080)));
    v1 = *(uint32_u *)&g_149ab7d30;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
    }
    v2 = *(ptr_u *)&g_149ab7d28;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1443b0420_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
        }
    }
    for (;;) {
        if (v4->f0x8_64 == (uint64_t)a1) break;
        v4 = (struct s_1443b0420_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b11;
        v5 = v3 + 1;
        if (v5 >= v1) goto continue_b11;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v4 = ((struct s_1443b0420_32 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3) - 8)));
            if (v4 != NULL) break;
            if (v6 < v1) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        v3 = v6 - 1;
    continue_b11:
        if (v4 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
        }
    }
    v7 = v4->f0x0_32;
    if (v7 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
    }
    *(uint32_u *)&local_e8[160] = 0;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_1443b0420_33 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3))));
        if (v9 != NULL) break;
        v8 = v8 + 1;
        if ((uint64_t)v1 == v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
        }
    }
    v10 = 0;
    v11 = 0;
    do {
        if (v9->f0x0_32 == v7) {
            v12 = v9->f0x8_64;
            if (v12 != (uint64_t)a1) {
                v13 = v10 + 1;
                *(uint32_u *)&local_e8[160] = v13;
                *(uint64_u *)(local_e8 + ((int64_t)(int32_t)v10 << 3) + 32) = v12;
                v10 = v13;
            }
            v11 = v11 + 1;
        }
        v9 = (struct s_1443b0420_33 *)v9->f0x10_64;
        if (v9 != NULL) continue;
        v14 = v8 + 1;
        if (v14 >= v1) continue;
        v15 = (int64_t)v14 + 1;
        for (;;) {
            v9 = ((struct s_1443b0420_33 *)(*(ptr_u *)(((char *)(v2)) + (v15 << 3) - 8)));
            if (v9 != NULL) break;
            if (v15 < v1) {
                v15 = v15 + 1;
            } else {
                break;
            }
        }
        v8 = v15 - 1;
    } while (v9 != NULL);
    v16 = v1;
    v17 = v1;
    while (v11 != 0) {
        if (__builtin_expect(!!(v16 != 0), 1)) {
            v18 = (void *)(*(uint64_u *)&g_149ab7d28 + ((uint64_t)(v7 % v16) << 3));
            v19 = ((struct s_1443b0420_34 *)(*(ptr_u *)v18));
            if (v19 == NULL) goto continue_b39;
            if (__builtin_expect(!!(v7 == v19->f0x0_32), 0)) {
                v20 = v19;
            } else {
                for (;;) {
                    v20 = (struct s_1443b0420_34 *)v19->f0x10_64;
                    if (v20 == NULL) goto continue_b39;
                    if (v7 == v20->f0x0_32) {
                        v18 = ((char *)((void *)v19)) + 16;
                        break;
                    }
                    v19 = v20;
                }
            }
            *(uint64_u *)v18 = v20->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            *(uint32_u *)&g_149ab7d38 = *(uint32_u *)&g_149ab7d38 - 1;
            v16 = *(uint32_u *)&g_149ab7d30;
            v17 = v16;
        }
    continue_b39:
        v11 = v11 - 1;
    }
    if ((int32_t)v10 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
    }
    v21 = 0;
    do {
        if (__builtin_expect(!!(v17 == 0), 0)) {
            sub_141922710(((struct s_1400f1680_0 *)(&g_149ab7d28)));
            v17 = *(uint32_u *)&g_149ab7d30;
        }
        v22 = *(uint32_u *)&g_149ab7d38 + 1;
        *(uint32_u *)&g_149ab7d38 = v22;
        if (__builtin_expect(!!(v22 == v17 && *(uint8_t *)&g_149ab7d3f != 0), 0)) {
            v23 = sub_1400f6200(v17);
            sub_141b0f0f0(((struct s_1400f1680_0 *)(&g_149ab7d28)), (uint32_t)v23);
            v17 = *(uint32_u *)&g_149ab7d30;
        }
        v24 = *(uint64_u *)&g_149ab7d28 + ((uint64_t)(v7 % v17) << 3);
        v25 = *(uint64_u *)v24;
        v26 = (struct s_1443b0420_35 *)sub_144f97130(24);
        if (v26 != NULL) {
            v27 = *(uint64_u *)(local_e8 + (v21 << 3) + 32);
            v26->f0x0_32 = v7;
            v26->f0x8_64 = v27;
            v26->f0x10_64 = v25;
        }
        v21 = v21 + 1;
        *(ptr_u *)v24 = v26;
    } while ((uint32_t)v10 != v21);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
}

void sub_1443b0660(struct s_1443b0660_0 *a1)
{
    struct s_1443b0660_32 *v1;
    struct s_1443b0660_33 *v2, *v10;
    uint8_t v3, v4, v5, v31;
    uint64_t v6, v7, v9, v15, v24, v29, v30;
    uint32_t v8, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v32, v33, v34;
    void *v14;
    struct s_1443b0660_34 *v23;
    struct s_1443b0660_35 *v35;
    uint8_t local_8c[8];
    uint8_t local_84[44];
    uint8_t local_58[24];

    v1 = (struct s_1443b0660_32 *)a1->f0x8_64;
    v2 = (struct s_1443b0660_33 *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = a1->f0xbd_8;
        if ((((v3 >> 1) | ~v3) & 1) != 0) {
            v4 = a1->f0xa0_8;
            v5 = v4;
            if (v4 == 0 && (int8_t)a1->f0xbc_8 >= 0) {
                if ((uint8_t)sub_141f8b900(v2->f0x0_32, v2->f0x4_32) != 0) {
                    v6 = sub_144fffb00(v2, ((void *)(v1->f0x40_64)), a1->f0x1c_32);
                    if ((uint32_t)v6 == -1) goto L_b31;
                    v7 = sub_144f13310(((struct s_1401107c0_0 *)(((char *)((void *)v1)) + 48)), (uint32_t)v6, 85);
                    if ((uint32_t)v7 == -1) goto L_b31;
                    sub_144f13260(((struct s_1401107c0_0 *)(((char *)((void *)v1)) + 48)), (uint32_t)v6, (uint32_t)v7, local_58, ((uint64_t)(local_84)), ((uint64_t)(local_8c)));
                    v8 = *(uint32_u *)local_8c;
                    sub_1443b0af0(a1, ((void *)(VCALL(a1, 3)(a1, *(uint32_u *)local_84, v8, 85))), v8);
                    return;
                }
            }
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if ((uint8_t)sub_142219590(((void *)(*(uint64_u *)(g_149ab7de0 + ((int64_t)(int8_t)a1->f0xb9_8 << 3))))) == 0) {
                    return;
                }
                sub_1443a62a0(a1);
                v5 = a1->f0xa0_8;
            }
        L_b31:
            if ((v5 & 1) != 0) {
                return;
            }
            sub_1443b0be0(a1);
            sub_141e09fb0(a1, 0); return;
        }
    }
    v9 = v1->f0x10_64;
    v1->f0x30_64 = v9;
    if (v9 == 0) {
        sub_145c1a980(a1, 0); return;
    }
    sub_1401107c0(((struct s_1401107c0_0 *)(((char *)((void *)v1)) + 48)));
    v10 = (struct s_1443b0660_33 *)v1->f0x30_64;
    if (v10 == NULL) {
        sub_145c1a980(a1, 0); return;
    }
    v11 = v10->f0x0_32;
    v12 = (uint32_t)sub_141f8b930(v11, v10->f0x4_32);
    if ((v12 | 2) != 3) {
        sub_145c1a980(a1, 0); return;
    }
    v13 = (uint32_t)sub_140110770(v11, v10->f0xc_32);
    v1->f0x58_32 = v13;
    if (v13 > v1->f0x24_32) {
        sub_145c1a980(a1, 0); return;
    }
    v14 = (void *)v1->f0x40_64;
    v15 = sub_144fffb00(v10, v14, a1->f0x1c_32);
    if ((uint32_t)v15 == -1) {
        sub_145c1a980(a1, 0); return;
    }
    *(uint32_u *)&local_84[16] = v12;
    v16 = (uint32_t)sub_141f8b970(v11, v14, (uint32_t)v15);
    if (v16 == 0) {
        sub_145c1a980(a1, 0); return;
    }
    *(uint64_u *)&local_84[20] = v13;
    *(ptr_u *)&local_84[28] = v1;
    *(ptr_u *)&local_84[36] = a1;
    *(uint64_u *)&local_84[4] = 0;
    *(uint32_u *)&local_8c[4] = 0;
    v17 = 0;
    v18 = 0xffffffff;
    v19 = 0;
    v20 = 0xffffffff;
    do {
        sub_144f13260(((struct s_1401107c0_0 *)(((char *)((void *)v1)) + 48)), (uint32_t)v15, v17, local_58, ((uint64_t)(local_84)), ((uint64_t)(local_8c)));
        v21 = *(uint32_u *)local_84;
        if (*(uint32_u *)local_58 != 85) {
            v18 = v21 < v18 ? v21 : v18;
            if (v21 > v19) {
                *(uint32_u *)&local_8c[4] = *(uint32_u *)local_8c;
                v19 = v21;
            }
        } else {
            *(uint64_u *)&local_84[4] = *(uint32_u *)local_8c;
            v20 = v21;
        }
        v22 = v17 + 1;
        v17 = v22;
    } while (v16 != v17);
    a1 = ((struct s_14010feb0_0 *)(*(ptr_u *)&local_84[36]));
    v23 = ((struct s_1443b0660_34 *)(*(ptr_u *)&local_84[28]));
    v24 = *(uint64_u *)&local_84[20];
    if (v20 == -1) {
        sub_145c1a980(a1, 0); return;
    }
    v25 = *(uint32_u *)&local_8c[4];
    v26 = (uint32_t)(v24 + 2047) & 0xfffff800;
    if (__builtin_expect(!!(*(uint32_u *)&local_84[16] != 3), 1)) {
        v27 = v18 >= v20 ? v20 : v18;
        v28 = (v19 > v20 ? v19 : v20) - v27 + (v19 < v20 ? *(uint32_u *)&local_84[4] : v25);
        *(uint64_u *)&local_58[8] = v26 + v23->f0x10_64;
        *(uint64_u *)&local_58[16] = v28;
        v23->f0x28_32 = v26 - (uint32_t)v24;
        v23->f0x5c_32 = v27;
        v23->f0x68_32 = v28;
        v29 = sub_1443b0aa0(*(uint32_u *)(a1->f0x8_64 + 44), a1->f0xb8_8, ((struct s_140001830_35 *)(local_58)), v27);
        if (__builtin_expect(!!((uint32_t)v29 == 1), 1)) {
            return;
        }
    } else {
        v30 = *(uint64_u *)&local_84[4];
        v31 = a1->f0xbd_8;
        v32 = v25 - v18 + v19;
        v33 = (uint32_t)(v30 + 2047) & 0xfffff800;
        if ((v31 & 1) != 0) {
            if ((v31 & 2) != 0) {
                return;
            }
            *(uint64_u *)&local_58[8] = v33 + (v26 + v23->f0x10_64);
            *(uint64_u *)&local_58[16] = v32;
            v34 = (uint32_t)sub_1443b0aa0(*(uint32_u *)(a1->f0x8_64 + 44), a1->f0xb8_8, ((struct s_140001830_35 *)(local_58)), v18);
            if (v34 != 1) {
                sub_145c1a980(a1, v34 == 2);
            }
            a1->f0xbd_8 = a1->f0xbd_8 | 2;
            return;
        }
        *(uint64_u *)&local_58[8] = v26 + v23->f0x10_64;
        *(uint64_u *)&local_58[16] = (uint32_t)v30;
        v29 = sub_1443b0aa0(*(uint32_u *)(a1->f0x8_64 + 44), a1->f0xb8_8, ((struct s_140001830_35 *)(local_58)), v20);
        if ((uint32_t)v29 == 1) {
            v35 = (struct s_1443b0660_35 *)v23->f0x30_64;
            v23->f0x28_32 = v26 - (uint32_t)sub_140110770(v35->f0x0_32, v35->f0xc_32);
            v23->f0x5c_32 = v18;
            v23->f0x60_32 = v20;
            v23->f0x64_32 = v33;
            v23->f0x68_32 = (uint32_t)v30 + v32;
            a1->f0xbd_8 = a1->f0xbd_8 | 1;
            return;
        }
    }
    sub_145c1a980(a1, (uint32_t)v29 == 2);
    return;
}

int32_t sub_1443b0aa0(uint32_t a1, int8_t a2, struct s_1443b0aa0_2 *a3, uint64_t a4)
{
    uint32_t v1;

    if ((uint16_t)a1 == 0xffff || a3->f0x10_64 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(sub_140b48a10(a1, a3, a4, *(uint64_u *)(g_149ab7da0 + ((int64_t)a2 << 3)), 8) == 0) + 1;
    }
    return v1;
}

void sub_1443b0af0(struct s_1443b0af0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9;

    if (a1->f0xa0_8 != 0) {
        return;
    }
    for (;;) {
    continue_1443b0b03:
        if (*(uint32_u *)&g_149ab7e44 != *(uint32_u *)&g_149ab7e48) {
            v1 = *(uint32_u *)&g_149ab7e40;
            v2 = v1 - 1;
            for (;;) {
                v3 = *(uint32_u *)&g_149ab7e44;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) goto continue_1443b0b4e;
                v6 = atomic_cas32((uint64_t)&g_149ab7e44, v3, v4);
                v7 = v3 == v6;
                v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
                if (v7) {
                    v9 = v8 & v2;
                    a1->f0xb9_8 = *(uint8_t *)(*(uint64_u *)&g_149ab7e58 + v9);
                    *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + (v9 << 2)) = v3 + v1;
                    break;
                }
            continue_1443b0b4e:
                if (v4 > v5) goto continue_1443b0b03;
            }
        }
        a1->f0x30_64 = (uint64_t)sub_1443b0d00;
        a1->f0x38_32 = 0;
        a1->f0x3c_16 = 1280;
        a1->f0x50_64 = (uint64_t)&g_1465f4580;
        a1->f0x58_64 = (uint64_t)a2;
        a1->f0x60_32 = a3;
        a1->f0x68_64 = ((int64_t)(int8_t)a1->f0xb9_8 << 3) + (uint64_t)g_149ab7de0;
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)a1)) + 48)));
        a1->f0xa0_8 = 1;
        a1->f0xbc_8 = a1->f0xbc_8 | 0x80;
        return;
    }
}

struct s_1443b0be0_16 *sub_1443b0be0(struct s_1443b0be0_0 *a1)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v8, v9, v10;
    void *v4;
    struct s_1443b0be0_32 *v5, *v6;
    struct s_1443b0be0_16 *v11;

    sub_1443b0420(a1);
    sub_1455946d0(a1);
    v1 = a1->f0xa8_32 + a1->f0x1c_32;
    v2 = *(uint32_u *)&g_149ab7d48;
    if (v2 == 0) {
        sub_141922710(((struct s_1400f1680_0 *)(&g_149ab7d40)));
        v3 = *(uint32_u *)&g_149ab7d48;
    } else {
        v4 = (void *)(*(uint64_u *)&g_149ab7d40 + ((uint64_t)(v1 % v2) << 3));
        v5 = ((struct s_1443b0be0_32 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            v3 = v2;
        } else {
            if (__builtin_expect(!!(v1 == v5->f0x0_32), 0)) {
                v6 = v5;
            } else {
                for (;;) {
                    v6 = (struct s_1443b0be0_32 *)v5->f0x10_64;
                    if (v6 == NULL) {
                        v3 = v2;
                        goto L_b7;
                    }
                    if (v1 == v6->f0x0_32) {
                        v4 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                    v5 = v6;
                }
            }
            *(uint64_u *)v4 = v6->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
            *(uint32_u *)&g_149ab7d50 = *(uint32_u *)&g_149ab7d50 - 1;
            v3 = *(uint32_u *)&g_149ab7d48;
        L_b7:
            if ((uint32_t)v3 == 0) {
                sub_141922710(((struct s_1400f1680_0 *)(&g_149ab7d40)));
                v3 = *(uint32_u *)&g_149ab7d48;
            }
        }
    }
    v7 = *(uint32_u *)&g_149ab7d50 + 1;
    *(uint32_u *)&g_149ab7d50 = v7;
    if (__builtin_expect(!!(v7 == (uint32_t)v3 && *(uint8_t *)&g_149ab7d57 != 0), 0)) {
        v8 = sub_1400f6200(v3);
        sub_141b0f0f0(((struct s_1400f1680_0 *)(&g_149ab7d40)), (uint32_t)v8);
        v3 = *(uint32_u *)&g_149ab7d48;
    }
    v9 = *(uint64_u *)&g_149ab7d40 + ((uint64_t)(v1 % (uint32_t)v3) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_1443b0be0_16 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x0_32 = v1;
        v11->f0x8_64 = (uint64_t)a1;
        v11->f0x10_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    return v11;
}

int8_t sub_1443b0d00(struct s_1443b0d00_0 *a1)
{
    sub_1443b0d40(((void *)(a1->f0x28_64)), (uint32_t)-((int32_t)a1->f0x30_32 >> 2), ((void *)(a1->f0x20_64)));
    SetEvent(((void *)(*(uint64_u *)a1->f0x38_64)));
    return 1;
}

void sub_1443b0d40(void *a1, uint32_t a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6, v7, v9, v11, v12, v13, v14;
    int32_t v4;
    void *v10;

    if (a3 == NULL) {
        return;
    }
    v1 = 52 / (int64_t)(int32_t)-a2;
    if ((int32_t)v1 != v1) __trap("de");
    v2 = *(uint32_u *)a1;
    v3 = (uint32_t)v1 * 0x9e3779b9 + 0xb54cda56;
    v4 = ~a2;
    if (a2 == -1) {
        for (;;) {
            v5 = *(uint32_u *)(((char *)(a1)) + ((int64_t)v4 << 2));
            v6 = (uint32_t)v2 - (((v5 ^ *(uint32_u *)(((char *)(a3)) + (v3 & 0xc)) ^ 0x5bcf38ad) + ((uint32_t)v2 ^ v3)) ^ (((v5 << 4) ^ ((uint32_t)v2 >> 3)) + ((uint32_t)(v2 << 2) ^ (v5 >> 5))));
            *(uint32_u *)a1 = v6;
            if (v3 == 0x9e3779b9) {
                return;
            }
            v2 = v6;
            v3 = v3 + 0x61c88647;
        }
    }
    do {
        v7 = v3 >> 2;
        v8 = (uint32_t)v4;
        v9 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v4 << 2));
        do {
            v10 = ((char *)(a1)) + (v8 << 2);
            v11 = *(uint32_u *)(((char *)(v10)) - 4);
            v12 = v9 - (((*(uint32_u *)(((char *)(a3)) + ((uint64_t)((v7 ^ (uint32_t)v8) & 3) << 2)) ^ v11 ^ 0x5bcf38ad) + ((uint32_t)v2 ^ v3)) ^ (((v11 << 4) ^ ((uint32_t)v2 >> 3)) + ((uint32_t)(v2 << 2) ^ (v11 >> 5))));
            *(uint32_u *)v10 = v12;
            v8 = v8 - 1;
            v2 = v12;
            v9 = v11;
        } while (v8 != 0);
        v13 = *(uint32_u *)(((char *)(a1)) + ((int64_t)v4 << 2));
        v14 = *(uint32_u *)a1 - (((v13 ^ *(uint32_u *)(((char *)(a3)) + ((uint64_t)(v7 & 3) << 2)) ^ 0x5bcf38ad) + (v12 ^ v3)) ^ (((v13 << 4) ^ (v12 >> 3)) + ((v12 << 2) ^ (v13 >> 5))));
        *(uint32_u *)a1 = v14;
        v3 = v3 + 0x61c88647;
        v2 = v14;
    } while (v3 != 0);
    return;
}

void sub_1443b0ea0(struct s_1443b0ea0_0 *a1)
{
    uint32_t v1, v2, v6, v7, v9;
    void *v3;
    struct s_1443b0ea0_32 *v4, *v5;
    uint64_t v8, v10, v11, v12;
    struct s_1443b0ea0_33 *v13;

    sub_1443b0420(a1);
    sub_1455946d0(a1);
    v1 = *(uint32_u *)&g_149ab7d48;
    if (v1 != 0) {
        v2 = a1->f0xa8_32;
        v3 = (void *)(*(uint64_u *)&g_149ab7d40 + ((uint64_t)(v2 % v1) << 3));
        v4 = ((struct s_1443b0ea0_32 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            if (__builtin_expect(!!(v2 == v4->f0x0_32), 0)) {
                v5 = v4;
            } else {
                for (;;) {
                    v5 = (struct s_1443b0ea0_32 *)v4->f0x10_64;
                    if (v5 == NULL) goto L_b7;
                    if (v2 == v5->f0x0_32) {
                        v3 = ((char *)((void *)v4)) + 16;
                        break;
                    }
                    v4 = v5;
                }
            }
            *(uint64_u *)v3 = v5->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            *(uint32_u *)&g_149ab7d50 = *(uint32_u *)&g_149ab7d50 - 1;
        }
    }
L_b7:
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab8080)));
    v6 = a1->f0xa8_32;
    v7 = *(uint32_u *)&g_149ab7d30;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_141922710(((struct s_1400f1680_0 *)(&g_149ab7d28)));
        v8 = *(uint32_u *)&g_149ab7d30;
    } else {
        v8 = v7;
    }
    v9 = *(uint32_u *)&g_149ab7d38 + 1;
    *(uint32_u *)&g_149ab7d38 = v9;
    if (__builtin_expect(!!(v9 == (uint32_t)v8 && *(uint8_t *)&g_149ab7d3f != 0), 0)) {
        v10 = sub_1400f6200(v8);
        sub_141b0f0f0(((struct s_1400f1680_0 *)(&g_149ab7d28)), (uint32_t)v10);
        v8 = *(uint32_u *)&g_149ab7d30;
    }
    v11 = *(uint64_u *)&g_149ab7d28 + ((uint64_t)(v6 % (uint32_t)v8) << 3);
    v12 = *(uint64_u *)v11;
    v13 = (struct s_1443b0ea0_33 *)sub_144f97130(24);
    if (v13 != NULL) {
        v13->f0x0_32 = v6;
        v13->f0x8_64 = (uint64_t)a1;
        v13->f0x10_64 = v12;
    }
    *(ptr_u *)v11 = v13;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab8080))); return;
}

void sub_1443b0fe0(struct s_1443b0fe0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8c_32, 1);
    return;
}

void sub_1443b0ff0(struct s_1443b0ff0_0 *a1)
{
    a1->f0xa8_32 = 0xffffffff;
    return;
}

void sub_1443b1000(struct s_1443b1000_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x98_32;
    a1->f0x10_64 = (uint64_t)sub_1443b0d00;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = 1280;
    a1->f0x30_64 = (uint64_t)&g_1465f4580;
    a1->f0x38_64 = a1->f0xa0_64;
    a1->f0x40_64 = v1;
    a1->f0x48_64 = ((int64_t)(int8_t)a1->f0xa8_8 << 3) + (uint64_t)g_149ab8150;
    sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)a1)) + 16))); return;
}

__regs_t sub_1443b1060(struct s_1443b1060_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm1;
    uint64_t rax;
    uint8_t v1;
    float v2;

    if (a1 == NULL) {
        return __regs(  rax,   xmm1);
    }
    do {
        v1 = a1->f0xc_8;
        if (v1 == 0) goto continue_b5;
        v2 = *(float_u *)(((char *)(a3)) + ((uint64_t)v1 << 2));
        if (v2 > 0.0f) {
            xmm1 = (uint128_t)as_u32(v2 + as_f32((uint32_t)xmm1));
        }
    continue_b5:
        a1 = (struct s_1443b1060_0 *)a1->f0x18_64;
    } while (a1 != NULL);
    rax = v1;
    return __regs(  rax,   xmm1);
}

int8_t sub_1443b1090(uint32_t a1)
{
    return (uint64_t)a1 - 1 < 10;
}

void sub_1443b10a0(struct s_1443b10a0_0 *a1, uint64_t a2)
{
    if (a1->f0x1c_32 == (uint32_t)a2) {
        if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(a1->f0x10_64)), a2) != 0) {
            sub_1443b10e0(((struct s_1443b10e0_0 *)(a1->f0x10_64)), a1->f0x1c_32);
            a1->f0x1c_32 = 0xffffffff;
        }
    }
    return;
}

void sub_1443b10e0(struct s_1443b10e0_0 *a1, uint32_t a2)
{
    if (((a1->f0xa8_32 == a2) & ((a1->f0xbc_8 & 0x10) == 0)) == 1) {
        a1->f0xb0_32 = a2;
    }
    return;
}

int8_t sub_1443b1110(struct s_1451ab760_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1451ab760(a1, a2);
        if ((uint32_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1443b1130(struct s_1443b1130_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    v1 = sub_144ed2960(((struct class_1465f4550 *)(a1->f0x10_64)), a1->f0x1c_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    return v1;
}

void sub_1443b1170(uint32_t a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)&g_14a924094;
    v2 = (v1 < 255 ? v1 : 255) - *(uint32_u *)&g_149ce112c;
    *(uint32_u *)&g_149ce1118 = a1 < v2 ? a1 : v2;
    return;
}

int32_t sub_1443b11a0(void)
{
    uint64_t rsi;
    uint64_t v1, v12;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    bool v10;

    v1 = (rsi & 0xffffffffffff0000) | 0xffff;
    v2 = *(uint32_u *)&g_149ce1144;
    v3 = *(uint32_u *)&g_149ce1148;
    for (;;) {
        if (v2 == v3) {
            return v1;
        }
        v4 = *(uint32_u *)&g_149ce1140;
        v5 = v4 - 1;
        for (;;) {
            v6 = *(uint32_u *)&g_149ce1144;
            v7 = v6 + 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_149ce1150 + ((uint64_t)(v6 & v5) << 2));
            if (v8 != v7) goto continue_1443b11f7;
            v9 = atomic_cas32((uint64_t)&g_149ce1144, v6, v7);
            v10 = v6 == v9;
            v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
            if (v10) {
                v12 = v11 & v5;
                v1 = *(uint16_u *)(*(uint64_u *)&g_149ce1158 + (v12 << 1));
                *(uint32_u *)(*(uint64_u *)&g_149ce1150 + (v12 << 2)) = v6 + v4;
                *(uint8_t *)(*(uint64_u *)&g_149ce1130 + v1) = 1;
                sub_1455348d0(((struct s_1455348d0_0 *)(v1 * 1472 + *(uint64_u *)&g_149ce1160)));
                break;
            }
        continue_1443b11f7:
            if (v7 > v8) goto continue_1443b11f9;
        }
        return v1;
    continue_1443b11f9:
        v2 = *(uint32_u *)&g_149ce1144;
        v3 = *(uint32_u *)&g_149ce1148;
    }
}

void sub_1443b1250(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149ce1124;
    *(uint32_u *)&g_149ce1124 = v1 + 1;
    if (v1 == 0) {
        *(uint32_u *)&g_149ce1d98 = 3;
        return;
    }
    return;
}

void sub_1443b1270(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149ce1d98;
    if (__builtin_expect(!!(v1 <= 3), 0)) {
        if (v1 != 2) {
            *(uint32_u *)&g_149ce1d98 = 2;
        }
    }
    return;
}

void sub_1443b1290(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149ce1124;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)&g_149ce1124 = v1 - 1;
        if (v1 == 1) {
            *(uint32_u *)&g_149ce1d98 = 1;
            return;
        }
    }
    return;
}

int8_t sub_1443b12d0(void)
{
    uint64_t v1;

    *(uint8_t *)&g_149ab806a = 0;
    *(ptr_u *)&g_149ab7fe0 = (void *)sub_14081caa0;
    *(uint32_u *)&g_149ab7fe8 = 0;
    *(uint16_u *)&g_149ab7fec = 4099;
    *(uint8_t *)&g_149ab7feb = 3;
    v1 = sub_141ad0ef0(((uint64_t)(sub_1443b1350)), 0, 0x10000, 1, 0xffffffff, 0xcdcf5f59, 0);
    *(uint64_u *)&g_149ab8050 = v1;
    return v1 != -1;
}

void sub_1443b1350(void)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_149ab806a;
    *(uint8_t *)&g_149ab8069 = 1;
    if (v1 == 0) {
        do {
            sub_1402a1be0(*(uint64_u *)&g_149ab8058, 1);
            sub_1450f6bb0(((struct class_1465e5e40 *)(&g_149ab7fe0)));
            v2 = *(uint64_u *)&g_149ab8060;
            *(uint8_t *)&g_149ab8068 = 0;
            sub_1402a1be0(v2, 1);
        } while (*(uint8_t *)&g_149ab806a != 1);
    }
    *(uint8_t *)&g_149ab8069 = 0;
    return;
}

void sub_1443b13c0(void)
{
    *(uint8_t *)&g_149ab806a = 1;
    sub_14000edd0();
    if (*(uint8_t *)&g_149ab8069 == 1) {
        do {
            Sleep(10);
        } while (*(uint8_t *)&g_149ab8069 != 0);
    }
    sub_145b32780(((void *)(*(uint64_u *)&g_149ab8050))); return;
}

void sub_1443b1400(void)
{
    uint32_t v1, v5, v7, v8, v12, v13;
    void *v2, *v9;
    int32_t v3, v10;
    uint8_t v4, v6, v11, v14;

    v1 = *(uint32_u *)&g_149ab806c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9246e8;
    if (v2 == NULL) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v4 | ((*(uint8_t *)(((char *)(v2)) + v3 + 188) & 0x12) != 0);
        v3 = v3 + 2152;
        v4 = v6;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (__builtin_expect(!!((v6 & 1) == 0), 0)) {
        return;
    }
    v7 = (uint32_t)sub_144e4ba80() + 0x3a98;
    do {
        Sleep(33);
        v8 = *(uint32_u *)&g_149ab806c;
        if (v8 == 0) break;
        v9 = *(ptr_u *)&g_14a9246e8;
        if (v9 == NULL) break;
        v10 = 0;
        v11 = 0;
        v12 = v8;
        do {
            v13 = (*(uint8_t *)(((char *)(v9)) + v10 + 188) & 0x12) != 0 ? 1 : (uint32_t)v11;
            v10 = v10 + 2152;
            v11 = v13;
            v12 = v12 - 1;
        } while (v12 != 0);
        v14 = (uint8_t)v13 & 1;
        if (v14 == 0) break;
    } while ((uint32_t)sub_144e4ba80() <= v7 && v14 != 0);
    return;
}

int8_t sub_1443b14c0(struct s_1443b14c0_0 *a1)
{
    if (a1 != NULL) {
        if (*(uint32_u *)(a1->f0x8_64 + 112) == 1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1443b14e0(void *a1, uint32_t a2)
{
    uint64_t rbx;
    uint8_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab80a0)));
    v1 = (a2 > 30) | *(uint8_t *)&g_149ab7e70;
    if ((v1 & 1) == 0) {
        *(uint32_u *)&g_149ab7e6c = a2;
        memcpy(&g_149ab7e74, a1, a2 * 12);
        *(uint32_u *)&g_149ab8078 = 0;
        *(uint8_t *)&g_149ab7e70 = 1;
    }
    v2 = ~v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab80a0)));
    return (rbx & 0xffffffffffffff00) | (v2 & 1);
}

void sub_1443b1560(void *a1, void *a2)
{
    uint64_t v1, v2, v9, v24, v34, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v50;
    uint32_t v3, v4, v5, v6, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v46, v53, v54, v55, v56, v57, v58, v61, v62;
    uint8_t v7;
    void *v8, *v15, *v18, *v44, *v48, *v49, *v51, *v52, *v59;
    bool v10;
    uint128_t v16, v60;

    v1 = sub_144fc21d0(a1, 0);
    v2 = sub_144fb5bf0(a2, 0xffffffff);
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = *(ptr_u *)&g_149ab7d78;
    v9 = *(uint32_u *)&g_149ab7d70;
    for (;;) {
        v10 = (uint32_t)v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v12 = v9 - 1;
            v13 = v6;
            for (;;) {
                v14 = v13 & v12;
                v15 = ((char *)(v8)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != (uint32_t)v1) goto continue_1443b1643;
                        v21 = (uint32_t)v9 << 4;
                        v22 = v20 | (v14 << 4);
                        if (v22 == v21) {
                            return;
                        }
                        v23 = v21 - 1;
                        v24 = v22;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v24 >> 4) * 272 + ((uint32_t)v24 & 0xf)))) {
                                return;
                            }
                            if (v23 != (uint32_t)v24) {
                                v24 = (uint32_t)(v24 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_1443b1643:
                        v25 = (v19 - 1) & v19;
                        v19 = v25;
                    } while (v19 != 0);
                }
                v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v26 != 0) break;
                v13 = v14 + 1;
            }
            v27 = *(uint32_u *)&g_149ab7d74;
            if (v27 != (uint32_t)v9 * 1392 / 100) {
                v28 = ctz32(v26);
                v29 = (uint32_t)v9 << 4;
                v30 = (v14 << 4) | v28;
                *(uint8_t *)(((char *)(v15)) + v28) = v7;
                *(uint32_u *)&g_149ab7d74 = v27 + 1;
                if (v30 == v29) {
                    v31 = v29;
                } else {
                    v32 = v30;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))), 1)) {
                            v31 = v32;
                            goto L_b35;
                        }
                        v33 = v32 + 1;
                        v32 = v33;
                    } while (v29 != v32);
                    v31 = v29;
                }
            L_b35:
                v34 = ((v31 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v31 >> 4) * 272);
                *(uint32_u *)(v34 + 16) = v1;
                *(uint64_u *)(v34 + 24) = v2;
                break;
            }
            v11 = v27;
        }
        v35 = v11 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = v41 >> 4;
        v43 = v42 * 272;
        v44 = (void *)sub_144d9c140(16, v43);
        *(ptr_u *)&g_149ab7d78 = v44;
        *(uint32_u *)&g_149ab7d70 = (uint32_t)(v41 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(((char *)(v44)) + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v44)) + v45 + 8) = 0x8080808080808080;
            v45 = v45 + 272;
        } while (v43 != v45);
        if (!v10) {
            v46 = v42 - 1;
            v47 = (uint64_t)(uint32_t)v9 * 272 + (uint64_t)v8;
            v48 = v8;
            do {
                v49 = ((char *)(v48)) + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b20;
                    v52 = ((char *)(v49)) + (v50 << 4);
                    v53 = *(uint32_u *)v52;
                    v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                    v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                    v56 = (v55 >> 16) ^ v55;
                    v57 = v56 >> 7;
                    for (;;) {
                        v58 = v57 & v46;
                        v59 = ((char *)(v44)) + (uint64_t)v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v57 = v58 + 1;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v56 & 0x7f;
                    *(uint128_u *)(((char *)(v59)) + (v62 << 4) + 16) = *(uint128_u *)v52;
                    *(uint8_t *)v51 = 128;
                continue_b20:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 272;
            } while ((uint64_t)v48 != v47);
        }
        if (v8 == NULL) {
            v8 = v44;
            v9 = (uint32_t)(v41 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v8)));
            v8 = *(ptr_u *)&g_149ab7d78;
            v9 = *(uint32_u *)&g_149ab7d70;
        }
    }
    return;
}

void sub_1443b18d0(void *a1)
{
    uint64_t v1, v3, v11, v17, v22, v23, v24, v28;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v14, v15, v18, v19, v20, v21, v26, v27;
    void *v6, *v12, *v16;
    uint128_t v13, v25;

    v1 = sub_144fc21d0(a1, 0);
    v2 = (uint32_t)sub_145f0be90((uint32_t)v1);
    if (v2 == -1) {
        return;
    }
    v3 = *(uint64_u *)(((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + *(uint64_u *)&g_149ab7d78) + 24);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (uint32_t)sub_145f0be90((uint32_t)v1);
    if (v4 == -1) {
        return;
    }
    v5 = *(uint32_u *)&g_149ab7d70;
    v6 = *(ptr_u *)&g_149ab7d78;
    v7 = v4 >> 4;
    v8 = v5 - 1;
    v9 = v7;
    v10 = v4 & 0xf;
    for (;;) {
        v11 = v7;
        v12 = ((char *)(v6)) + v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        v15 = v14 == 0 ? 16 : ctz32(v14);
        if (__builtin_expect(!!(v7 != v9), 0)) {
            if (v15 == 0) break;
            v16 = ((char *)(v12)) + 16;
            v17 = 0;
            while ((v18 = *(uint32_u *)v16, v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b, v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35, v21 = ((v20 >> 7) ^ (v20 >> 23)) & v8, v9 - v21 + (v9 < v21 ? v5 : 0) > (v7 < v21 ? v5 : 0) + (v7 - v21))) {
                v17 = v17 + 1;
                if (v15 == v17) {
                    v22 = v15;
                    goto L_b16;
                }
                v16 = ((char *)(v16)) + 16;
            }
            v23 = v10;
            v24 = (uint64_t)v9 * 272 + (uint64_t)v6;
            *(uint8_t *)(v23 + v24) = *(uint8_t *)(((char *)(v12)) + v17);
            *(uint128_u *)((v23 << 4) + v24 + 16) = *(uint128_u *)v16;
            v25 = *(uint128_t *)v12;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v22 = v26 == 0 ? 16 : ctz32(v26);
        } else {
            v22 = v15;
            v17 = v10;
        }
        v27 = v22 - 1;
        if (v27 != (uint32_t)v17) {
            v28 = (uint32_t)v17;
            *(uint8_t *)(((char *)(v12)) + v28) = *(uint8_t *)(((char *)(v12)) + v27);
            *(uint128_u *)(((char *)(v12)) + (v28 << 4) + 16) = *(uint128_u *)(((char *)(v12)) + ((uint64_t)v27 << 4) + 16);
            v9 = v11;
            v10 = v27;
        } else {
            v9 = v11;
            v10 = v17;
        }
    L_b16:
        if ((uint32_t)v22 != 16) break;
        v7 = (v7 + 1) & v8;
    }
    *(uint8_t *)(((char *)(v6)) + (uint64_t)v9 * 272 + v10) = 128;
    *(uint32_u *)&g_149ab7d74 = *(uint32_u *)&g_149ab7d74 - 1;
    return;
}

void *sub_1443b1ab0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1443b1ab0_32 *v3;

    v1 = *(uint32_u *)&g_149ab7d48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2 + a1;
    v3 = ((struct s_1443b1ab0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ab7d40 + ((uint64_t)(v2 % v1) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_1443b1ab0_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}

int32_t sub_1443b1b00(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_149ab7e70 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_149ab7e6c;
    }
    return v1 + *(uint32_u *)&g_149ab7fdc;
}

void sub_1443b1b20(uint8_t a1)
{
    if (*(uint8_t *)&g_146cee0ac != a1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
        *(uint8_t *)&g_146cee0ac = a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8))); return;
    }
    return;
}

void sub_1443b1b60(struct s_1443b1b60_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b3:
            v4 = v4 + 64;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x38_16 = 0;
    return;
}

void sub_1443b1be0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13;
    void *v2, *v11, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v6, v12, v14, v15;
    struct s_1443b1be0_32 *v7;
    bool v9;

    v1 = *(uint32_u *)&g_149ab80e0;
    v2 = *(ptr_u *)&g_149ab80e8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_1443b1be0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            sub_1443b1b60(((struct s_1443b1b60_0 *)(v7->f0x8_64)));
            if (v4 == v3) {
                v8 = v3;
                goto continue_b17;
            }
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto continue_b17;
                v8 = v8 + 1;
            }
            v8 = v3;
        continue_b17:
            v10 = *(uint32_u *)&g_149ab80e0;
            v11 = *(ptr_u *)&g_149ab80e8;
            v12 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1443b1be0_32 *)(v12 + 16);
            v4 = v8;
        } while (v12 != (uint64_t)(v10 & 0xfffffff) * 272 + (uint64_t)v11);
        v13 = v10;
        v2 = v11;
    } else {
        v13 = v1;
    }
    if (v13 == 0) {
        *(uint32_u *)&g_149ab80e4 = 0;
        return;
    }
    v14 = (uint64_t)v13 * 272;
    v15 = 0;
    do {
        v16 = ((char *)(v2)) + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v16)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v16)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v16)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v16)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v16)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v16)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v16)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v16)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v16)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v16)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v16)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v16)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v16)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v16)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v16)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 272;
    } while (v14 != v15);
    *(uint32_u *)&g_149ab80e4 = 0;
    return;
}

int8_t sub_1443b1e00(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint32_t)a2 << 6;
    v2 = ((char *)(a1)) + v1;
    if (a2 == 0) {
        return a1 != v2;
    }
    do {
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + 16) + 8) + 24) == a3) {
            return a1 != v2;
        }
        a1 = ((char *)(a1)) + 64;
        v1 = v1 - 64;
    } while (v1 != 0);
    a1 = v2;
    return a1 != v2;
}

int16_t sub_1443b1e40(void)
{
    uint16_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e25d58)));
    v1 = *(uint16_u *)&g_149e25d50;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e25d58)));
    return v1;
}

uint64_t sub_1443b1e70(struct s_144e665b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    sub_14068bfd0(&local_20, a2, &local_1c, 0, 0, 1);
    if (local_1c != 1) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_144e665b0(a1, local_20, a3, 0, 0)));
    }
    return v1;
}

uint64_t sub_1443b1ee0(uint64_t a1)
{
    uint64_t local_20;
    uint32_t local_18;

    sub_145213fe0(a1, a1 >> 32, ((struct s_140196350_32 *)(&local_20)));
    sub_145213ee0(((struct s_140196350_32 *)(&local_20)), ((struct s_140196350_32 *)(&local_18)));
    if (local_18 - 1 > 0xfffffffc) {
        return 0;
    }
    return sub_1443b1e70(((struct s_140c66920_0 *)(&g_149e25d40)), local_20, 0xffffffff);
}

void sub_1443b1f40(uint64_t a1, void *a2, void *a3)
{
    uint32_t local_34;
    uint8_t local_30[24];

    *(ptr_u *)local_30 = (void *)&g_1465f4f18;
    *(uint32_u *)&local_30[8] = 0;
    *(uint64_u *)&local_30[16] = 0;
    local_34 = 0;
    sub_14068c2c0(a1, local_30, &local_34);
    *(uint32_u *)a2 = *(uint32_u *)&local_30[8];
    *(uint64_u *)a3 = *(uint64_u *)&local_30[16];
    return;
}

int8_t class_1465f4f18::vf1(uint32_t a2, struct s_1443b1f90_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint32_t local_14;

    if (a2 == 12) {
        v1 = a3->f0x4_32;
        this->f0x8_32 = v1;
    } else if (a2 == 16) {
        a3 = ((struct s_1443b1f90_2 *)(((char *)((void *)a3)) + 2));
    } else {
        if (__builtin_expect(!!(a2 != 32), 0)) {
            return 0;
        }
        v2 = a3->f0x39_32;
        a3 = ((struct s_1443b1f90_2 *)(((char *)((void *)a3)) + 53));
        this->f0x8_32 = v2;
    }
    v3 = a3->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    sub_145367850(&local_14, v3);
    v4 = local_14;
    if (__builtin_expect(!!(v4 > 0xfffffffd), 0)) {
        return 0;
    }
    v5 = ((uint64_t)(sub_145366470(v4)));
    this->f0x10_64 = v5;
    return 1;
}

void sub_1443b1ff0(void)
{
    if (*(uint8_t *)&g_149ab80f0 == 1) {
        sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(5))));
        *(uint8_t *)&g_149ab80f0 = 0;
    }
    return;
}

int32_t sub_1443b2020(struct s_1443b2020_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&g_149ab80f4, 1);
    v2 = v1 + 1;
    a1->f0x10_32 = v2;
    return v2;
}

struct class_1465f4590 *class_1465f4590::ctor(uint32_t a2)
{
    void *v1, *v3, *v4;
    uint8_t v2;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1465f4590_vtbl *)((void *)&g_1465f4590));
    *(uint128_u *)v1 = 0;
    this->f0x1c_64 = 0;
    v2 = (this->f0x44_8 & 0xf8) | 4;
    this->f0x24_8 = (this->f0x24_8 & 0xf8) | 4;
    this->f0x18_32 = 0xffffffff;
    v3 = ((char *)((void *)this)) + 40;
    *(uint128_u *)v3 = 0;
    this->f0x3c_64 = 0;
    this->f0x44_8 = v2;
    this->f0x38_32 = 0xffffffff;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    v4 = (void *)sub_140c8a070(a2);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   != 0) {
            this->f0x48_64 = (uint64_t)v4;
        }
    }
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return this;
}

void sub_1443b20e0(struct s_1443b20e0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        ((fn_t)v1)(a1->f0x3c_32, a1);
        a1->f0x28_64 = 0;
        a2 = (uint32_t)a2;
    }
    sub_1420cdfb0(((struct class_1461d7230 *)(a1)), a2); return;
}

void sub_1443b2120(void)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    void *v4, *v8;

    v1 = *(uint32_u *)&g_14759a33c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14759a340 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_14759a338 = 21;
    v5 = *(uint32_u *)&g_14759a3ec;
    if (v5 == 0) {
        *(uint64_u *)&g_14759a3e8 = 12;
        return;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(g_14759a3f0 + v7);
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    *(uint64_u *)&g_14759a3e8 = 12;
    return;
}

void *sub_1443b21c0(struct s_1443b21c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1443b21c0_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140082520_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 16)));
        if (v4 != NULL && v4->f0x50_32 == 0) {
            return (void *)v4;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}

void *sub_1443b21f0(struct s_1443b21f0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1443b21f0_32 *v1;
    struct s_1443b21f0_33 *v2;
    bool v3, v6;
    uint16_t v4, v5;

    v1 = (struct s_1443b21f0_32 *)VCALL(a1, 2)(a1, a2, ((char *)((void *)a1)) + 16, a1->f0xc_32, a4);
    if (a3 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1443b21f0_33 *)VCALL(a1, 2)(a1, (uint32_t)a2, ((char *)((void *)a1)) + 192, a1->f0xbc_32, a4);
    }
    v3 = v1 == NULL;
    if (__builtin_expect(!!(!v3 && v2 == NULL), 0)) {
        return (void *)v1;
    }
    if (__builtin_expect(!!(v1 == NULL && v2 != NULL), 1)) {
        return (void *)v2;
    }
    if (v3 || v2 == NULL) {
        return NULL;
    }
    v4 = v1->f0x40_16;
    v5 = v2->f0x40_16;
    if (v5 != v4) {
        v6 = v5 < v4;
    } else {
        v6 = v2->f0x42_16 < v1->f0x42_16;
    }
    return v6 ? (void *)v2 : (void *)v1;
}

void *sub_1443b2290(struct s_1443b2290_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1443b2290_32 *v4;

    v1 = a1->f0xbc_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1443b2290_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 192)));
        if (v4 != NULL && v4->f0x50_32 == 0) {
            if ((uint8_t)sub_1443b14c0(((struct s_1443b14c0_0 *)(v4->f0x48_64))) != 0) {
                return (void *)v4;
            }
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}
