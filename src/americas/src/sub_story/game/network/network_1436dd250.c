#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dd250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/system/system_141b7ec60.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1436dd250(struct s_1436dd250_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int64_t v2;
    void *v3, *v13, *v14, *v15, *v17;
    uint32_t v4, v7, v9, v10, v11, v12, v16, v18, v19, v20;
    uint64_t v5, v6;
    struct s_1436dd250_32 *v8;

    v1 = a1->f0xf34_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = (void *)a1->f0xf38_64;
        v4 = v2;
        v5 = v2 << 2;
        v6 = (uint64_t)v3 + v5 - 4;
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = *(ptr_u *)&g_14a9b3f48;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) <= 0x1ffff) {
                v11 = v8->f0x30_32;
                v12 = v10 & v11;
                if (v12 == v11) {
                    v13 = (void *)v8->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v9 * v8->f0x8_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 26))(v14, v8, v11, v12)   == 0) {
                            VCALL(v14, 70)(v14, a2);
                            goto continue_b7;
                        }
                        v15 = v14 + 139;
                        *(uint8_t *)v15 = *(uint8_t *)v15 & 0xf7;
                        sub_1436dd380(a1, v14);
                        if (*(uint8_t *)(v14 + 576) == 1) {
                            sub_140509850(a1, v14, 0, 1);
                        }
                        v16 = a1->f0xf34_32;
                        if ((uint32_t)v2 == v16) {
                            a1->f0xf34_32 = v4 - 1;
                            goto continue_b7;
                        }
                        v17 = (void *)a1->f0xf38_64;
                        *(uint32_u *)(v17 + v5 - 4) = *(uint32_u *)(v17 + ((uint64_t)(v16 - 1) << 2));
                        v18 = a1->f0xf34_32;
                        a1->f0xf34_32 = v18 - 1;
                        goto continue_b7;
                    }
                }
            }
        }
        v19 = a1->f0xf34_32;
        if ((uint32_t)v2 == v19) {
            a1->f0xf34_32 = v4 - 1;
        } else {
            *(uint32_u *)v6 = *(uint32_u *)(v3 + ((uint64_t)(v19 - 1) << 2));
            v20 = a1->f0xf34_32;
            a1->f0xf34_32 = v20 - 1;
        }
    continue_b7:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1436dd380(void *a1, struct s_1436dd380_1 *a2)
{
    void *v1;

    sub_1401ae630(a2, 1);
    v1 = (void *)a2->f0xf8_64;
    if (v1 != NULL) {
        sub_140addfd0(a1, 9, *(uint32_u *)v1);
        a2->f0x89_8 = a2->f0x89_8 & 0xdf;
    }
    sub_1436c2390(a2, 2); return;
}

void sub_1436dd3d0(struct s_1436dd3d0_0 *a1)
{
    struct s_1436dd3d0_32 *v1;
    struct s_1436dd3d0_33 *v2;
    uint32_t v3, v4, v5, v7, v8;
    struct s_1436dd3d0_34 *v6;

    v1 = (struct s_1436dd3d0_32 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436dd3d0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x8_32;
    v5 = a1->f0x1f8_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                sub_1436c2d00(v7 * v6->f0x8_32 + v6->f0x0_64, v3, v4); return;
            }
        }
    }
    sub_1436c2d00(0, v3, v4); return;
}

struct s_1436dd450_0 *sub_1436dd450(struct s_1436dd450_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    struct s_1436dd450_32 *v2;
    void *v6, *v7;
    struct s_1436dd450_33 *v9;
    uint64_t v13;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return a1;
    }
    v2 = *(ptr_u *)&g_14a9b3f48;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return a1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return a1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return a1;
    }
    v8 = a1->f0x4_32;
    v7 = v6 + v3 * v2->f0x8_32;
    if (v8 == 0x1ffff) {
        return sub_1436ce120(v7);
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0) {
        v12 = v11 & 0x7fe0000;
        if (v12 == (v8 & 0xfffe0000)) {
            v13 = v9->f0x0_64;
            if (v13 != 0) {
                VCALL(v7, 62)(v7, v13 + v10 * v9->f0x8_32, v9, v12);
            }
        }
    }
    return sub_1436ce120(v7);
}

