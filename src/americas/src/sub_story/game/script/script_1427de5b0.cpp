#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427de5b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427de540.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

int8_t class_1462f0850__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427de660)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0850__vf2(uint64_t a1, void *a2)
{
    sub_1427de660(a2);
    return a2;
}

void class_1462f0850::vf14()
{
    uint8_t local_9[1];

    if ((uint8_t)sub_14402ed60(this->f0x18_32) == 0) {
        if ((uint8_t)sub_142894270(39, 0, local_9) != 0) {
            sub_1428bbeb0(this->f0x20_32);
            sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
        }
    }
    return;
}

void sub_1427de660(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919200;
    return;
}
