#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14154f320.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

int32_t sub_14154f320(uint32_t a1)
{
    struct s_14154f320_32 *v1;
    uint32_t v2;

    v1 = (struct s_14154f320_32 *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 48);
    }
    return v2;
}
