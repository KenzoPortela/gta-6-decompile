#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc0550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"

void *sub_144fc0550(struct s_1401139d0_1 *a1)
{
    void *v1;
    uint32_t local_4;

    sub_1401139d0(&local_4, a1);
    v1 = (void *)sub_140113960(local_4);
    if (v1 == NULL) {
        return sub_140113960(0xe884f9b9);
    }
    return v1;
}