void sub_1436dd510(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436dd510_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b3f48;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1436ce1e0(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1436dd560(struct s_1436dd560_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    uint64_t v2;
    struct s_1436dd560_32 *v3;
    struct s_1436dd560_33 *v7;
    void *v11, *v13;
    bool v12;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x0_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = *(ptr_u *)&g_14a9b3f48;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) <= 0x1ffff) {
        v10 = v7->f0x30_32;
        if ((v9 & v10) == v10) {
            v11 = (void *)v7->f0x0_64;
            v12 = v2 == 0;
            if (((v11 == NULL) | v12) == 0) {
                v13 = v11 + v8 * v7->f0x8_32;
                VCALL(v13, 64)(v13, v2, v11, v12); return;
            }
        }
    }
    return;
}

void sub_1436dd620(struct s_1436c1ae0_0 *a1, struct s_1436c1ae0_1 *a2, struct s_1436c22f0_0 *a3, struct s_1436dd620_3 *a4, uint64_t a5)
{
    sub_1436c1ae0(a1, a2, a4, a5);
    if (a4->f0x28_32 == 0) {
        return;
    }
    sub_1436c22f0(a3, a4); return;
}

void sub_1436dd660(struct s_1436dd660_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2;
    struct s_1436dd660_32 *v4;
    struct s_1436dd660_33 *v6;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 117))(a1);
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14a943768 < v1 + a1->f0x238_32) {
        return;
    }
    v2 = *(uint64_u *)a2;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x1f8_32 = v3;
    v6 = *(ptr_u *)&g_14a9b3f48;
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    local_34 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_1436c19a0;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    sub_1436c19f0(*(uint64_u *)&g_14a9b3e18, a1, *(uint64_u *)a2);
    sub_1401ae630(a1, 5);
    return;
}

uint64_t sub_1436dd760(void *a1)
{
    struct s_1436dd760_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14a9b3f48;
    v2 = (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)(v1->f0x0_64 + v2);
    VCALL(v3, 66)(v3, v2);
    return sub_1436ce390(v3);
}

int32_t sub_1436dd7a0(struct s_1436dd7a0_0 *a1)
{
    uint64_t rdi;
    struct s_1436dd7a0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_120[258];

    v1 = (struct s_1436dd7a0_32 *)a1->f0xa30_64;
    if (v1 != NULL) {
        if (v1->f0x30_64 != 0) {
            v2 = *(uint64_u *)&g_14ab56e38;
            if (v2 != 0) {
                *(uint16_u *)local_120 = 0;
                *(uint8_t *)&local_120[2] = 1;
                *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_120[72] = 0;
                *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_120[112] = 0;
                *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_120, 0, v2);
                if ((uint8_t)sub_14519fae0(*(uint64_u *)(a1->f0xa30_64 + 48), local_120) != 0) {
                    return 0;
                }
                rdi = 0;
            }
        }
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = sub_144dc06c0(v3);
        if ((uint32_t)v4 < a1->f0x4_32) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_1436dd870(struct s_1436dd870_0 *a1)
{
    struct s_1436dd870_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint8_t local_20[16];

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = (struct s_1436dd870_32 *)a1->f0xa30_64;
    if (v1 == NULL || v1->f0x24_32 == 0) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1436dde00;
        v2 = (uint64_t)sub_1401167b0;
        v3 = (uint64_t)local_20;
        v4 = (uint64_t)sub_140004380;
    } else {
        local_28 = (uint64_t)v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1436ddd60;
        v2 = (uint64_t)sub_1401167b0;
        v3 = (uint64_t)local_20;
        v4 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v3 + 16) = v2;
    *(uint64_u *)(v3 + 24) = v4;
    sub_1402e5b80(4, v3);
    return;
}

