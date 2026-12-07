#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427dec80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_1423c2310.h"
#include "americas/src/sub_story/game/script/script_1427dec20.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0580__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427ded50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0580__vf2(uint64_t a1, void *a2)
{
    sub_1427ded50(a2);
    return a2;
}

uint64_t class_1462f0580__vf8(void)
{
    uint8_t local_18[16];

    ((struct class_1461ca660 *)((struct class_1461ca660 *)local_18))->ctor();
    return sub_14224cd60(((struct s_14224cd60_0 *)(*(uint64_u *)&g_147f00518)), ((struct s_140004ce0_1 *)(local_18)));
}

int8_t class_1462f0580::vf9()
{
    uint64_t v1, v2;

    v1 = sub_1428bc150(this->f0x20_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0x728e4b44;
    } else {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1428bc170)(this->f0x20_32, 68);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = 0x4bcd2941;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
    return 1;
}

void sub_1427ded50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919120;
    return;
}
