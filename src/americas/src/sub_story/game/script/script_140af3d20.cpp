#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140af3d20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void class_14634dbb0::vf19()
{
    uint64_t v1;
    void *v2;

    if (this->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
            VCALL(v2, 19)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x10_16);
    }
    return;
}
