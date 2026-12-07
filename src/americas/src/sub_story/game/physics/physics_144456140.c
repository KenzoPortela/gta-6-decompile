#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144456140.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"

void sub_144456140(struct s_144456140_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_144456140_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144456140_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0x10_8 == 6) {
        if (v1->f0x9a_16 > a2) {
            v2 = v1->f0x88_64 + ((uint32_t)a2 << 4) + 8;
            *(uint64_u *)v2 = *(uint64_u *)v2 & ~a3;
        }
    }
    return;
}
