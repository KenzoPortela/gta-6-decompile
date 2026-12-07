#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/text/text_1412e5b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4a40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc80.h"
#include "americas/src/sub_story/game/network/network_141de8cf0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_1436e7590.h"
#include "americas/src/sub_story/game/script/script_143c25270.h"
#include "americas/src/sub_story/game/system/system_144556840.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_145bee080(struct s_145bee410_1 *a1, struct s_145bee080_1 *a2)
{
    struct s_145bee080_32 *v1;
    uint64_t v2, v3, v10, v18;
    struct s_145bee080_36 *v4;
    uint8_t v5;
    struct s_145bee080_37 *v6;
    uint32_t v7, v14, v15, v17, v19, v20, v22, v27;
    struct s_145bee080_33 *v8;
    struct s_144fa46c0_1 *v9;
    struct s_144fa46c0_0 *v11;
    struct s_142feecc0_0 *v12;
    struct s_145bee080_38 *v13;
    struct s_145bee410_1 *v16;
    struct s_145bee080_34 *v21;
    struct s_145bee080_39 *v23;
    bool v24;
    struct s_145bee080_40 *v25;
    struct s_141bdfc80_1 *v26;
    uint128_t local_338;
    uint32_t local_31c;
    uint8_t local_318[52];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_278[8];
    uint8_t local_268[168];

    sub_145071840(((struct s_1400ff690_0 *)(local_318)));
    sub_145bee410(((struct s_1400ff690_0 *)(local_318)), a1, 1);
    v1 = (struct s_145bee080_32 *)sub_144fa4640(*(uint32_u *)&local_318[40]);
    sub_145bee630(((struct s_145bee630_0 *)(local_278)), ((struct s_145bee630_1 *)(a2)));
    *(uint32_u *)&local_268[160] = a2->f0x0_32;
    v2 = a2->f0xc_64;
    v3 = a2->f0x14_64;
    *(uint64_u *)local_2b8 = v2;
    *(uint64_u *)&local_2b8[8] = v3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (struct s_145bee080_36 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_2b8)));
        if (v4 != NULL) {
            v5 = v4->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[164] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
    }
    v8 = ((struct s_140d0dc50_0 *)(*(ptr_u *)&g_14ab7f650));
    v9 = (struct s_144fa46c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x238_64)), v8->f0x240_16, a2->f0x4_32);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = sub_142f87dd0(*(uint32_u *)&local_278[4]);
        v9 = (struct s_144fa46c0_1 *)sub_140d0dc50(v8, v1, (uint32_t)v10, 0);
        *(ptr_u *)&local_268[152] = v9;
        if (v9 == NULL) goto L_b4;
    } else {
        *(ptr_u *)&local_268[152] = v9;
    }
    if (__builtin_expect(!!(sub_144dd0bd0(*(uint32_u *)&local_318[40]) != 0), 0)) {
        if (*(uint32_u *)&local_318[48] == 0) {
            v11 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            local_338 = 0;
            v13 = (struct s_145bee080_38 *)sub_144fa46c0(v11, v9, v12, v1, __unset(stack_28), __unset(stack_30));
            if (v13 != NULL) {
                v14 = v13->f0x74_32;
                if (v14 != 0) {
                    local_2c8 = 0;
                    v15 = *(uint32_u *)&local_318[40];
                    sub_1410ea530(((struct s_1400ff690_0 *)(local_318)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v15))), v14, &local_2c8);
                }
            }
        }
    }
L_b4:
    v16 = ((struct s_144556910_0 *)(((char *)((void *)a2)) + 32));
    local_2d8 = *(uint128_t *)v16;
    v17 = a2->f0x44_32;
    sub_145bee410(((struct s_1400ff690_0 *)(local_268)), ((struct s_144556910_0 *)((uint8_t)sub_145bee610(&local_2d8, v17) != 0 ? (uint64_t)v16 : (uint64_t)a1)), 0);
    v18 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_268)))));
    v19 = a2->f0x54_32;
    if (__builtin_expect(!!(((uint8_t)((v19 & 4) >> 2) & (uint8_t)v18) == 1), 0)) {
        sub_1436e7590(((struct s_1436e7590_0 *)(local_278)), a2->f0x50_32);
    }
    if (((uint8_t)v19 & 1) != 0) {
        *(uint8_t *)local_278 = *(uint8_t *)local_278 | 0x40;
    }
    if (((uint8_t)v19 & 2) != 0) {
        *(uint8_t *)&local_278[1] = *(uint8_t *)&local_278[1] | 0x10;
    }
    v20 = a2->f0x60_32;
    v21 = (struct s_145bee080_34 *)sub_141de8cf0(((struct s_1404e9720_34 *)(local_318)), ((struct s_140c882b0_1 *)(local_278)), v20 != 0 ? v20 : 0x5d040c4d);
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v22 = 0;
    } else {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v23 = (struct s_145bee080_39 *)sub_1450da490(v1->f0x9c_32);
            v24 = v23 == NULL;
            if (v24 || (v23->f0x10_8 & 0x20) == 0) {
                v25 = (struct s_145bee080_40 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
                if (v25 != NULL) {
                    v26 = (struct s_141bdfc80_1 *)v25->f0x138_64;
                    if (v26 != NULL && (v24 || (v23->f0x230_64 == 0 && v23->f0x248_32 == 0 && v23->f0x260_32 == 0 && v23->f0x278_32 == 0))) {
                        sub_141bdfc80(v1, v26);
                    }
                }
            }
        }
        v21->f0x88_8 = v21->f0x88_8 | 1;
        ((struct class_146309740 *)((struct class_146309740 *)local_2b8))->ctor(v21);
        v27 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_2b8);
        v21->f0x248_32 = v27;
        sub_144f61e80(&local_31c);
        v21->f0x24c_32 = *(uint32_u *)(((char *)(sub_144f61f30(local_31c))) + 696);
        v22 = v27;
    }
    return v22;
}

