#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409f4430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_1409f4430(struct s_1409f4430_0 *a1)
{
    struct s_1409f4430_32 *v1;

    v1 = (struct s_1409f4430_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1409f4460(v1->f0x8_64, v1->f0x19d7_8);
}

int32_t sub_1409f4460(uint64_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    struct s_1409f4460_32 *v2;
    struct s_1409f4460_33 *v4;
    uint8_t v6;
    uint64_t v7;
    struct s_1409f4460_34 *v8;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1409f4460_32 *)sub_144fa1860(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || (int8_t)v2->f0xe42_8 > -1) {
        return v3;
    }
    v4 = (struct s_1409f4460_33 *)sub_144e371c0(v1);
    if (v4 == NULL) {
        return v3;
    }
    v5 = v4->f0x10_32;
    if ((uint8_t)sub_144def740(v5, 2) != 0) {
        return v3;
    }
    v6 = v4->f0x18_32;
    if ((v6 & 2) != 0) {
        return v3;
    }
    if ((a2 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1409f4530)(a1, 2)   == 0) {
        return v3;
    }
    v7 = sub_144def740(v5, 16);
    if ((v6 & 0x10) != 0 || (uint8_t)v7 != 0) {
        return v3;
    }
    v8 = (struct s_1409f4460_34 *)((void * (*)(FD_ANYARGS))sub_144fdf400)(v1, 16);
    if (v8 == NULL) {
        return v3;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)((v8->f0x6119_8 & 8) == 0);
}

uint64_t sub_1409f4530(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1409f4530_32 *v3;
    bool v4;
    uint8_t v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e70fe0(v1) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1409f4530_32 *)sub_144fa1860(v1);
        v4 = v3 == NULL;
        if (v4) {
            v5 = __clobbered_rcx;
        } else if (v3->f0x1550_32 != 0) {
            v5 = 1;
        } else {
            v5 = v3->f0x1554_32 != 0;
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (v4 | v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
