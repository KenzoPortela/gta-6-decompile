#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/scene/scene_141522a60.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe780.h"
#include "americas/src/sub_story/game/network/network_14226d330.h"
#include "americas/src/sub_story/game/peds/peds_14226f470.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/peds/peds_1437e9f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"

void sub_142b1d770(uint32_t a1, uint32_t a2)
{
    sub_142b1d780(a1, a2); return;
}

void sub_142b1d780(uint32_t a1, uint32_t a2)
{
    struct s_14178ee90_0 *v1;

    v1 = (struct s_14178ee90_0 *)sub_1454dcdb0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14178ee90(v1, a2, 0); return;
}

void sub_142b1d7b0(struct s_142b1d7b0_0 *a1, uint32_t a2)
{
    sub_14025cfe0(a1);
    a1->f0x0_32 = a2;
    a1->f0x10_32 = *(uint32_u *)&g_14ab73138;
    return;
}

void sub_142b1d7e0(struct s_142b1d7e0_0 *a1, struct s_142b1d7e0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_142b1d7e0_32 *v2;
    uint32_t v3;

    sub_14025cfe0(a1);
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x8_32 = a3;
    a1->f0x10_32 = *(uint32_u *)&g_14ab73138;
    return;
}

void sub_142b1d850(struct s_142b1d850_0 *a1, struct s_142b1d7e0_1 *a2, uint32_t a3)
{
    sub_142b1d7e0(a1, a2, a3);
    a1->f0x10_32 = *(uint32_u *)&g_14ab73138;
    return;
}

uint64_t sub_142b1d870(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_142b1d870_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                return ((uint64_t)(sub_1454dcdb0(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156))));
            }
        }
    }
    return 0;
}

void sub_142b1d8e0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_140c1c360_0 *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = (struct s_140c1c360_0 *)sub_142b1d870(a1);
    if (v1 != NULL) {
        sub_140c1b710(&local_24, a3);
        v2 = ((uint64_t)(sub_140c37410(v1, local_24)));
        if (v2 != 0) {
            *(uint8_t *)(v2 + 50) = a2;
            *(uint8_t *)(v2 + 55) = 1;
            sub_140c1c360(v1);
        }
    }
    return;
}

void sub_142b1d940(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_140c1c360_0 *v1;
    struct s_142b1d940_32 *v2;
    uint32_t local_24;

    v1 = (struct s_140c1c360_0 *)sub_142b1d870(a1);
    if (v1 != NULL) {
        sub_140c1b710(&local_24, a3);
        v2 = (struct s_142b1d940_32 *)sub_140c37410(v1, local_24);
        if (v2 != NULL) {
            v2->f0x34_16 = ((uint32_t)a2 << 8) + 1;
            v2->f0x37_8 = 1;
            sub_140c1c360(v1);
        }
    }
    return;
}

void sub_142b1d9a0(uint32_t a1, uint8_t a2)
{
    struct s_140c1c360_0 *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (struct s_140c1c360_0 *)sub_142b1d870(a1);
    if (v1 != NULL) {
        sub_140c1b710(&local_1c, 0x317c5d7);
        v2 = ((uint64_t)(sub_140c37410(v1, local_1c)));
        if (v2 != 0) {
            *(uint8_t *)(v2 + 51) = a2;
            *(uint8_t *)(v2 + 55) = 1;
            sub_140c1c360(v1);
        }
    }
    return;
}

void sub_142b1d9f0(struct s_142b1d680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140c1b770_0 *v2;
    uint8_t local_28[16];

    v1 = (uint32_t)sub_142b1d680(a1);
    if (v1 != 0) {
        sub_144ec8b40();
        v2 = (struct s_140c1b770_0 *)sub_140c1a850(sub_140c1a840(), v1);
        if (v2 != NULL) {
            sub_140c1ac80(((struct s_14001b020_1 *)(local_28)), a2);
            sub_140c1b770(v2, ((struct s_140004ce0_1 *)(local_28)));
            sub_140c1b950(local_28);
        }
    }
    return;
}

void sub_142b1da50(struct s_142b1d680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140c1ba00_0 *v2;

    v1 = (uint32_t)sub_142b1d680(a1);
    if (v1 != 0) {
        sub_144ec8b40();
        v2 = (struct s_140c1ba00_0 *)sub_140c1a850(sub_140c1a840(), v1);
        if (v2 != NULL) {
            sub_140c1ba00(v2, a2, 0); return;
        }
    }
    return;
}

