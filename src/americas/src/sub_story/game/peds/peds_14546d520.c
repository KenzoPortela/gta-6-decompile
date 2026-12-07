#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_14546d520(struct s_14546d520_0 *a1)
{
    struct s_14546d520_32 *v1;
    void *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_14546d520_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x890_64;
        if (v2 != NULL) {
            return v2;
        }
        v2 = (void *)v1->f0x888_64;
        local_10 = (uint64_t)v2;
        if (v2 != NULL) {
            return v2;
        }
    }
    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_140b07810(&local_10, a1) == 0) {
            if ((uint8_t)sub_140b078d0(&local_10, a1) == 0) {
                return NULL;
            }
        }
        return (void *)local_10;
    }
    return NULL;
}
