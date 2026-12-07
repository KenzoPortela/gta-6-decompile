#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec3d0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_14166b1b0.h"

void sub_1430ec3d0(uint64_t a1, struct s_1430ec3d0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_14166b1b0((void *)a2 + v1);
            v1 = v1 + 32;
        } while (v1 != 1280);
        a2->f0x500_32 = 0;
    }
    return;
}
