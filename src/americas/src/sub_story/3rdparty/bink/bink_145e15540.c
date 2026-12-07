#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15540.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_1406f66a0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e15540(void)
{
    uint64_t v1, v2;

    sub_1400fd6e0(&g_149ce1f40);
    *(uint32_u *)&g_149e8c704 = 0;
    v1 = *(uint64_u *)&g_149e8c708;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e8c708 = 0;
    *(uint32_u *)&g_149e8c700 = 0;
    *(uint32_u *)&g_149e8c714 = 0;
    v2 = *(uint64_u *)&g_149e8c718;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_149e8c718 = 0;
    *(uint32_u *)&g_149e8c710 = 0;
    *(uint64_u *)&g_149e8cf40 = 64;
    *(uint32_u *)&g_149e8d7b8 = 0;
    *(uint128_t *)&g_149e8d750 = 0;
    *(uint64_u *)&g_149e8d7b0 = 0;
    sub_140891d20(&g_149e8d760, 0.0005f, 5.0000002e-5f, 1);
    sub_140891d20(&g_149e8d774, 0.0005f, 5.0000002e-5f, 1);
    sub_140891d20(&g_149e8d788, 0.0005f, 5.0000002e-5f, 1);
    sub_140891d20(&g_149e8d79c, 0.0005f, 5.0000002e-5f, 1);
    sub_140522430(&g_149ce1f40); return;
}
