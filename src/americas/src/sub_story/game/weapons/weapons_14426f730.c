#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426f730.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int8_t sub_14426f730(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)(sub_14510c5f0() + 40);
    if (v1 != NULL) {
        *(uint128_t *)a3 = *(uint128_t *)(v1 + 80);
    }
    return v1 != NULL;
}