void sub_145bee410(struct s_145bee410_0 *a1, struct s_145bee410_1 *a2, uint8_t a3)
{
    uint128_t v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v8, v10, v12;
    struct s_1406e2d90_0 *v7, *v9, *v11, *v13;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x24_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    local_98 = v1;
    if ((uint8_t)sub_145bee610(&local_98, v2) == 0) {
        return;
    }
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v5 = v2 - 2;
        if (__builtin_expect(!!(v5 > 3), 1)) {
            a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (a3 ^ 1);
            return;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = ((uint64_t)v4 << 32) | v3;
            *(uint64_u *)local_a8 = v6;
            *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
            if (v6 != 0) {
                v7 = (struct s_1406e2d90_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_a8)));
                if (v7 != NULL) {
                    sub_1406e2d90(v7, 0);
                    sub_140fc9250(a1, v7);
                }
            }
            break;
        case 1:
            v8 = ((uint64_t)v4 << 32) | v3;
            *(uint64_u *)local_a8 = v8;
            *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
            if (v8 != 0) {
                v9 = (struct s_1406e2d90_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_a8)));
                if (v9 != NULL) {
                    sub_1406e2d90(v9, 0);
                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    sub_1411cb400(a1, v9, &local_68);
                }
            }
            break;
        case 2:
            v10 = ((uint64_t)v4 << 32) | v3;
            *(uint64_u *)local_a8 = v10;
            *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
            if (v10 != 0) {
                v11 = (struct s_1406e2d90_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_a8)));
                if (v11 != NULL) {
                    sub_1406e2d90(v11, 0);
                    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    sub_1410ea530(a1, v11, a2->f0x20_32, &local_78);
                }
            }
            break;
        case 3:
            v12 = ((uint64_t)v4 << 32) | v3;
            *(uint64_u *)local_a8 = v12;
            *(uint64_u *)&local_a8[8] = (uint64_t)(v1 >> 64);
            if (v12 != 0) {
                v13 = (struct s_1406e2d90_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_a8)));
                if (v13 != NULL) {
                    sub_1406e2d90(v13, 0);
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    sub_141028e90(a1, v13, a2->f0x20_32, &local_88);
                }
            }
            break;
        default:
            __unreachable();
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        sub_1411cb440(((struct s_1401013c0_1 *)(a1)), &local_58);
    }
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (a3 ^ 1);
    return;
}

int8_t sub_145bee610(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!(a2 - 2 < 4), 0)) {
            if (*(uint128_t *)a1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

struct s_145bee630_0 *sub_145bee630(struct s_145bee630_0 *a1, struct s_145bee630_1 *a2)
{
    uint8_t local_58[32];

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_32 = 4;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x50_32 = 0x40c90fdb;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0x1ffff00000000;
    a1->f0xb8_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3f800000;
    a1->f0xf0_32 = 0xbf800000;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_58[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = *(uint128_u *)local_58;
    a1->f0x108_64 = *(uint64_u *)&local_58[16];
    a1->f0x110_64 = *(uint64_u *)&local_58[24];
    a1->f0x118_32 = 0x1ffff;
    a1->f0x120_64 = 0;
    a1->f0x128_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_58[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = *(uint128_u *)local_58;
    a1->f0x140_64 = *(uint64_u *)&local_58[16];
    a1->f0x148_64 = *(uint64_u *)&local_58[24];
    a1->f0x150_32 = 0x1ffff;
    a1->f0x158_64 = 0;
    a1->f0x160_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_58[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = *(uint128_u *)local_58;
    a1->f0x178_64 = *(uint64_u *)&local_58[16];
    a1->f0x180_64 = *(uint64_u *)&local_58[24];
    a1->f0x188_32 = 0x1ffff;
    a1->f0x190_64 = 0;
    a1->f0x198_8 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1c0_8 = 0;
    a1->f0x1c4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_8 = a2->f0x58_8;
    a1->f0x1e4_32 = a2->f0x5c_32;
    a1->f0x1e8_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 496)));
    a1->f0x230_32 = 1;
    return a1;
}