void sub_142b1daa0(struct s_142b1d680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140c1bb10_0 *v2;

    if (a2 != 0) {
        v1 = (uint32_t)sub_142b1d680(a1);
        if (v1 != 0) {
            sub_144ec8b40();
            v2 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), v1);
            if (v2 != NULL) {
                sub_140c1bb10(v2, a2); return;
            }
        }
    }
    return;
}

uint128_t sub_142b1daf0(void *a1, float a2)
{
    uint128_t v1, v3, v6, v7, v8, v9, v12;
    struct s_144f1d350_0 *v2;
    int32_t v4, v5;
    float v10, v11;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_144f1d350_0 *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
    local_38 = v1;
    sub_144f1d2e0(v2, local_58, ((struct s_140005a50_0 *)(&local_38)));
    v3 = (uint128_t)as_u32(a2);
    local_48 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 192), v1);
    sub_144f1d2e0(v2, local_68, ((struct s_140005a50_0 *)(&local_48)));
    v4 = *(uint32_u *)&g_1499fecf8;
    v5 = *(uint32_u *)&g_1499fecfc;
    if (((v5 < 1) | (v4 < 1)) == 0) {
        v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)(uint32_t)v4, (uint32_t)v5, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        *(uint64_u *)local_58 = v_fmul32x4((uint128_t)*(uint64_u *)local_58, v6);
        *(uint64_u *)local_68 = v_fmul32x4((uint128_t)*(uint64_u *)local_68, v6);
        v7 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_58), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    } else {
        v12 = 0xbf800000;
    }
    return v12;
}

uint64_t sub_142b1dc50(struct class_1465a8b10 *a1, struct s_142b1dc50_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144edc640(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 66, 1, 1, 1, 1, 5);
        return ((uint64_t)(sub_144edc640(a2->f0x9c_32)));
    }
    return v1;
}

uint64_t sub_142b1dcc0(struct s_142b1dcc0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(g_14abbf42a + v2);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return v7 + v5 * *(uint64_u *)(v6 + 8);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

void sub_142b1dd60(struct s_142b1dd60_0 *a1)
{
    struct s_140cb6c30_0 *v1;

    v1 = (struct s_140cb6c30_0 *)a1->f0x18_64;
    if ((uint8_t)sub_1454b2fb0(v1) != 0) {
        sub_140cb6c30(v1, 0xffffffff);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_142b1dda0(uint32_t a1)
{
    struct s_142b1dda0_33 *v1;
    uint64_t v2, v5, v9, v13, v19, v23;
    void *v3, *v7, *v18, *v22;
    uint32_t v4, v8, v12, v14, v16, v21;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v10;
    struct s_142b1dda0_32 *v11, *v17;
    struct s_140cb6c30_0 *v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v24;

    if (!(a1 == 1)) {
        if (a1 != 8) {
            return;
        }
        v11 = ((struct s_142b1dda0_32 *)(*(ptr_u *)&g_147bdbff8));
        v12 = v11->f0x24_32;
        if (v12 != 0) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = ((struct s_140c29c10_0 *)(*(ptr_u *)(v11->f0x28_64 + (v13 << 3))));
                if ((uint8_t)sub_1454b2fb0(v15) != 0) {
                    sub_140cb6c30(v15, 0xffffffff);
                    v14 = v11->f0x24_32;
                }
                v13 = v13 + 1;
            } while (v13 < v14);
            v11 = ((struct s_142b1dda0_32 *)(*(ptr_u *)&g_147bdbff8));
        }
        v16 = v11->f0x4_32;
        if (v16 == 0) {
            v17 = v11;
        } else {
            v18 = (void *)v11->f0x8_64;
            v19 = (uint64_t)v16 << 3;
            do {
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                if (v20 != NULL) {
                    sub_1450cb0e0(v20, v18);
                }
                *(uint64_u *)v18 = 0;
                v18 = ((char *)(v18)) + 8;
                v19 = v19 - 8;
            } while (v19 != 0);
            v17 = ((struct s_142b1dda0_32 *)(*(ptr_u *)&g_147bdbff8));
        }
        v11->f0x4_32 = 0;
        v17->f0x24_32 = 0;
        v21 = v17->f0x14_32;
        if (v21 == 0) {
            v17->f0x14_32 = 0;
            return;
        }
        v22 = (void *)v17->f0x18_64;
        v23 = (uint64_t)v21 << 3;
        do {
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, v22);
            }
            *(uint64_u *)v22 = 0;
            v22 = ((char *)(v22)) + 8;
            v23 = v23 - 8;
        } while (v23 != 0);
        v17->f0x14_32 = 0;
    } else {
        v1 = ((struct s_142b1dda0_33 *)(*(ptr_u *)&g_147bdbff8));
        if (v1 == NULL) {
            *(uint64_u *)&g_147bdbff8 = 0;
            return;
        }
        v1->f0x24_32 = 0;
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v3 = (void *)v1->f0x18_64;
        v4 = v1->f0x14_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            do {
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, v3);
                }
                *(uint64_u *)v3 = 0;
                v3 = ((char *)(v3)) + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
            v3 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v7 = (void *)v1->f0x8_64;
        v8 = v1->f0x4_32;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 3;
            do {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v7);
                }
                *(uint64_u *)v7 = 0;
                v7 = ((char *)(v7)) + 8;
                v9 = v9 - 8;
            } while (v9 != 0);
            v7 = (void *)v1->f0x8_64;
        }
        v1->f0x4_32 = 0;
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        *(uint64_u *)&g_147bdbff8 = 0;
    }
    return;
}

