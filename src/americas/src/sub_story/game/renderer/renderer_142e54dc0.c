#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/audio/audio_1414890f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd84a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52b00.h"
#include "americas/src/sub_story/game/camera/camera_144d95e80.h"
#include "americas/src/sub_story/game/camera/camera_144d95fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b38820.h"
#include "americas/src/sub_story/game/scene/scene_145eccd30.h"

void sub_142e54dc0(void)
{
    uint64_t v1;

    sub_142e56260(&g_147c81dd0);
    v1 = *(uint64_u *)&g_147c81dd8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c81dd0 = 0;
    *(uint64_u *)&g_147c81dd8 = 0;
    return;
}

void sub_142e54e00(void)
{
    uint64_t v1, v2, v3, v4;

    sub_142e560e0(&g_147c81e78);
    if (*(uint16_u *)&g_147c81e72 != 0) {
        v1 = *(uint64_u *)&g_147c81e68;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_147c81e62 != 0) {
        v2 = *(uint64_u *)&g_147c81e58;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_147c81e52 != 0) {
        v3 = *(uint64_u *)&g_147c81e48;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_147c81e42 != 0) {
        v4 = *(uint64_u *)&g_147c81e38;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142e54e90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c82000 != 0) {
        v1 = *(uint64_u *)&g_147c81ff0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e54eb0(void)
{
    return *(ptr_u *)&g_146a44950;
}

void *sub_142e54ec0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_142e54f00(v1);
    }
    return v1;
}

void sub_142e54ef0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e54f00(a2); return;
}

void *sub_142e54f00(void *a1)
{
    *(uint32_u *)a1 = 0x42c80000;
    return a1;
}

struct class_14659e650 *sub_142e54f10(void)
{
    return *(ptr_u *)&g_146a44900;
}

struct class_14659e650 *sub_142e54f20(void)
{
    return *(ptr_u *)&g_146a448e0;
}

