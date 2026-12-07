#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140126880.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

void sub_140126880(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a9437b4;
    v2 = v1;
    while (v2 != 0) {
        sub_142474740(0xffffffffffffffff);
        v2 = v2 - 1;
    }
    return;
}
