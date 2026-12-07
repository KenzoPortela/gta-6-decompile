#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d48a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1422595a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/peds/peds_1427d4830.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f2070__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d4980)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f2070__vf2(uint64_t a1, void *a2)
{
    sub_1427d4980(a2);
    return a2;
}

uint64_t class_1462f2070::vf10()
{
    uint32_t v1;

    v1 = this->f0x20_32;
    if (v1 != 0) {
        sub_1427d4950(v1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f2070::vf19()
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        sub_1427d4950(v1); return;
    }
    return;
}

struct class_14659e650 *class_1462f2070__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691a730));
}

uint64_t sub_1427d4950(uint32_t a1)
{
    return sub_1422595a0(((struct s_141f68ed0_0 *)(sub_1427d4970())), a1);
}

void *sub_1427d4970(void)
{
    return *(ptr_u *)&g_1478aef48;
}

void sub_1427d4980(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a740;
    return;
}
