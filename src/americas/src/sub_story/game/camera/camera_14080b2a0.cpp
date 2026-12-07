#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"

uint64_t class_14647cc90::vf4()
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 2)(v1);
}