void sub_1436dd900(struct s_1436dd900_0 *a1, struct s_1436dd900_1 *a2)
{
    uint64_t v1, v4, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v28, v30, v32, v33, v37, v38, v42;
    void *v2, *v3, *v7, *v8, *v9, *v10, *v19, *v20, *v21, *v27, *v29, *v31, *v34, *v39, *v43, *v44, *v46,
        *v47, *v48;
    uint32_t v5, v6, v11, v18, v26, v35, v36, v41, v45;
    uint128_t v40;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x10_64;
    v4 = v1 * 2624 + (uint64_t)v2;
    v3 = (void *)a2 + 2624;
    if ((uint64_t)v3 != v4) {
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)a2;
        do {
            a2->f0x2_8 = a2->f0xa42_8;
            a2->f0x0_16 = *(uint16_u *)v3;
            a2->f0x3_8 = 0;
            a2->f0xc_8 = a2->f0xa4c_8;
            a2->f0x4_64 = a2->f0xa44_64;
            sub_1406ac4a0((void *)a2 + 16);
            v6 = a2->f0xa54_32;
            v5 = a2->f0xa50_32;
            if (__builtin_expect(!!((((v5 & 0xfffffff) == 32) & (v6 != 0)) != 1), 0)) {
                a2->f0x10_32 = v5;
                a2->f0xa50_64 = 0;
                a2->f0x14_32 = v6;
                v7 = (void *)a2 + 48;
                v8 = (void *)a2->f0x20_64;
                if (((v8 == NULL) | (v7 == v8)) == 0) {
                    sub_144d9c130(v8);
                }
                a2->f0x20_64 = (uint64_t)v7;
                v9 = (void *)a2 + 2672;
                v10 = (void *)a2->f0xa60_64;
                if (v9 == v10) {
                    v9 = v10;
                } else {
                    a2->f0x20_64 = (uint64_t)v10;
                    a2->f0xa60_64 = (uint64_t)v9;
                }
                a2->f0xa50_32 = 32;
                *(uint64_u *)v9 = 0x8080808080808080;
                *(uint64_u *)(v9 + 8) = 0x8080808080808080;
                *(uint64_u *)(v9 + 80) = 0x8080808080808080;
                *(uint64_u *)(v9 + 88) = 0x8080808080808080;
                *(uint64_u *)(v9 + 160) = 0x8080808080808080;
                *(uint64_u *)(v9 + 168) = 0x8080808080808080;
                *(uint64_u *)(v9 + 240) = 0x8080808080808080;
                *(uint64_u *)(v9 + 248) = 0x8080808080808080;
                *(uint64_u *)(v9 + 320) = 0x8080808080808080;
                *(uint64_u *)(v9 + 328) = 0x8080808080808080;
                *(uint64_u *)(v9 + 400) = 0x8080808080808080;
                *(uint64_u *)(v9 + 408) = 0x8080808080808080;
                *(uint64_u *)(v9 + 480) = 0x8080808080808080;
                *(uint64_u *)(v9 + 488) = 0x8080808080808080;
                *(uint64_u *)(v9 + 560) = 0x8080808080808080;
                *(uint64_u *)(v9 + 568) = 0x8080808080808080;
                *(uint64_u *)(v9 + 640) = 0x8080808080808080;
                *(uint64_u *)(v9 + 648) = 0x8080808080808080;
                *(uint64_u *)(v9 + 720) = 0x8080808080808080;
                *(uint64_u *)(v9 + 728) = 0x8080808080808080;
                *(uint64_u *)(v9 + 800) = 0x8080808080808080;
                *(uint64_u *)(v9 + 808) = 0x8080808080808080;
                *(uint64_u *)(v9 + 880) = 0x8080808080808080;
                *(uint64_u *)(v9 + 888) = 0x8080808080808080;
                *(uint64_u *)(v9 + 960) = 0x8080808080808080;
                *(uint64_u *)(v9 + 968) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1040) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1048) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1120) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1128) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1200) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1208) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1280) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1288) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1360) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1368) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1440) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1448) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1520) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1528) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1600) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1608) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1680) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1688) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1760) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1768) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1840) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1848) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1920) = 0x8080808080808080;
                *(uint64_u *)(v9 + 1928) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2000) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2008) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2080) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2088) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2160) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2168) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2240) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2248) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2320) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2328) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2400) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2408) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2480) = 0x8080808080808080;
                *(uint64_u *)(v9 + 2488) = 0x8080808080808080;
            } else {
                if (v6 < 14) {
                    v11 = 1;
                } else {
                    v12 = mulhi_u64((uint64_t)v6 * 100 + 86, 0x2f149902f149903) - 1;
                    v13 = (v12 >> 1) | v12;
                    v14 = (v13 >> 2) | v13;
                    v15 = (v14 >> 4) | v14;
                    v16 = (v15 >> 8) | v15;
                    v17 = (v16 >> 16) | v16;
                    v11 = (((v17 >> 32) | v17) + 1) >> 4;
                }
                v18 = a2->f0x10_32;
                if (v18 >= v11) {
                    v11 = v18;
                    v19 = (void *)a2->f0x20_64;
                } else {
                    v20 = (void *)a2->f0x20_64;
                    v21 = (void *)a2 + 48;
                    if (((v20 == NULL) | (v21 == v20)) == 0) {
                        sub_144d9c130(v20);
                    }
                    a2->f0x20_64 = (uint64_t)v21;
                    a2->f0x10_32 = 32;
                    if (v11 < 33) {
                        a2->f0x10_32 = v11;
                        v19 = v21;
                    } else {
                        v22 = v11;
                        v19 = (void *)sub_144d9c140(16, (v22 << 4) + (v22 << 6));
                        a2->f0x20_64 = (uint64_t)v19;
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            a2->f0x20_64 = (uint64_t)v21;
                            v19 = v21;
                        }
                        a2->f0x10_32 = v11;
                    }
                }
                v23 = v11;
                v24 = (v23 << 4) + (v23 << 6);
                v25 = 0;
                do {
                    *(uint64_u *)(v19 + v25) = 0x8080808080808080;
                    *(uint64_u *)(v19 + v25 + 8) = 0x8080808080808080;
                    v25 = v25 + 80;
                } while (v24 != v25);
                v26 = a2->f0xa50_32;
                if (v26 != 0) {
                    v27 = (void *)a2->f0xa60_64;
                    v28 = (uint64_t)v26 * 80 + (uint64_t)v27;
                    do {
                        v29 = v27 + 16;
                        v30 = 0;
                        do {
                            v31 = v27 + v30;
                            if (sub_overflow_s8(0, *(uint8_t *)v31)) goto continue_b23;
                            v32 = v30 << 2;
                            v33 = sub_144db9200(v29 + v32, 4);
                            v34 = (void *)a2->f0x20_64;
                            v35 = a2->f0x10_32 - 1;
                            v36 = ((uint32_t)v33 >> 7) & v35;
                            v37 = v36 * 80;
                            v38 = v36;
                            for (;;) {
                                v39 = v34 + v37;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                if (v41 != 0) break;
                                v38 = ((uint32_t)v38 + 1) & v35;
                                v37 = v38 * 80;
                            }
                            v42 = ctz32(v41);
                            *(uint8_t *)(v39 + v42) = (uint8_t)v33 & 0x7f;
                            v43 = v27 + v32;
                            v44 = v39 + (v42 << 2);
                            *(uint16_u *)(v44 + 16) = *(uint16_u *)(v43 + 16);
                            *(uint8_t *)(v44 + 18) = *(uint8_t *)(v43 + 18);
                            *(uint8_t *)(v44 + 19) = 0;
                            *(uint8_t *)v31 = 128;
                        continue_b23:
                            v30 = v30 + 1;
                        } while (v30 != 16);
                        v27 = v27 + 80;
                    } while ((uint64_t)v27 != v28);
                }
                a2->f0xa54_32 = 0;
                a2->f0x14_32 = a2->f0xa54_32;
            }
            v3 = v3 + 2624;
            a2->f0xa30_64 = a2->f0x1470_64;
            a2 = (void *)a2 + 2624;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x10_64;
    }
    v45 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v45;
    v46 = v2 + (uint64_t)v45 * 2624;
    sub_1406ac4a0(v46 + 16);
    v47 = v46 + 32;
    v48 = *(ptr_u *)v47;
    if (__builtin_expect(!!((uint64_t)v46 + 48 != (uint64_t)v48 && v48 != NULL), 0)) {
        sub_144d9c130(v48);
    }
    *(uint64_u *)v47 = 0;
    return;
}