void sub_142e54f30(uint64_t a1, struct s_142e54f30_1 *a2)
{
    uint16_t v1;
    void *v2;
    struct s_142e54f30_32 *v3;
    uint64_t v4, v5;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2 + 8;
    v4 = (uint64_t)v1 * 24;
    do {
        sub_142e54f90(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x8_64 = 0;
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_142e54f90(struct s_142e54f90_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1680;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1680;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14659e650 *sub_142e550c0(void)
{
    return *(ptr_u *)&g_146a447f0;
}

struct class_14659e650 *sub_142e550d0(void)
{
    return *(ptr_u *)&g_146a44700;
}

struct class_14659e650 *sub_142e550e0(void)
{
    return *(ptr_u *)&g_146a44610;
}

void sub_142e550f0(uint64_t a1, struct s_142e550f0_1 *a2)
{
    uint64_t v1;

    sub_142e54f90(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142e55120(void)
{
    return *(ptr_u *)&g_146a44500;
}

struct s_144e72fd0_0 *sub_142e55130(void)
{
    struct s_144e72fd0_0 *v1;

    v1 = (struct s_144e72fd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_144e72fd0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142e55160(void)
{
    return *(ptr_u *)&g_146a44300;
}

struct s_1414890f0_0 *sub_142e55170(void)
{
    struct s_1414890f0_0 *v1;

    v1 = (struct s_1414890f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        sub_1414890f0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142e551a0(void)
{
    return *(ptr_u *)&g_146a44128;
}

struct class_14659e650 *sub_142e551b0(void)
{
    return *(ptr_u *)&g_146a44008;
}

struct class_14659e650 *sub_142e551c0(void)
{
    return *(ptr_u *)&g_146a43ea0;
}

void sub_142e551d0(uint64_t a1, struct s_142e551d0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 26) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        sub_1403c9020(v5);
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_142e55230(void)
{
    return *(ptr_u *)&g_146a43dd8;
}

uint64_t sub_142e55240(uint64_t a1, struct s_142e55240_1 *a2)
{
    uint64_t v1;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_1403c9020(a2);
}

void sub_142e55270(uint64_t a1, void *a2)
{
    sub_142e55280(a2); return;
}

void sub_142e55280(void *a1)
{
    uint32_t local_c;

    local_c = 1;
    sub_144d95fb0(a1, sub_145b38820(&local_c)); return;
}

void sub_142e552b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_142e552b0_32 *v5;

    v1 = *(ptr_u *)&g_147c81e68;
    if (a1 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a1;
        v2 = (void *)sub_144d9c140(16, v3 << 9);
    }
    v4 = (uint64_t)a2 << 9;
    memcpy(v2, v1, v4);
    if (a2 != a1) {
        v5 = v2 + v4;
        v6 = (v3 << 9) - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_16 = 0;
                *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
                v5->f0x30_32 = 0;
                *(uint64_u *)((void *)v5 + 64) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 72) = 0x3f8000003f800000;
                *(v256_u *)((void *)v5 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v5 + 96) = v256(0, 0, 0, 0);
                v5->f0x80_64 = 0x3f8000003f000000;
                *(uint128_t *)((void *)v5 + 144) = 0;
                *(uint64_u *)((void *)v5 + 160) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 168) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 176) = 0x3f800000;
                *(uint64_u *)((void *)v5 + 184) = 0;
                *(uint64_u *)((void *)v5 + 192) = 0x3f80000000000000;
                *(uint64_u *)((void *)v5 + 200) = 0;
                *(uint64_u *)((void *)v5 + 208) = 0;
                *(uint64_u *)((void *)v5 + 216) = 0x3f800000;
                *(uint64_u *)((void *)v5 + 224) = 0x3f800000;
                *(uint64_u *)((void *)v5 + 232) = 0;
                *(uint64_u *)((void *)v5 + 240) = 0x3f80000000000000;
                *(uint64_u *)((void *)v5 + 248) = 0;
                *(uint64_u *)((void *)v5 + 256) = 0;
                *(uint64_u *)((void *)v5 + 264) = 0x3f800000;
                v5->f0x110_64 = 0x3f800000;
                v5->f0x130_32 = 0;
                *(uint128_t *)((void *)v5 + 288) = 0;
                *(uint64_u *)((void *)v5 + 320) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 328) = 0x3f8000003f800000;
                *(v256_u *)((void *)v5 + 336) = v256(0, 0, 0, 0);
                *(uint64_u *)((void *)v5 + 368) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 376) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 384) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 392) = 0x3f8000003f000000;
                v5->f0x190_32 = 0;
                *(uint128_t *)((void *)v5 + 416) = 0;
                v5->f0x1b0_64 = 0xffffffff3f800000;
                *(uint128_u *)((void *)v5 + 440) = 0;
                v5->f0x1c8_64 = 0;
                *(uint64_u *)((void *)v5 + 464) = 0xffffffff;
                *(uint64_u *)((void *)v5 + 472) = 0xffffffff00000000;
                v5->f0x1e0_32 = 0;
                *(uint128_u *)((void *)v5 + 488) = 0;
            }
            v5 = (void *)v5 + 512;
            v6 = v6 - 512;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147c81e72 = a1;
    *(ptr_u *)&g_147c81e68 = v2;
    return;
}

void sub_142e554b0(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142e554b0_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_147c81e80;
    v4 = *(ptr_u *)&g_147c81e78;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_142e554b0_32 *)v6->f0x18_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x18_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_147c81e80 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147c81e78 = v2;
    return;
}

int32_t sub_142e55550(uint64_t a1, uint64_t a2)
{
    return sub_142e556e0(a2);
}

void sub_142e55560(uint64_t a1, void *a2)
{
    sub_142e55570(a2); return;
}

void sub_142e55570(void *a1)
{
    uint32_t local_c;

    local_c = 0;
    sub_144d95e80(a1, sub_145b38820(&local_c)); return;
}

void sub_142e555a0(void *a1)
{
    struct s_142e555a0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2a_16 != 0) {
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142e555f0(void *a1)
{
    struct s_142e555f0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 5;
        v5 = 0;
        do {
            v6 = v3 + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 160;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142e55670(void *a1)
{
    struct s_142e55670_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint32_t)v2 << 7;
        v5 = 0;
        do {
            v6 = v3 + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 128;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)a1 = 0;
    return;
}

int32_t sub_142e556e0(uint64_t a1)
{
    uint64_t v1, v14, v16, v17, v22, v23, v25, v31, v32, v33, v34, v35, v36, v37;
    struct s_14056eb30_0 *v2;
    void *v3, *v10, *v13, *v15, *v18, *v19, *v20, *v30;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9, v24, v26;
    struct s_142e556e0_32 *v11;
    uint16_t v12, v21, v29;
    struct s_142e556e0_33 *v27, *v28;
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[52];
    uint32_t local_148;

    sub_145eccd30(local_1a8);
    *(ptr_u *)&g_147c81e98 = local_1a8;
    memset(&local_148, 0, 260);
    if (strchr(a1, 46) == 0) {
        v1 = a1;
    } else {
        sub_140643cd0();
        sub_141d49b50(&local_148, 260, a1);
        v1 = (uint64_t)&local_148;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") != 0) {
        v3 = (void *)"zmt";
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, v1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if (!((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0)) {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b17;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            } else {
                v3 = (void *)"pso.meta";
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142e55ab0(v1, v3, local_1a8) == 0), 0)) {
        v9 = 0;
    } else {
        sub_142e55b10(local_1a8);
        sub_142e55bd0(local_198);
        sub_142e55c90(local_188);
        v10 = (void *)sub_144fb5bf0(a1, 0xffffffff);
        local_148 = 0;
        v11 = (struct s_142e556e0_32 *)sub_145b38820(&local_148);
        v12 = v11->f0x8_16;
        v13 = (void *)v11->f0x0_64;
        if (v12 != v11->f0xa_16) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = (uint64_t)v12 << 3;
            v15 = (void *)sub_144d9c140(8, v16 + 128);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v17 = 0;
                for (;;) {
                    v18 = v15 + v17;
                    if (v18 != NULL) {
                        v19 = v13 + v17;
                        *(uint64_u *)v18 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = 0;
                    }
                    v17 = v17 + 8;
                    if (v16 == v17) break;
                }
            }
            v20 = v15 + v16;
            if (v15 != NULL) {
                *(uint64_u *)v20 = 0;
            }
            *(v256_u *)(v20 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v20 + 72) = v256(0, 0, 0, 0);
            *(v256_u *)(v20 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(v20 + 8) = v256(0, 0, 0, 0);
            v21 = v11->f0xa_16;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v22 = (uint32_t)v21 << 3;
                v23 = 0;
                for (;;) {
                    sub_144fb0750(*(uint64_u *)(v13 + v23));
                    v23 = v23 + 8;
                    if (v22 == v23) break;
                }
            }
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                sub_144d9c130(v13);
            }
            v11->f0xa_16 = v12 + 16;
            v11->f0x0_64 = (uint64_t)v15;
            v14 = v11->f0x8_16;
        }
        v11->f0x8_16 = v14 + 1;
        sub_140c1b970(v15 + ((uint64_t)(uint16_t)v14 << 3), v10);
        sub_144fb0750(v10);
        v9 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    }
L_b17:
    sub_142e55d50();
    v24 = *(uint32_u *)&local_188[40];
    if (v24 != 0) {
        v25 = 0;
        v26 = v24;
        do {
            v27 = *(ptr_u *)(*(uint64_u *)&local_188[32] + (v25 << 3));
            if (v27 != NULL) {
                do {
                    v28 = (struct s_142e556e0_33 *)v27->f0x18_64;
                    v29 = v27->f0x12_16;
                    if (v29 == 0) goto continue_b26;
                    v30 = (void *)v27->f0x8_64;
                    v31 = (uint32_t)v29 << 3;
                    v32 = 0;
                    do {
                        sub_144fb0750(*(uint64_u *)(v30 + v32));
                        v32 = v32 + 8;
                    } while (v31 != v32);
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                continue_b26:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 32);
                    v27 = v28;
                } while (v27 != NULL);
                v26 = *(uint32_u *)&local_188[40];
            }
            v25 = v25 + 1;
        } while (v25 < v26);
    }
    v33 = *(uint64_u *)&local_188[32];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)&local_188[32] = 0;
    *(uint32_u *)&local_188[48] = 0;
    *(uint32_u *)&local_188[40] = 0;
    if (*(uint16_u *)&local_188[26] != 0) {
        v34 = *(uint64_u *)&local_188[16];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (*(uint16_u *)&local_188[10] != 0) {
        v35 = *(uint64_u *)local_188;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (*(uint16_u *)&local_198[10] != 0) {
        v36 = *(uint64_u *)local_198;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (*(uint16_u *)&local_1a8[10] != 0) {
        v37 = *(uint64_u *)local_1a8;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    return v9;
}

int8_t sub_142e55ab0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_142e560c0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_142e55b10(struct s_142e55ff0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_142e55ff0(a1);
    qsort(*(uint64_u *)&g_147c81e38, *(uint16_u *)&g_147c81e40, 8, sub_142e55f00);
    v1 = *(uint16_u *)&g_147c81e40;
    if (*(uint16_u *)&g_147c81e42 <= v1) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e38;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147c81e38 = 0;
        *(uint32_u *)&g_147c81e40 = 0;
    } else {
        v3 = (uint32_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_147c81e42 = v1;
        *(ptr_u *)&g_147c81e38 = v4;
    }
    return;
}

void sub_142e55bd0(struct s_142e55f20_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_142e55f20(a1);
    qsort(*(uint64_u *)&g_147c81e48, *(uint16_u *)&g_147c81e50, 8, sub_142e55f00);
    v1 = *(uint16_u *)&g_147c81e50;
    if (*(uint16_u *)&g_147c81e52 <= v1) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e48;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147c81e48 = 0;
        *(uint32_u *)&g_147c81e50 = 0;
    } else {
        v3 = (uint32_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_147c81e52 = v1;
        *(ptr_u *)&g_147c81e48 = v4;
    }
    return;
}

void sub_142e55c90(struct s_142e55e30_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_142e55e30(a1);
    qsort(*(uint64_u *)&g_147c81e58, *(uint16_u *)&g_147c81e60, 8, sub_142e55f00);
    v1 = *(uint16_u *)&g_147c81e60;
    if (*(uint16_u *)&g_147c81e62 <= v1) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e58;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147c81e58 = 0;
        *(uint32_u *)&g_147c81e60 = 0;
    } else {
        v3 = (uint32_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3);
        memcpy(v4, v2, v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_147c81e62 = v1;
        *(ptr_u *)&g_147c81e58 = v4;
    }
    return;
}

void sub_142e55d50(void)
{
    sub_142e55d70();
    sub_142e55db0();
    sub_142e55df0(); return;
}

void sub_142e55d70(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147c81e40;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e38;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != 0) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
    }
    __trap("bp");
}

uint64_t sub_142e55d8d(void)
{
    uint64_t rcx;

    return sub_142e55d9b(rcx, *(uint64_u *)&g_147c81e38);
}

void sub_142e55db0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147c81e50;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e48;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != 0) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
    }
    __trap("bp");
}