int32_t sub_142b1df80(struct s_144fa06b0_0 *a1, uint32_t a2, uint8_t a3)
{
    return sub_142b1dfb0(a1, a2, 0, 0, 0, 0, a3);
}

int32_t sub_142b1dfb0(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_142b1e080_2 *a3, struct s_1450caf90_0 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint32_t v4;
    struct s_142b1dfb0_32 *v5;
    struct class_1461976a0 *v6;
    uint64_t local_30;

    if (((a2 != 0) & (uint8_t)sub_145311e80(a1)) != 1) {
        return 0;
    }
    v1 = a6;
    v2 = a5;
    v3 = a7;
    local_30 = 0;
    sub_142b1e080(&local_30, a1, a3, a4, 0, v2, v1, 1, v3);
    if (local_30 == 0) {
        v4 = 0;
    } else {
        sub_144ec8b40();
        v5 = (struct s_142b1dfb0_32 *)sub_140c1c150(sub_140c1a840(), a2, &local_30);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x140_32;
        }
        v6 = (struct class_1461976a0 *)local_30;
        if (v6 != NULL) {
            v6->vt->vf4(v6, 1);
            v4 = v4;
        }
    }
    return v4;
}

void sub_142b1e080(void *a1, struct s_144fa06b0_0 *a2, struct s_142b1e080_2 *a3, struct s_1450caf90_0 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v11, v17;
    void *v2, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15;
    uint32_t v3;
    uint128_t v4, v6;
    struct class_1461976a0 *v10, *v19;
    uint64_t v16;
    float v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    if (a3 != NULL) {
        v2 = (void *)a3->f0x18_64;
        if (v2 != NULL) {
            v3 = a3->f0x14_32;
            if (a8 != 0) {
                v4 = 0;
            } else {
                sub_144fa06a0(a2, &local_b8);
                v5 = (void *)a3->f0x18_64;
                if (v5 == NULL) {
                    local_c8 = 0;
                    v6 = 0;
                    v2 = NULL;
                } else {
                    VCALL(v5, 4)(v5, &local_c8);
                    v6 = local_c8;
                    v2 = (void *)a3->f0x18_64;
                }
                v4 = v_fsub32x4(local_b8, v6);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x1180f0b8)   == 0) {
                v7 = (void *)a3->f0x18_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc31e8875)   == 0) {
                    v8 = (void *)a3->f0x18_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x38da06a2)   == 0) {
                        v9 = (void *)a3->f0x18_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xd4084271)   != 0) {
                            v10 = (struct class_1461976a0 *)sub_144f97130(80);
                            if (v10 == NULL) {
                                return;
                            }
                            v11 = a7;
                            local_48 = v4;
                            ((struct class_1461976a0 *)(v10))->ctor(v3, &local_48, v11, v1);
                            goto L_b30;
                        }
                        v12 = (void *)a3->f0x18_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x5b7e886d)   == 0) {
                            v13 = (void *)a3->f0x18_64;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x34a2a028)   == 0) {
                                v14 = (void *)a3->f0x18_64;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x55c9b570)   != 0) {
                                    return;
                                }
                                v15 = (void *)a3->f0x18_64;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x20dae4b4)   == 0) {
                                    return;
                                }
                                v10 = (struct class_1461976a0 *)sub_144f97130(40);
                                if (v10 == NULL) {
                                    return;
                                }
                                local_58 = v4;
                                ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_58, v1);
                                v16 = (uint64_t)&g_146624d10;
                            } else {
                                v10 = (struct class_1461976a0 *)sub_144f97130(40);
                                if (v10 == NULL) goto L_b30;
                                local_68 = v4;
                                ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_68, v1);
                                v16 = (uint64_t)&g_146624e20;
                            }
                        } else {
                            v10 = (struct class_1461976a0 *)sub_144f97130(40);
                            if (v10 == NULL) {
                                return;
                            }
                            local_78 = v4;
                            ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_78, v1);
                            v16 = (uint64_t)&g_1466249e0;
                        }
                    } else {
                        v10 = (struct class_1461976a0 *)sub_144f97130(40);
                        if (v10 == NULL) {
                            return;
                        }
                        local_88 = v4;
                        ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_88, v1);
                        v16 = (uint64_t)&g_146624af0;
                    }
                } else {
                    v10 = (struct class_1461976a0 *)sub_144f97130(40);
                    if (v10 == NULL) {
                        return;
                    }
                    local_98 = v4;
                    ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_98, v1);
                    v16 = (uint64_t)&g_146624c00;
                }
            } else {
                v10 = (struct class_1461976a0 *)sub_144f97130(40);
                if (v10 == NULL) {
                    return;
                }
                local_a8 = v4;
                ((struct class_146197590 *)((struct class_146197590 *)v10))->ctor(v3, &local_a8, v1);
                v16 = (uint64_t)&g_1466248d0;
            }
            v10->vt = ((struct class_1461976a0_vtbl *)((void *)v16));
            goto L_b30;
        }
    }
    v17 = a9;
    if (a4 == NULL) {
        v18 = as_f32(a5);
        if (!(v18 > 0.0f)) {
            if (v17 == 0) {
                v10 = (struct class_1461976a0 *)sub_144f97130(32);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144fa06a0(a2, ((char *)((void *)v10)) + 16);
                    v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_1466e0090));
                    v10->f0x8_16 = 360;
                }
            } else {
                v10 = (struct class_1461976a0 *)sub_144f97130(48);
                if (v10 != NULL) {
                    sub_144fa06a0(a2, ((char *)((void *)v10)) + 16);
                    v10->f0x8_16 = 360;
                    v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_14632a2f0));
                    v10->f0x20_8 = 0;
                }
            }
        } else {
            v10 = (struct class_1461976a0 *)sub_144f97130(80);
            if (v10 != NULL) {
                sub_144fa06a0(a2, ((char *)((void *)v10)) + 32);
                v10->f0x8_64 = 0;
                v10->f0x10_64 = 0x100000000;
                v10->f0x18_8 = v1;
                v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_1466247c0));
                *(uint128_t *)&v10->f0x30_8 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
                v10->f0x40_16 = 360;
                v10->f0x42_8 = 1;
            }
        }
    } else if (v17 == 0) {
        v10 = (struct class_1461976a0 *)sub_144f97130(48);
        if (v10 != NULL) {
            v10->f0x10_64 = 0x100000000;
            v10->f0x8_64 = 0;
            v10->f0x18_8 = v1;
            v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_146624f30));
            v10->f0x20_64 = (uint64_t)a4;
            sub_1450caf90(a4, ((char *)((void *)v10)) + 32);
            v10->f0x28_64 = (uint64_t)a4;
        }
    } else {
        v10 = (struct class_1461976a0 *)sub_144f97130(56);
        if (v10 != NULL) {
            v10->f0x8_64 = 0;
            v10->f0x10_64 = 0x100000000;
            v10->f0x18_8 = v1;
            v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_146624f30));
            v10->f0x20_64 = (uint64_t)a4;
            sub_1450caf90(a4, ((char *)((void *)v10)) + 32);
            v10->f0x28_64 = (uint64_t)a4;
            v10->vt = ((struct class_1461976a0_vtbl *)((void *)&g_14632a1e0));
            v10->f0x30_8 = 0;
        }
        v10->f0x8_64 = 0;
        v10->f0x10_32 = 0x3fc00000;
    }
