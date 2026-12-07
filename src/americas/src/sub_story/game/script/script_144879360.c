#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879360.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144879360(void)
{
    uint64_t v1;

    sub_143155ab0();
    v1 = *(uint64_u *)&g_149fd6490;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fd6490 = 0;
    return;
}
