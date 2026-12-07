#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145272f30.h"

uint64_t sub_145272f30(uint64_t a1)
{
    return sub_145272f40(2, a1);
}

uint64_t sub_145272f40(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1 % a2;
    return (v1 == 0 ? v1 : a2 - v1) + a1;
}
