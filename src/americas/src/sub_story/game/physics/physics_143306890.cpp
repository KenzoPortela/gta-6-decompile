#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143306890.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

int32_t class_1463f43c0::vf12(void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 24;
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)_stricmp(v2, a2) == 0);
        sub_144fcb2d0(v2, ((uint32_t (*)(FD_ANYARGS))this->vt->vf28__purecall)(this), ((void *)("%s")), a2);
    }
    return v1;
}
