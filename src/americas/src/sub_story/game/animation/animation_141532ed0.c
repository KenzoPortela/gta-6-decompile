#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141532ed0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/peds/peds_142ba85c0.h"

uint64_t sub_141532ed0(uint32_t a1, uint32_t a2)
{
    return sub_141532ee0(a1, a2);
}

uint64_t sub_141532ee0(uint32_t a1, uint32_t a2)
{
    struct s_142b8df70_0 *v1;

    v1 = (struct s_142b8df70_0 *)sub_142ba85c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b8df70(v1, a2, 1);
}
