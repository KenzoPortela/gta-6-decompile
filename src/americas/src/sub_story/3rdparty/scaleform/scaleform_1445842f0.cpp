#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445842f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void class_14658da80::sub_1445842f0(uint64_t x1)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 16) + 88);
    if (__builtin_expect(!!(v1 == NULL || this->f0x40_32 != 2), 1)) {
        return;
    }
    VCALL(v1, 3)(v1, this); return;
}