uint64_t sub_1436ddd60(void *a1)
{
    struct s_1436ddd60_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint16_t v4;
    uint8_t local_30[4];
    uint8_t local_2c[3];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x24_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        sub_140b1b050(&g_14ab77b90, local_2c, *(uint32_u *)(v1->f0x28_64 + (v2 << 2)));
        v3 = *(uint8_t *)&local_2c[2];
        v4 = *(uint16_u *)local_2c;
        if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 1)) {
            *(uint16_u *)local_30 = v4;
            *(uint8_t *)&local_30[2] = v3;
            *(uint8_t *)&local_30[3] = 0;
            sub_14198c8a0(&g_14ab77b90, local_30, 0);
        }
        v1 = *(ptr_u *)a1;
        v2 = v2 + 1;
    } while (v2 < v1->f0x24_32);
    return (uint64_t)v1;
}

uint64_t sub_1436dde00(void *a1)
{
    struct s_1436dde00_32 *v1;
    uint8_t v2, v3;
    uint8_t local_4[4];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xc_8;
    v3 = v1->f0x2_8;
    *(uint16_u *)local_4 = v1->f0x0_16;
    *(uint8_t *)&local_4[2] = v3;
    *(uint8_t *)&local_4[3] = 0;
    return sub_141b7ec60(&g_14ab77b90, local_4, (void *)v1 + 16, v2);
}

void sub_1436dde40(struct s_1436dd250_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        sub_1436dd250(a1, v1); return;
    }
    return;
}
