#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bed10.h"
#include "americas/src/sub_story/game/renderer/renderer_143561090.h"

void sub_1455bed10(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a1 + 16;
        local_28 = *(uint128_u *)a2;
        sub_143561090(a1, &local_28);
        local_38 = *(uint128_u *)(a2 + 16);
        sub_143561090(v1, &local_38);
    } else {
        *(v256_u *)a1 = *(v256_u *)a2;
    }
    return;
}
