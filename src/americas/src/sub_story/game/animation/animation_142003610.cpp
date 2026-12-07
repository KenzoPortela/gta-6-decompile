#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142003610.h"

int8_t class_1463d84e0::vf11()
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    this->vt->vf13(this, &local_1c);
    if (local_1c != 0) {
        this->vt->vf14(this, &local_20);
        if (local_20 != 0) {
            this->vt->vf13(this, &local_24);
            this->vt->vf14(this, &local_28);
            v1 = local_24;
            return v1 != local_28;
        }
    }
    return 0;
}
