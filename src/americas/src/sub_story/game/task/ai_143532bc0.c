#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143532bc0.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_143532bc0(uint32_t a1, void *a2)
{
    struct s_143532bc0_32 *v1;
    struct s_14012b420_0 *v2;

    v1 = (struct s_143532bc0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14012b420_0 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            return sub_14012b420(v2, a2);
        }
    }
    return 0;
}
