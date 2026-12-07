#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"

int8_t class_14659fc90::vf62(void *a2, struct s_14001a900_33 *a3)
{
    void *v1;
    int32_t v2;

    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        v1 = (void *)sub_140264850(((struct s_14005bce0_43 *)(a3)));
    }
    v2 = this->f0x430_32;
    this->f0x430_32 = v2 + 1;
    *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v2 << 3) + 48) = v1;
    memcpy(v1, a2, a3->f0x70_32);
    return 1;
}
