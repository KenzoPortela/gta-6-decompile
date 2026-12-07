#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

void *sub_144f57850(uint32_t a1)
{
    struct s_144f57850_32 *v1;
    void *v2;

    v1 = (struct s_144f57850_32 *)sub_144f57870(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0xc8_64;
    }
    return v2;
}
