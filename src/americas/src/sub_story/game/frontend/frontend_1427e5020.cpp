#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5020.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5010.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462ee2a0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e50e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ee2a0__vf2(uint64_t a1, void *a2)
{
    sub_1427e50e0(a2);
    return a2;
}

uint64_t class_1462ee2a0::vf10()
{
    if (this->f0x20_8 == 1) {
        sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462ee2a0::vf19()
{
    if (this->f0x21_8 != 1) {
        return;
    }
    sub_140008e80(((struct class_1465b4a10 *)(&g_14ab77b90)), 0); return;
}

void sub_1427e50e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917ec8;
    return;
}
