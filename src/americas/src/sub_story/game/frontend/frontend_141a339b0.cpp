#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a339b0.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141a339b0(struct class_14639fcd0 *a1)
{
    ((struct class_14639fcd0 *)(a1))->sub_141a339e0();
    a1->f0x8_64 = 0;
    return ((struct class_14639fcd0 *)(a1))->vf2();
}

void class_14639fcd0::sub_141a339e0()
{
    if ((uint64_t)this->vt != 0) {
        sub_1455dcbb0();
        this->vt = (void *)0;
    }
    return;
}
