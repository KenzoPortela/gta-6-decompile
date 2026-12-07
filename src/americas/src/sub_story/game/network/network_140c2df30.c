#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2df30.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"

void sub_140c2df30(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140c2df40(a1, a2); return;
    }
    return;
}

void *sub_140c2df40(void *a1, void *a2)
{
    sub_144e774d0(a1, a2);
    sub_140673b10(a1 + 8);
    return a1;
}
