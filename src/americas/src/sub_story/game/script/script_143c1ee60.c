#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1ee60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"

int32_t sub_143c1ee60(uint32_t a1)
{
    struct s_143c1ee60_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c1ee60_32 *)sub_14019bad0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32;
    }
    return v2;
}
