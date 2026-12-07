#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140d8e3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/network/network_141ca6550.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef410.h"

void sub_1419864d0(struct s_141986500_0 *a1, struct s_141986500_1 *a2, struct s_1457ef410_1 *a3, struct s_1419866a0_0 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a2 != NULL) {
        sub_141986500(a1, a2, a4, ((uint64_t)a4 & 0xffffffffffffff00) | v1); return;
    }
    if (a3 == NULL) {
        return;
    }
    sub_1457ef410(a1, a3, a4); return;
}

void sub_141986500(struct s_141986500_0 *a1, struct s_141986500_1 *a2, struct s_1419866a0_0 *a3, uint32_t a4)
{
    uint64_t v1, v7, v10, v11;
    void *v2;
    struct s_141986500_32 *v3;
    uint8_t v4;
    struct s_1450ab140_0 *v5;
    bool v6;
    uint32_t v8, v13, v14;
    struct s_141986500_33 *v9;
    struct s_141986500_34 *v12;
    uint64_t local_80;
    uint8_t local_78[40];

    sub_140d8e3f0(local_78, a2);
    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_145097680(v1 + 5136, 0);
        if (v2 == NULL) {
            local_80 = 0;
            v3 = NULL;
            v4 = 0;
        } else {
            v5 = (struct s_1450ab140_0 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v2, 0);
            local_80 = (uint64_t)v5;
            v6 = v5 != NULL;
            if (__builtin_expect(!!(v6), 0)) {
                v3 = (struct s_141986500_32 *)sub_1450ab140(v5, 0xffffffff, 0);
            } else {
                v3 = NULL;
            }
            v7 = sub_1419867a0(v2);
            if (__builtin_expect(!!((uint32_t)v7 != 0), 0)) {
                v4 = v6;
                v8 = v7;
                goto L_b6;
            }
            v4 = v6;
        }
    } else {
        local_80 = 0;
        v3 = NULL;
        v4 = 0;
    }
    v9 = (struct s_141986500_33 *)a2->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v9->f0x264_32) == 0) {
        v8 = 0;
    } else {
        v10 = sub_144ef66b0(v9);
        v8 = v10;
    }
L_b6:
    v11 = sub_1419866a0(a3, a2);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_78;
    a1->f0x68_32 = *(uint32_u *)&local_78[24];
    a1->f0x60_64 = ((uint64_t)(uint8_t)v11 << 35) | ((uint32_t)(uint8_t)a4 << 25) | *(uint64_u *)&local_78[32];
    if (__builtin_expect(!!(((v4 ^ 1) | (v3 == NULL)) == 0), 0)) {
        v12 = (struct s_141986500_34 *)local_80;
        if ((v12->f0x11cb_8 & 2) == 0) {
            v13 = (int16_t)v12->f0x31a_16;
        } else {
            v13 = *(uint32_u *)(v12->f0x328_64 + (uint64_t)v12->f0x338_32 * 20 + 16);
        }
        a1->f0x6c_32 = v13;
        a1->f0x8c_32 = v8;
        v14 = v3->f0x20_32;
    } else {
        a1->f0x6c_32 = 0xffffffff;
        a1->f0x8c_32 = v8;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v14 = v3->f0x20_32;
        } else {
            v14 = 0;
        }
    }
    a1->f0x90_32 = v14;
    sub_1419867e0(a1, a3, (uint8_t)v11);
    return;
}

int32_t sub_1419866a0(struct s_1419866a0_0 *a1, struct s_1419866a0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1419866a0_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_141986710(a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1419866a0_32 *)sub_14504fd10(a1);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x5d9_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_142813540(v3, a2) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_141986710(uint32_t a1)
{
    uint8_t local_38[56];

    return sub_141986730(a1, local_38);
}

int8_t sub_141986730(uint32_t a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5, v6;
    v256_t v7;

    v1 = *(ptr_u *)&g_1499aac20;
    v2 = *(uint16_u *)&g_1499aac28;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        for (; *(uint32_u *)v3 != a1; v4 = v5) {
            v3 = v3 + 48;
            v5 = v4 - 48;
            if (v4 == 48) {
                return 0;
            }
        }
    } else {
        v3 = v1;
    }
    v6 = (uint32_t)((uint64_t)v2 * 3) << 4;
    if ((uint64_t)v3 != (uint64_t)v1 + v6) {
        v7 = *(v256_u *)v3;
        *(v256_u *)(a2 + 16) = *(v256_u *)(v3 + 16);
        *(v256_u *)a2 = v7;
        return 1;
    }
    return 0;
}