uint64_t sub_142e55dcd(void)
{
    uint64_t rcx;

    return sub_142e55ddb(rcx, *(uint64_u *)&g_147c81e48);
}

void sub_142e55df0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147c81e60;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c81e58;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != 0) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
    }
    __trap("bp");
}

uint64_t sub_142e55e0d(void)
{
    uint64_t rcx;

    return sub_142e55e1b(rcx, *(uint64_u *)&g_147c81e58);
}

void sub_142e55e30(struct s_142e55e30_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_147c81e60;
    v3 = *(ptr_u *)&g_147c81e58;
    v4 = *(uint16_u *)&g_147c81e62 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_147c81e62 = v4;
    *(ptr_u *)&g_147c81e58 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_147c81e60;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_147c81e60;
        }
        v8 = *(ptr_u *)&g_147c81e58;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_147c81e60 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

int32_t sub_142e55f00(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)*(uint64_u *)a1;
    v2 = *(uint32_u *)*(uint64_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 > v2) : 0xffffffff;
}

void sub_142e55f20(struct s_142e55f20_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_147c81e50;
    v3 = *(ptr_u *)&g_147c81e48;
    v4 = *(uint16_u *)&g_147c81e52 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_147c81e52 = v4;
    *(ptr_u *)&g_147c81e48 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_147c81e50;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_147c81e50;
        }
        v8 = *(ptr_u *)&g_147c81e48;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_147c81e50 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

