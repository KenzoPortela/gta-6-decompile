#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143096be0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_142105680.h"

uint64_t class_1463c1270::vf142(void *a2, void *a3, uint64_t a4)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0), 0)) {
        return VCALL(v1, 142)(v1, a2, a3, v2);
    }
    return sub_142105680(this, a2, a3);
}
