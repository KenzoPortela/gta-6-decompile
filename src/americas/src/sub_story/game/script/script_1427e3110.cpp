#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427e3110.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427e2e80.h"
#include "americas/src/sub_story/game/script/script_14293f320.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462eef90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e31a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462eef90__vf2(uint64_t a1, void *a2)
{
    sub_1427e31a0(a2);
    return a2;
}

uint64_t class_1462eef90::vf10()
{
    ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14293f320(((char *)((void *)this)) + 32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void sub_1427e31a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469184a0;
    return;
}
