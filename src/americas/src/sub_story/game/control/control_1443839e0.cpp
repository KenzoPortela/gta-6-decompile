#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1443839e0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"

uint64_t class_1465e69a0::vf16()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 16)(v1);
}
