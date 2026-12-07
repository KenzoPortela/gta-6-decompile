#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427dea50.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/script/script_1427de9e0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0670__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427deaf0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0670__vf2(uint64_t a1, void *a2)
{
    sub_1427deaf0(a2);
    return a2;
}

int32_t class_1462f0670::vf9()
{
    uint64_t v1;

    if ((uint8_t)sub_1428bc100() == 0) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_1428bc120() == 0) {
            return 0;
        }
        v1 = 0;
    }
    this->f0x20_32 = v1;
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1427deaf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919158;
    return;
}
