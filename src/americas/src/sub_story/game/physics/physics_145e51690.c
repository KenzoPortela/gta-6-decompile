#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51690.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"

void *sub_145e51690(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v4;
    void *v3;
    uint8_t local_38[48];

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    *(v256_u *)&local_38[16] = *(v256_u *)(a1 + 48);
    *(v256_u *)local_38 = v2;
    v3 = (void *)sub_140ee4d50(a2, a3, a1);
    v4 = *(v256_u *)&local_38[16];
    *(v256_u *)(v3 + 32) = *(v256_u *)local_38;
    *(v256_u *)v3 = v1;
    *(v256_u *)(v3 + 48) = v4;
    return v3;
}
