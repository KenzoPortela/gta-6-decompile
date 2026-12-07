#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314d060.h"
#include "americas/src/sub_story/game/animation/animation_14314cf30.h"

int32_t sub_14314d060(struct s_14314d060_0 *a1)
{
    uint32_t v1;
    struct s_14314d060_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14314d060_32 *)a1->f0x70_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xc_32;
        }
    }
    return v1;
}
