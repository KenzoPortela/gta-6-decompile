#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427db010.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235afd0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/control/control_1427daaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427dad80.h"
#include "americas/src/sub_story/game/script/script_1427dafa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t class_1462f58f0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427db110)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f58f0__vf2(uint64_t a1, void *a2)
{
    sub_1427db110(a2);
    return a2;
}

int32_t class_1462f58f0__vf8(void)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    local_18 = (uint64_t)&g_1462f36b0;
    return sub_1427dae30(((struct s_14131c280_1 *)(&local_18)));
}

int8_t sub_1427db0b0(void)
{
    uint64_t v1;
    struct s_1427db0b0_32 *v2;
    uint8_t v3;

    v1 = sub_1427dab60();
    sub_144ec8b40();
    v2 = (struct s_1427db0b0_32 *)sub_144ec8b50();
    v3 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0xbaab6434) | (uint8_t)v1;
    return v3;
}

void class_1462f36b0::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f36b0;
    }
    return;
}

void sub_1427db110(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469199c8;
    return;
}