void sub_142e55ff0(struct s_142e55ff0_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_147c81e40;
    v3 = *(ptr_u *)&g_147c81e38;
    v4 = *(uint16_u *)&g_147c81e42 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_147c81e42 = v4;
    *(ptr_u *)&g_147c81e38 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_147c81e40;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_147c81e40;
        }
        v8 = *(ptr_u *)&g_147c81e38;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_147c81e40 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

void sub_142e560c0(struct s_142e560c0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a43d18;
    return;
}

void sub_142e560e0(struct s_142e560e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v8, v9, v10;
    struct s_142e560e0_32 *v4, *v5;
    uint16_t v6;
    void *v7;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_142e560e0_32 *)v4->f0x18_64;
                    v6 = v4->f0x12_16;
                    if (v6 == 0) goto continue_b9;
                    v7 = (void *)v4->f0x8_64;
                    v8 = (uint32_t)v6 << 3;
                    v9 = 0;
                    do {
                        sub_144fb0750(*(uint64_u *)(v7 + v9));
                        v9 = v9 + 8;
                    } while (v8 != v9);
                    if (v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                continue_b9:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_142e561a0(void)
{
    return *(ptr_u *)&g_146a43d18;
}

struct s_145eccd30_0 *sub_142e561b0(void)
{
    struct s_145eccd30_0 *v1;

    v1 = (struct s_145eccd30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145eccd30(v1);
    }
    return v1;
}

void sub_142e561e0(uint64_t a1, struct s_145eccd30_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145eccd30(a2); return;
    }
    return;
}

