#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5130.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

void class_1465b4ce0::sub_1456d5130(void *a2)
{
    void *v1;

    if (__builtin_expect(!!(this->f0x24_8 != 1), 0)) {
        v1 = (void *)(this->f0x8_64 + 16);
    } else {
        v1 = ((char *)((void *)this)) + 32;
    }
    *(uint32_u *)a2 = *(uint32_u *)v1;
    return;
}
