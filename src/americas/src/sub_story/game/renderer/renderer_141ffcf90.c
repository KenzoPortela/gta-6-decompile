#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcf90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void *sub_141ffcf90(struct s_141ffcf90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xe70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 2) {
            return (void *)a1->f0xe70_64;
        }
    }
    return NULL;
}
