#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445f0b70.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"

struct class_14663da30 *class_14663da30::vf70()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_14663da30 *)(VCALL(v1, 70)(v1)));
}
