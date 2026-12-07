#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cecf90.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cecf90(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_147bd1c5c;
    v3 = *(ptr_u *)&g_147bd1c60;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147bd1c60 = v1;
    *(uint32_u *)&g_147bd1c58 = a1;
    return;
}
