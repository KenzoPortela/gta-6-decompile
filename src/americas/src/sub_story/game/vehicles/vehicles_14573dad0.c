#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113eaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/task/ai_141abe680.h"
#include "americas/src/sub_story/game/script/script_142af82a0.h"
#include "americas/src/sub_story/game/peds/peds_142d59f50.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142defca0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/script/script_14572dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_14573dad0(struct s_14573dad0_0 *a1, struct s_14573dad0_1 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v6, *v11, *v12, *v13;
    struct s_143021060_0 *v4;
    uint32_t v7, v9, v10;
    struct s_14573dad0_32 *v8;
    uint8_t local_99;
    uint32_t local_98;

    v1 = sub_140e6b1c0(a2->f0x2b50_32);
    a2->f0xb238_32 = v1;
    v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 480;
    v3 = v2 + 0x56f0;
    sub_14573dcb0(v3, a2);
    v4 = (struct s_143021060_0 *)sub_14550f150(a1, (uint32_t)v1);
    local_99 = 0;
    v5 = sub_14573dd50(v4, &local_99);
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14572dde0(v4, &local_98);
    sub_14113f060(v3, &local_98, v6);
    sub_14573e0a0(v4, &local_98);
    sub_14113ed40(v3, &local_98);
    if (__builtin_expect(!!((uint8_t)sub_1459810d0(v4) == 0), 0)) {
        if ((uint8_t)sub_143021060(v4) != 0) {
            sub_14573e010(a2);
        }
    } else {
        sub_14573e010(a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_14113ebb0(a1, a2->f0x2b50_32) != 0), 0)) {
        sub_145bb9d70(a2, 0);
    }
    v7 = *(uint32_u *)(v2 + 0x56f4);
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + v9 * v8->f0x8_32;
                    sub_1401331f0(&local_98, v12);
                    if ((uint8_t)sub_142af82a0(local_98) != 0) {
                        sub_142f51590(a2, v12);
                    }
                }
            }
        }
    }
    sub_14573de70(a2);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        if (__builtin_expect(!!(local_99 != 0), 0)) {
            sub_1413cdae0(a2);
        } else if ((uint8_t)sub_140f4a770(a2->f0xaca8_8, a2->f0xb25c_32) == 0) {
            sub_1413cdae0(a2);
        }
    }
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14113f2c0(a2, v13);
    sub_14573dd00(a2);
    sub_14573ddb0(v13, a2); return;
}

void sub_14573dcb0(struct s_14573dcb0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14573dcb0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
        a1->f0x1d4_32 = 0;
        v1 = v4 | v3;
    }
    a1->f0x0_32 = v1;
    return;
}

void sub_14573dd00(struct s_14573dd00_0 *a1)
{
    struct s_14573dd00_32 *v1;

    *(uint16_u *)&g_14a1e8942 = 0;
    v1 = (struct s_14573dd00_32 *)sub_144de7c70(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)), 0)) {
        return;
    }
    sub_14113eaf0(v1, a1); return;
}

int8_t sub_14573dd50(struct s_14573dd50_0 *a1, void *a2)
{
    uint8_t v1, v4, v5;
    uint64_t v2, v3;
    void *v6;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (void *)a1 + v3;
            if ((*(uint8_t *)(v6 + 242) & 0x20) == 0) goto continue_b3;
            v4 = 1;
            if ((v5 & 1) != 0) {
                v5 = 1;
            } else {
                v5 = *(uint8_t *)(v6 + 364) == 2;
            }
            *(uint8_t *)a2 = v5;
        continue_b3:
            v3 = v3 + 384;
            if (v2 == v3) {
                return v4 & 1;
            }
        }
    }
    return 0 & 1;
}

void sub_14573ddb0(struct s_14573ddb0_0 *a1, struct s_14573ddb0_1 *a2)
{
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        sub_14113f620(0x29888c49, 0, 0);
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_1402eb220(a2->f0x2b50_32, 0, 1) != 0) {
            sub_14573def0(a1);
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_14573de20(); return;
}

void sub_14573de20(void)
{
    uint64_t v1, v2;

    sub_140004b40(&g_149298b98);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    *(uint32_u *)&g_147c31cd4 = (uint32_t)v2 & 0x7fff;
    sub_144d9dab0(&g_149298b98); return;
}

void sub_14573de70(struct s_14573de70_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if ((a1->f0xb242_8 & 2) != 0) {
        return;
    }
    v1 = (void *)a1 + 0x3020;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0), 0)) {
        local_28 = *(uint128_t *)v1;
    } else {
        sub_140d141e0(a1, &local_28);
    }
    sub_1413cd020(a1, &local_28);
    sub_1413cd480(a1, &local_28);
    a1->f0xb242_8 = a1->f0xb242_8 | 2;
    return;
}

void sub_14573def0(struct s_145d10860_1 *a1)
{
    uint32_t v1, v4, v6;
    void *v2, *v7;
    uint64_t v3, v8, v9;
    struct s_14573df70_0 *v5;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 != 0) {
        v2 = (void *)&g_14ab767f0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                sub_14573df70(v5, a1);
                v4 = *(uint32_u *)&g_14ab76970;
            }
            v3 = v3 + 1;
            v2 = v2 + 8;
        } while (v3 < v4);
    }
    v6 = *(uint32_u *)&g_14ab76d0c;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(ptr_u *)&g_14ab76d10;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            sub_142e01310(*(uint64_u *)(v7 + v9), a1);
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    return;
}

void sub_14573df70(struct s_14573df70_0 *a1, struct s_145d10860_1 *a2)
{
    struct s_14573df70_32 *v1;
    struct s_14573df70_33 *v2;

    v1 = (struct s_14573df70_32 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x20_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406e5f20)(v1, 0, 0, 0)   == 0) {
        v2 = (struct s_14573df70_33 *)a1->f0x438_64;
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)sub_14105e8a0(v2->f0x34_32, v2->f0x38_64, a2, 0) == 0) {
            return;
        }
    }
    v1->f0x20_8 = v1->f0x20_8 | 1;
    sub_142defca0(a1, a2, 10);
    sub_142dd6c80(a1); return;
}

void sub_14573e010(struct s_14573e010_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    struct s_14573e010_32 *v3;
    void *v5;

    sub_14113ea90(a1, 1);
    v1 = a1->f0xac3c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0x1ffff;
        a1->f0xac40_32 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v6 & v3->f0x30_32) != 0) {
        v2 = 0x1ffff;
    } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
        v2 = 0x1ffff;
    } else {
        v7 = v3->f0x8_32;
        v8 = (v4 * v7 / v7) & 0x1ffff;
        v2 = (*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0xac40_32 = v2;
    return;
}
