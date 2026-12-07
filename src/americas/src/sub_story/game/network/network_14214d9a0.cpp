#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214d9a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

uint64_t class_146721a30::vf1()
{
    struct class_146721410 *v1;

    v1 = (struct class_146721410 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf1(v1);
}
