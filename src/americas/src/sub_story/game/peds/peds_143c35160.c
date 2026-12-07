#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c35160.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143c35160(uint8_t a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = *(uint32_u *)&g_149fd6aa4;
    v2 = local_14;
    if (((v1 != 0) & (v1 != v2)) == 0) {
        *(uint8_t *)&g_149fd6aa1 = a1;
        *(uint32_u *)&g_149fd6aa4 = v2;
    }
    return;
}
