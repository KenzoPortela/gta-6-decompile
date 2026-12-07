#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427de7f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427de780.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0760__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427de8b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0760__vf2(uint64_t a1, void *a2)
{
    sub_1427de8b0(a2);
    return a2;
}

int32_t class_1462f0760::vf9()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1428bc440();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    this->f0x20_32 = v1;
    if ((uint32_t)v1 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1428bc0b0() == 0), 1)) {
            this->f0x20_32 = 2;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

uint64_t sub_1427de890(struct s_1427de890_0 *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(a1, a1->f0x20_32 == 0 ? (uint32_t)0x4bcd2941 : 0x728e4b44)));
}

void sub_1427de8b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919190;
    return;
}
