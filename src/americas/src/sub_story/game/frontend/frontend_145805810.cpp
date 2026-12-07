#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805810.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"

void class_14634ddf0::vf18()
{
    uint64_t v1;
    void *v2;

    if (this->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
            VCALL(v2, 18)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x10_16);
    }
    return;
}
