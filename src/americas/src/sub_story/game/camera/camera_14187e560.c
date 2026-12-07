#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_14187e560(uint32_t a1)
{
    struct s_14187e560_32 *v1;

    v1 = (struct s_14187e560_32 *)sub_1451cada0(a1);
    if (v1 != NULL) {
        sub_142561ad0((void *)v1 + 1600);
        v1->f0x77d_8 = 1;
    }
    return;
}
