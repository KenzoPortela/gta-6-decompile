#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f56750.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfc0.h"

void *sub_142f56750(uint32_t a1)
{
    struct s_142f56750_32 *v1;
    void *v2;

    v1 = (struct s_142f56750_32 *)sub_1459fcfc0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2ed8_64;
    }
    return v2;
}
