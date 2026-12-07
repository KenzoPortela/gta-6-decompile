#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

int32_t sub_140511a80(struct class_14641ce20 *a1)
{
    a1->vt->vf2(a1);
    sub_140511b10(a1);
    return sub_140511ad0();
}

uint128_t class_14641ce20__vf2(uint128_t a1)
{
    return class_1465f6860__vf2(a1);
}

uint128_t class_1465f6860__vf2(uint128_t a1)
{
    return sub_140511af0(a1);
}

int32_t sub_140511ad0(void)
{
    uint32_t v1;

    v1 = 1 - *(uint32_u *)&g_14a210d10;
    *(uint32_u *)&g_14a210d10 = v1;
    return v1;
}

uint128_t sub_140511af0(uint128_t a1)
{
    uint128_t v1;

    v1 = v_eq32x4(a1, a1);
    *(uint32_u *)&g_149c3b780 = 0xffffffff;
    *(uint128_t *)&g_149c3b770 = v1;
    return v1;
}

void sub_140511b10(struct class_14641ce20 *a1)
{
    int32_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x458_32;
    if (v1 <= 127) {
        v2 = a1->f0x450_32;
        v3 = v2 != 127 ? v2 + 1 : 0;
        *(uint64_u *)((void *)a1 + ((int64_t)v3 << 3) + 80) = 0;
        a1->f0x450_32 = v3;
        a1->f0x458_32 = v1 + 1;
    }
    sub_144daa220(a1->f0x4c0_64, 1);
    a1->f0x8_32 = 3;
    return;
}
