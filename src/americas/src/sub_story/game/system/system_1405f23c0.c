#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405f23c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/task/ai_141f6d480.h"
#include "americas/src/sub_story/game/task/ai_142374330.h"
#include "americas/src/sub_story/game/task/ai_142376fb0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

struct s_1405f23c0_16 *sub_1405f23c0(void *a1, struct s_1405f24a0_0 *a2)
{
    struct s_1405f23c0_16 *v1, *v2;
    uint64_t v3;

    sub_1405f2470(a2);
    sub_1405f24a0(a2);
    v1 = *(ptr_u *)a1;
    sub_1405f2430(v1->f0x0_64, a2, v1->f0x14_8 & 1, 0);
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        return v2;
    }
    return sub_1405f2430(v3, a2, (uint8_t)((v2->f0x14_32 & 2) >> 1), 1);
}

uint64_t sub_1405f2430(uint64_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_1a;
    uint8_t local_19;
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a1;
    local_1a = a3;
    *(ptr_u *)&local_18[8] = &local_1a;
    local_19 = a4;
    *(ptr_u *)&local_18[16] = &local_19;
    return sub_144e3ab00(a2, local_18, sub_142374330);
}

void sub_1405f2470(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)&g_149feffb0;
    sub_144e3ab00(a1, &local_8, sub_142376fb0);
    return;
}

void sub_1405f24a0(struct s_1405f24a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_e[6];

    sub_144e3ab00(a1, local_e, sub_141f6d480);
    v1 = *(uint64_u *)&g_14751f5c0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v1, local_e, 1, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 1, 0);
    }
    v4 = *(uint64_u *)&g_14751f5d0;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v4, local_e, 1, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_e, 1, 0);
    }
    return;
}
