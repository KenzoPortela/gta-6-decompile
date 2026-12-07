#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427deef0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427dee80.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0490__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427defb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0490__vf2(uint64_t a1, void *a2)
{
    sub_1427defb0(a2);
    return a2;
}

int8_t class_1462f0490::vf9()
{
    uint64_t v1;

    this->f0x24_32 = 1;
    if (__builtin_expect(!!((uint8_t)sub_1428bc150(this->f0x20_32) == 0), 0)) {
        v1 = 2;
    } else {
        v1 = sub_1428bc350(this->f0x20_32);
    }
    this->f0x24_32 = v1;
    return (uint32_t)v1 != 1;
}

uint64_t class_1462f0490::vf10()
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), this->f0x24_32 == 0 ? (uint32_t)0x4bcd2941 : 0x728e4b44)));
}

void sub_1427defb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469190b0;
    return;
}
