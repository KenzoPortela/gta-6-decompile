#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145da9c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"

void sub_145da9c80(struct s_145da9c80_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28[24];

    v1 = a1->f0x8_64;
    v2 = *(ptr_u *)((v1 & 0xfffffffffffffff0) + 56);
    if (v2 != NULL && *(uint8_t *)(v2 + 342) == 1 && (*(uint8_t *)(v2 + 26) & 0x20) == 0) {
        sub_144fae540(v1, local_28);
        sub_1416ff9f0(a1, local_28);
    }
    return;
}
