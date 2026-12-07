#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190a050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146187b80::vf1()
{
    if (this->f0x10_64 != 0) {
        sub_1455dcbb0();
        this->f0x10_64 = 0;
    }
    return this->vt->vf0_deleting_dtor(this, 1);
}
