#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e320d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143e320d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_143e32110(v1);
    }
    return v1;
}

void sub_143e32100(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e32110(a2); return;
}

void *sub_143e32110(void *a1)
{
    *(uint32_u *)a1 = 0x8451f94f;
    return a1;
}
