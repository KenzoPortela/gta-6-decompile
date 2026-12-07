#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140738030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"

int8_t sub_140738030(struct s_140c24aa0_0 *a1)
{
    struct s_140738030_32 *v1;
    struct s_140738030_33 *v2;

    v1 = (struct s_140738030_32 *)sub_140c24aa0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140738030_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            return (v2->f0xd9_8 & 0x20) >> 5;
        }
    }
    return 0;
}
