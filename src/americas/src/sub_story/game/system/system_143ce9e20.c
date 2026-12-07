#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9e20.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

int32_t sub_143ce9e20(uint32_t a1)
{
    struct s_143ce9e20_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ce9e20_32 *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 68);
    }
    return v2;
}
