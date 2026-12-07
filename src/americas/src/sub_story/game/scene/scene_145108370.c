#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145108370.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"

void *sub_145108370(struct s_145108370_0 *a1)
{
    struct s_145108370_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145108370_32 *)a1->f0xc8_64;
        if (v1 != NULL) {
            return (v1->f0x3fc_8 & 4) != 0 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}