L_b30:
    v19 = ((struct class_1461976a0 *)(*(ptr_u *)a1));
    if (v19 != NULL) {
        v19->vt->vf4(v19, 1);
    }
    *(ptr_u *)a1 = v10;
    return;
}

struct class_14632a1e0 *class_14632a1e0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14632a1e0_vtbl *)((void *)&g_146624f30));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t sub_142b1e590(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_142b1e080_2 *a3, uint8_t a4, uint8_t a5)
{
    return sub_142b1dfb0(a1, a2, a3, 0, a4, a5, 0);
}

int32_t sub_142b1e5c0(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint8_t a4, uint8_t a5)
{
    return sub_142b1dfb0(a1, a2, 0, a3, a4, 0, a5);
}

int32_t sub_142b1e5f0(struct s_142b1e6c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_68[12];
    uint8_t local_58[48];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint16_u *)&local_58[20] = 256;
    *(uint8_t *)&local_58[22] = 0;
    if (__builtin_expect(!!(*(uint32_u *)&local_58[28] != 0), 0)) {
        *(uint32_u *)&local_58[28] = 0;
    }
    *(uint64_u *)&local_58[32] = 0;
    v1 = *(uint64_u *)&local_58[40];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&local_58[40] = 0;
    *(uint32_u *)&local_58[24] = 0;
    v2 = sub_142b1e6c0(a1, a2, ((struct s_142b1e6c0_2 *)(local_68)));
    *(uint128_u *)&local_58[32] = 0;
    *(uint32_u *)&local_58[24] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return v2;
}

