#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83390.h"

uint64_t class_146634050::vf2(uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x8_64;
    v2 = *(ptr_u *)a3;
    v3 = *(ptr_u *)v2;
    if (v1 != 0) {
        return VTCALL(v3, 60)(v2, v1, a3);
    }
    return VTCALL(v3, 61)(v2, v1, a3);
}
