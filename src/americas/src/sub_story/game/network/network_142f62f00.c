#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f62f00.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225cfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_142f62f00(struct s_142f62f00_0 *a1)
{
    uint32_t v1;

    sub_144ec8b40();
    v1 = (uint32_t)sub_14225cfc0(sub_1401268f0(), a1);
    a1->f0xd0_32 = v1;
    return v1 != 0;
}
