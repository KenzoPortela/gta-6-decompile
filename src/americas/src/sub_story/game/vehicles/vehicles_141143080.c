#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143080.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411430c0.h"

uint64_t sub_141143080(uint32_t a1, uint8_t a2)
{
    struct s_141143080_32 *v1;

    v1 = (struct s_141143080_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1411430b0)(v1->f0x8_64, a2);
}

void sub_1411430b0(struct s_1411430c0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_1411430c0(a1, a2); return;
    }
    return;
}
