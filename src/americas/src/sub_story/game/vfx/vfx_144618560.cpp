#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144618560.h"
#include "americas/src/sub_story/game/weapons/weapons_14425e120.h"

void *class_1466412c0::sub_144618560(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)a2 = v1;
    return a2;
}
