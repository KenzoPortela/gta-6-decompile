#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463de660::vf17()
{
    void *v1, *v2;
    uint8_t v3, v6, v7, v9;
    uint64_t v4, v8;
    struct s_1403d2380_32 *v5;
    uint8_t local_28[16];

    memcpy(((char *)((void *)this)) + 1920, ((char *)((void *)this)) + 32, 1840);
    v1 = (void *)sub_1403d24a0();
    v2 = ((char *)((void *)this)) + 3760;
    memcpy(v2, v1, 1840);
    v3 = 1;
    sub_145355850(((struct s_140031a00_35 *)(v2)), 1);
    sub_144ec8b40();
    if (__builtin_expect(!!(*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1), 0)) {
        sub_14022bcf0();
    }
    sub_1403d25e0();
    v4 = sub_1403d24d0();
    this->f0x15e4_8 = (this->f0x15e4_8 & 0xdf) | ((uint8_t)v4 << 5);
    v5 = (struct s_1403d2380_32 *)sub_14523b600();
    if (v5 != NULL) {
        v3 = v5->f0x753_8 ^ 1;
    }
    sub_144ec8b40();
    v6 = *(uint8_t *)sub_145245a00(sub_1452459f0());
    v7 = this->f0x15e4_8 & 0xfc;
    this->f0x15e4_8 = ((v3 & v6) << 1) | v7 | v6;
    v8 = ((int8_t (*)(FD_ANYARGS))sub_1403d24b0)(v7);
    this->f0x15e4_8 = (this->f0x15e4_8 & 0xfb) | ((uint8_t)v8 << 2);
    sub_144da3570(((struct class_14670d520 *)(local_28)));
    v9 = (uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) << 3;
    this->f0x15e4_8 = (this->f0x15e4_8 & 0xf7) | v9;
    return v9;
}

void *sub_1403d24a0(void)
{
    return *(ptr_u *)&g_14855f4b8;
}

int8_t sub_1403d24b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478ccaf4;
    if (v1 != 0) {
        *(uint32_u *)&g_1478ccaf4 = v1 - 1;
    }
    return v1 != 0;
}

int32_t sub_1403d24d0(void)
{
    uint64_t rsi;
    uint64_t v1, v3, v6;
    struct s_1403d24d0_35 *v2;
    uint8_t v4;
    uint32_t v5;
    bool v7;
    uint8_t local_30[16];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_14856e510;
    } else {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2->f0x9c_32;
            v3 = (uint32_t)sub_144e3fa30(v5);
            v4 = (uint8_t)sub_144f68b50(v5);
        }
        sub_144da3570(((struct class_14670d520 *)(local_30)));
        v6 = sub_144da3550(*(uint64_u *)&local_30[8]);
        v7 = *(uint32_u *)&g_149df79e8 != 0;
        v1 = (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | v4 | v7 | ((uint8_t)sub_1403d2590() | (uint8_t)v6)) ^ 1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1403d2590(void)
{
    struct s_1403d2590_32 *v1;
    uint64_t v2;

    v1 = (struct s_1403d2590_32 *)sub_145245a70(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (v1 != NULL) {
        v2 = sub_1403d25c0(v1->f0x70_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1403d25c0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x600c >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 15));
}

void sub_1403d25e0(void)
{
    struct s_14504fd40_0 *v1;
    struct s_1403d25e0_32 *v2;
    int32_t v3, v7;
    struct s_1403d25e0_33 *v4;
    uint64_t v5;
    uint32_t v6;
    v256_t v8;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&g_149164a40 = 0;
    if (v1 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_58);
    *(uint128_t *)&g_149164830 = *(uint128_t *)local_58;
    v2 = (struct s_1403d25e0_32 *)sub_14504fd10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x520_32;
    if (v3 < 1) {
        return;
    }
    v4 = ((struct s_1403d25e0_33 *)(((char *)((void *)v2)) + 288));
    v5 = 0;
    v6 = v3;
    do {
        if (v4->f0x10_64 == 0 || v5 < v2->f0x5b0_32) goto continue_b9;
        if ((uint8_t)sub_142816be0(v4, local_58) != 0) {
            *(uint32_u *)&local_58[16] = v4->f0x20_32;
            v7 = *(uint32_u *)&g_149164a40;
            v8 = *(v256_u *)local_58;
            *(uint32_u *)&g_149164a40 = v7 + 1;
            *(v256_u *)(g_149164840 + ((int64_t)v7 << 5)) = v8;
        }
        v6 = v2->f0x520_32;
    continue_b9:
        v5 = v5 + 1;
        v4 = ((struct s_1403d25e0_33 *)(((char *)((void *)v4)) + 64));
    } while (v5 < v6);
    memcpy(&g_149164100, sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0))), 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(&g_149164100)), 0.0, 0.0);
    sub_145355850(((struct s_140031a00_35 *)(&g_149164100)), 1); return;
}
