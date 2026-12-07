#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1260.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ae1260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149251414 = 0;
    v1 = *(uint64_u *)&g_149251418;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149251410 = 0;
    *(uint64_u *)&g_149251418 = 0;
    return;
}