int32_t sub_142b1e6c0(struct s_142b1e6c0_0 *a1, uint32_t a2, struct s_142b1e6c0_2 *a3)
{
    uint32_t v1, v4, v5, v10, v11, v13, v15, v16, v19, v20, v24;
    uint64_t v2, v18;
    struct s_142b1e6c0_32 *v3;
    void *v6, *v7, *v8, *v12, *v14, *v17;
    struct s_140c1c360_0 *v9;
    struct s_142b1e6c0_34 *v21;
    uint8_t v22;
    struct s_142b1e6c0_33 *v23;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_80[12];
    uint8_t local_70[48];

    if (__builtin_expect(!!((uint8_t)sub_145311e80(a1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) == 1) {
        return 0;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_140c1c360_0 *)sub_1454dcdb0(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 17, 1, 1, 1, 1, 5);
        v9 = (struct s_140c1c360_0 *)sub_1454dcdb0(*(uint32_u *)v8);
        if (v9 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_1437e9f70(a3) == 0) {
        sub_140a45400(v9, a2);
    } else {
        *(uint32_u *)&local_80[8] = a3->f0x8_32;
        *(uint64_u *)local_80 = a3->f0x0_64;
        if ((int8_t)a3->f0x1f_8 < 0) {
            *(uint128_u *)local_70 = *(uint128_u *)&a3->f0x10_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), ((void *)(a3->f0x10_64)), a3->f0x18_16);
        }
        v10 = a3->f0x20_32;
        *(uint32_u *)&local_70[19] = a3->f0x23_32;
        *(uint32_u *)&local_70[16] = v10;
        *(uint128_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[40] = 0;
        v11 = a3->f0x2c_32;
        if (v11 != 0) {
            v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            *(ptr_u *)&local_70[40] = v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_70[24] = v11;
            v13 = a3->f0x30_32;
            v14 = (void *)a3->f0x38_64;
            v15 = a3->f0x28_32;
            v16 = a3->f0x2c_32 + v13;
            v17 = ((char *)(v14)) + ((uint64_t)v13 << 2);
            if (v16 <= v15) {
                v14 = v17;
                v18 = (v16 - (uint64_t)v13) << 2;
            } else {
                memcpy(v12, v17, (v15 - (uint64_t)v13) << 2);
                v12 = ((char *)(v12)) + ((uint64_t)(a3->f0x28_32 - a3->f0x30_32) << 2);
                v18 = (uint64_t)a3->f0x34_32 << 2;
            }
            memcpy(v12, v14, v18);
            *(uint32_u *)&local_70[32] = 0;
            v19 = a3->f0x2c_32;
            *(uint32_u *)&local_70[36] = v19 - (v19 >= v11 ? v11 : 0);
            *(uint32_u *)&local_70[28] = v19;
        }
        sub_140c1cc10(v9, a2, ((struct s_140c1cc10_2 *)(local_80)));
    }
    v20 = a1->f0x10_32 & 0x7f;
    if (!(v20 == 1)) {
        if (v20 != 3) {
            return 1;
        }
        v24 = a1->f0x30_32;
        sub_140c1b710(local_98, a2);
        v23 = (struct s_142b1e6c0_33 *)sub_140c37410(v9, *(uint32_u *)local_98);
        if (v23 == NULL) {
            return 1;
        }
        v23->f0x10_32 = v24;
    } else {
        *(uint128_t *)local_98 = 0;
        if ((uint8_t)sub_144ffa230(a1, local_98, 0) == 0) {
            return 1;
        }
        sub_140c1b710(&local_9c, a2);
        v21 = (struct s_142b1e6c0_34 *)sub_140c37410(v9, local_9c);
        if (v21 != NULL) {
            *(uint128_t *)(((char *)((void *)v21)) + 32) = *(uint128_t *)local_98;
            v21->f0x37_8 = 1;
            sub_140c1c360(v9);
        }
        v22 = a1->f0x14_8;
        sub_140c1b710(&local_9c, a2);
        v23 = (struct s_142b1e6c0_33 *)sub_140c37410(v9, local_9c);
        if (v23 == NULL) {
            return 1;
        }
        v23->f0x30_8 = v22 & 1;
    }
    v23->f0x37_8 = 1;
    sub_140c1c360(v9);
    return 1;
}

void sub_142b1ea00(void *a1, struct s_142b1ea10_1 *a2, uint64_t a3, uint8_t a4)
{
    sub_142b1ea10(a1, a2, a3, a4); return;
}

void sub_142b1ea10(void *a1, struct s_142b1ea10_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v9, v10;
    uint64_t v3, v13;
    struct s_142b1ea10_32 *v4;
    void *v7, *v8;
    struct class_14667eec0 *v11, *v22;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x10_32 & 0x7f;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return;
    }
    v2 = a2->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL || v1 == 4) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (v1 != 0) {
        sub_144ffa230(a2, &local_68, 1);
        v9 = a2->f0x10_32 & 0x7f;
        if (!(v9 == 3)) {
            if (v9 != 1) {
                return;
            }
            if ((a2->f0x14_8 & 1) == 0) {
                sub_144fa06a0(a2, &local_38);
                v14 = *(uint128_t *)(((char *)(v8)) + 112);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_38);
                v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)(v8)) + 64)), 0, 0, 1, 2, 7);
                v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)(v8)) + 80)), 0, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)(v8)) + 96)), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
                local_68 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
            }
            v11 = (struct class_14667eec0 *)sub_144f97130(80);
            if (v11 == NULL) {
                return;
            }
            v10 = a3;
            v12 = local_68;
            v13 = (uint64_t)local_48;
        } else {
            v10 = a2->f0x30_32;
            v11 = (struct class_14667eec0 *)sub_144f97130(80);
            if (v11 == NULL) {
                return;
            }
            v12 = local_68;
            v13 = (uint64_t)local_58;
        }
        *(uint128_t *)v13 = v12;
        sub_14226d330(v11, ((struct s_1400016d0_33 *)(v8)), v10, ((void *)(v13)));
    } else {
        v11 = (struct class_14667eec0 *)sub_144f97130(80);
        if (v11 == NULL) {
            return;
        }
        sub_141522a60(v11, ((struct s_1400016d0_33 *)(v8)));
    }
    v11->f0x4b_8 = (a4 << 5) | (v11->f0x4b_8 & 0xdf);
    v22 = ((struct class_14667eec0 *)(*(ptr_u *)a1));
    if (v22 != NULL) {
        v22->vt->vf4__purecall(v22, 1);
    }
    *(ptr_u *)a1 = v11;
    return;
}

void sub_142b1ec00(void *a1, struct s_144fa06b0_0 *a2, struct s_142b1e080_2 *a3, uint8_t a4)
{
    sub_142b1e080(a1, a2, a3, 0, 0, a4, 1, 0, 0);
    return;
}

void sub_142b1ec30(void *a1, struct s_144fa06b0_0 *a2, float a3, uint8_t a4)
{
    sub_142b1e080(a1, a2, 0, 0, a3, a4, 0, 1, 0);
    return;
}

void sub_142b1ec60(struct s_142b1ec60_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142b1ec60_32 *v3;
    void *v6;

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_142b1d780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156), 0x41f8f66); return;
            }
        }
    }
    return;
}