int32_t sub_1419867a0(void *a1)
{
    struct s_1401d89d0_1 *v1;
    uint32_t v2;
    struct s_1419867a0_32 *v3;
    struct s_1419867a0_33 *v4;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_1419867a0_32 *)sub_1401d89d0(a1 + 128, v1);
        if (v3 != NULL) {
            v4 = (struct s_1419867a0_33 *)sub_144eaa5a0(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_1419867e0(struct s_1419867e0_0 *a1, struct s_1419867e0_1 *a2, uint64_t a3)
{
    bool v1;
    uint32_t v2, v4, v6, v9;
    struct s_1419867e0_32 *v3;
    struct s_141986a10_1 *v5;
    uint64_t v7, v11, v14, v15, v20;
    uint8_t v8, v10;
    uint32_t v12;
    struct s_1419867e0_36 *v13;
    struct s_1419867e0_33 *v16;
    struct s_1454164a0_2 *v17;
    struct s_1419867e0_35 *v18;
    struct s_1404e2e40_0 *v19;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[40];

    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        local_98 = 0;
        sub_140d8e3f0(local_78, 0);
        v2 = a1->f0x14_32;
        v3 = (struct s_1419867e0_32 *)sub_140f355d0(a1->f0x10_32, v2);
        v4 = v2;
        v5 = NULL;
    } else {
        local_98 = sub_144e238f0(a2->f0x9c_32);
        sub_140d8e3f0(local_78, a2);
        v6 = a1->f0x14_32;
        v3 = (struct s_1419867e0_32 *)sub_140f355d0(a1->f0x10_32, v6);
        v5 = (struct s_141986a10_1 *)sub_144f3a1d0(a2->f0x9c_32);
        v4 = v6;
    }
    local_90 = 0;
    sub_140019da0(v4, &local_84);
    v7 = sub_141986a10(local_84, v5, local_80, &local_90);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((uint8_t)v7 == 0) {
            v7 = (uint32_t)v7;
            if (__builtin_expect(!!(v1), 1)) {
                v8 = a3;
                v9 = 0xffffffff;
                v10 = local_98;
            } else {
                v11 = sub_1450ab0d0(a2->f0x9c_32);
                v8 = a3;
                v10 = local_98;
                if (v11 == 0) {
                    v9 = 0xffffffff;
                } else {
                    v12 = (uint32_t)sub_140d15860(v11 + 400, v3->f0x20_32);
                    v9 = (v12 > 1 ? v12 : 1) - 1;
                }
            }
        } else {
            v13 = (struct s_1419867e0_36 *)local_90;
            v8 = a3;
            if (__builtin_expect(!!((v13->f0x11cb_8 & 2) == 0), 0)) {
                v9 = (int16_t)v13->f0x31a_16;
                v10 = local_98;
            } else {
                v10 = local_98;
                v9 = *(uint32_u *)(v13->f0x328_64 + (uint64_t)v13->f0x338_32 * 20 + 16);
            }
        }
    } else {
        v8 = a3;
        v9 = 0xffffffff;
        v10 = local_98;
    }
    if (v10 == 0) {
        v14 = 0;
    } else if (v1) {
        v14 = 0;
    } else if ((uint8_t)v7 != 1) {
        v14 = 0;
    } else {
        v15 = local_90;
        if (v15 == 0) {
            v14 = 0;
        } else {
            v16 = (struct s_1419867e0_33 *)sub_1450ab0d0(a2->f0x9c_32);
            if (v16 == NULL) {
                v14 = 0;
            } else {
                v17 = (struct s_1454164a0_2 *)sub_1401ec990(v15);
                v18 = *(ptr_u *)(v16->f0x198_64 + 16);
                v19 = (struct s_1404e2e40_0 *)sub_140dfa9b0(v18->f0x60_32, v18->f0x68_64, v17);
                if (v19 == NULL) {
                    v14 = 0;
                } else {
                    v20 = VCALL(v16, 1)(v16);
                    v14 = (uint32_t)((uint8_t)sub_1404e2e40(v19, (uint32_t)v20) ^ 1) << 22;
                }
            }
        }
    }
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)local_78;
    a1->f0x48_32 = *(uint32_u *)&local_78[24];
    a1->f0x40_64 = ((uint64_t)v8 << 35) | v14 | *(uint64_u *)&local_78[32];
    a1->f0x4c_32 = v9;
    return;
}

int8_t sub_141986a10(uint32_t a1, struct s_141986a10_1 *a2, void *a3, void *a4)
{
    bool v1;
    uint8_t v2;
    void *v3, *v5;
    struct s_141986a10_32 *v4, *v6;

    v1 = a2 == NULL;
    if (v1) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)a4 = 0;
        v2 = 0;
    } else {
        v3 = (void *)sub_145097680((void *)a2 + 5136, 0);
        *(ptr_u *)a3 = v3;
        if (v3 == NULL) {
            *(uint64_u *)a4 = 0;
            v2 = 0;
        } else {
            v4 = (struct s_141986a10_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v3, 0);
            *(ptr_u *)a4 = v4;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32 == a1;
            }
        }
    }
    if (__builtin_expect(!!(v1 || v2 != 0), 0)) {
        return v2;
    }
    v5 = (void *)sub_141ca6550(a2->f0x1488_64, a2->f0x1490_16, a1);
    *(ptr_u *)a3 = v5;
    if (v5 == NULL) {
        *(uint64_u *)a4 = 0;
    } else {
        v6 = (struct s_141986a10_32 *)sub_1406c11e0(v5);
        *(ptr_u *)a4 = v6;
        if (v6 != NULL) {
            return v6->f0x10_32 == a1;
        }
    }
    return 0;
}
