#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdd80.h"

void sub_1455bdd80(void *a1, void *a2, int32_t a3)
{
    int32_t v1;
    void *v2;
    v256_t v3, v4;

    v1 = a3 < 49 ? a3 : 49;
    v2 = a1 + (uint64_t)(uint32_t)(~(v1 >> 31) & v1) * 80;
    v3 = *(v256_u *)(v2 + 48);
    v4 = *(v256_u *)(v2 + 80);
    *(v256_u *)(a2 + 48) = *(v256_u *)(v2 + 96);
    *(v256_u *)(a2 + 32) = v4;
    *(v256_u *)a2 = v3;
    return;
}
