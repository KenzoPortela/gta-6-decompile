#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1427e1490.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/stats/stats_1427e1410.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/stats/CFQ7TTC0HX8W.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5d0.h"
#include "americas/src/sub_story/game/stats/stats_1440ec600.h"

int8_t class_1462ef750__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e15a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ef750__vf2(uint64_t a1, void *a2)
{
    sub_1427e15a0(a2);
    return a2;
}

void class_1462ef750::vf8()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    sub_1440ec5b0(v1);
    this->f0x2c_8 = 0;
    if ((uint8_t)sub_1440ec130(0x24fbbfb7) == 0) {
        sub_1440ec600(((struct s_1402fdbf0_0 *)(v1)));
        this->f0x2c_8 = 1;
    }
    return;
}

__regs_t class_1462ef750::vf14()
{
    uint128_t v1;
    uint64_t v2;

    ((void (*)(FD_ANYARGS))sub_1440ec5d0)(((char *)((void *)this)) + 32,   &v1);
    if (this->f0x2c_8 != 1) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1440eb4c0)(&g_14aad5e08,   &v1);
        if ((uint8_t)v2 == 0) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
    } else {
        v2 = sub_14220d4a0();
        if ((uint32_t)v2 != 0x65101611) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
    }
    return __regs(  v2,   v1);
}

void class_1462ef750::vf19()
{
    sub_1415223f0(((struct s_1402fdbf0_0 *)(((char *)((void *)this)) + 32)));
    this->f0x2c_8 = 0;
    return;
}

void sub_1427e15a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918810;
    return;
}
