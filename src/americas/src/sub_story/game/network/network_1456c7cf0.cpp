#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c7cf0.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"

void class_1466feb10::sub_1456c7cf0()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 184);
    if (v1 != NULL) {
        this->f0xa0_64 = VCALL(v1, 3)(v1);
        this->f0xa8_8 = 1;
    }
    return;
}
