#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427ddd10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427ddcb0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

int8_t class_1462f0b20__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dddb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0b20__vf2(uint64_t a1, void *a2)
{
    sub_1427dddb0(a2);
    return a2;
}

__regs_t class_1462f0b20::vf14()
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_142897670)(  &xmm0);
        if ((uint8_t)v1 != 0) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_1427dddb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919350;
    return;
}
