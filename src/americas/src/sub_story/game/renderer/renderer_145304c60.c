#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_145304c60(struct s_145304c60_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x299c2d7b)   != 0) {
            a1->f0x38_64 = (uint64_t)a2;
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x64156488)   != 0) {
            a1->f0x38_64 = (uint64_t)a2;
            return;
        }
    }
    a2 = NULL;
    a1->f0x38_64 = (uint64_t)a2;
    return;
}
