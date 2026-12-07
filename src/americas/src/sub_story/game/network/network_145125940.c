#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145125940.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144adb000.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"

uint64_t sub_145125940(struct s_145125940_0 *a1, struct s_145125940_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2;

    v1 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    *(uint32_u *)((void *)a1 + (v1 << 2) + 0x60ac) = 0;
    if (a1->f0x70_32 == 3) {
        return v1;
    }
    sub_140264220(a1, a2, a3, a4);
    sub_145125a50(a1);
    sub_1451259d0(a1);
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466d0d20__vf6), 0)) {
        v1 = ((fn_t)v2)(a1);
    } else {
        v1 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 2) + 0x60ac);
    }
    if ((uint32_t)v1 == 0 && a2->f0x2c3_8 != 1) {
        a1->f0x70_32 = 3;
    }
    a1->f0x74_8 = a1->f0x74_8 & 0x81;
    return v1;
}

int32_t sub_1451259d0(struct s_1451259d0_0 *a1)
{
    v256_t v1;
    uint32_t v2;
    void *v3;

    v1 = *(v256_u *)((void *)a1 + 512);
    v2 = (uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 7;
    v3 = (void *)a1 + v2;
    *(v256_u *)(v3 + 672) = *(v256_u *)((void *)a1 + 544);
    *(v256_u *)(v3 + 640) = v1;
    *(uint128_t *)(v3 + 704) = *(uint128_t *)((void *)a1 + 576);
    *(uint128_t *)(v3 + 720) = *(uint128_t *)((void *)a1 + 592);
    *(uint32_u *)(v3 + 751) = a1->f0x26f_32;
    *(uint128_t *)(v3 + 736) = *(uint128_t *)((void *)a1 + 608);
    return v2;
}

void sub_145125a50(struct s_144f87c30_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    v256_t v3;
    uint64_t v4, v5;
    uint8_t local_28[32];

    v1 = (rax & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14a942d70 != 0);
    if (__builtin_expect(!!(*(uint64_u *)&g_14a942d60 == 0), 0)) {
        v2 = v1;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = *(v256_u *)&g_14a942d60;
    *(v256_u *)local_28 = v3;
    v4 = *(uint64_u *)&local_28[24];
    if (v4 != (uint64_t)sub_144f87be0) {
        ((fn_t)v4)(local_28, a1);
    } else {
        v5 = *(uint64_u *)local_28;
        if (__builtin_expect(!!(v5 == (uint64_t)sub_144f87cd0), 0)) {
            sub_144f87cd0(a1);
        } else if (v5 != (uint64_t)sub_144f87c30) {
            if (v5 != (uint64_t)sub_144f87f10) {
                ((fn_t)v5)(trunc128_256(v3));
            } else {
                sub_144f87f10(a1);
            }
        } else {
            sub_144f87c30(a1);
        }
    }
    return;
}
