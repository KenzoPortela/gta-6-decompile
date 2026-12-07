#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"

uint64_t sub_14060bdf0(struct s_144f01450_0 *a1, uint8_t a2)
{
    struct s_14060bdf0_32 *v1;

    v1 = (struct s_14060bdf0_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f3af40(v1->f0x0_32, v1->f0x1018_64, a2);
}