void sub_142e561f0(uint64_t a1, struct s_142e561f0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_142e560e0((void *)a2 + 64);
    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v3 = a2->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0xa_16 != 0) {
        v4 = a2->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142e56260(struct s_142e56260_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_142e56610(v5 + 24);
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_142e56610(v5 + 48);
            v9 = v5 + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_142e56610(v5 + 72);
            v12 = v5 + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_142e56610(v5 + 96);
            v15 = v5 + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_142e56610(v5 + 120);
            v18 = v5 + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_142e56610(v5 + 144);
            v21 = v5 + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_142e56610(v5 + 168);
            v24 = v5 + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_142e56610(v5 + 192);
            v27 = v5 + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_142e56610(v5 + 216);
            v30 = v5 + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_142e56610(v5 + 240);
            v33 = v5 + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_142e56610(v5 + 264);
            v36 = v5 + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_142e56610(v5 + 288);
            v39 = v5 + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_142e56610(v5 + 312);
            v42 = v5 + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_142e56610(v5 + 336);
            v45 = v5 + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_142e56610(v5 + 360);
            v48 = v5 + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_142e56610(v5 + 384);
        v51 = v5 + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142e56610(struct s_142e56610_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142e56740(uint64_t a1, struct s_142e56740_1 *a2)
{
    uint64_t v1;

    sub_142e56260(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142e56770(void)
{
    return *(ptr_u *)&g_146a43a08;
}

void sub_142e56780(uint64_t a1, struct s_142e56780_1 *a2)
{
    uint64_t v1;

    sub_142e56610(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}
