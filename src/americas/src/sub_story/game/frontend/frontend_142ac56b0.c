#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac56b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"

void sub_142ac56b0(uint64_t a1, struct s_142ac56b0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_145804c30((void *)a2 + v1);
            v1 = v1 + 24;
        } while (v1 != 48);
        a2->f0x30_32 = 0;
    }
    return;
}
