#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e72680.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452f7930.h"
#include "americas/src/sub_story/game/scene/scene_14530b540.h"

void sub_145e72680(void)
{
    sub_145271bd0(&g_149e50508, 0xc94f527e);
    sub_145271bd0(&g_149e50540, 0x19c20553);
    sub_140e12db0(&g_149e50578, 0x7b751ea2, 0.5f);
    sub_140e12db0(&g_149e50588, 0xe7f5b1c7, 0.5f);
    sub_140e12db0(&g_149e50598, 0x98271f7e, 5.0f);
    *(uint8_t *)&g_149e6a384 = 1;
    *(uint32_u *)&g_149e6a380 = 0;
    *(uint8_t *)&g_149e6bcd4 = 0;
    *(uint32_u *)&g_149e6bcd0 = 1;
    *(uint64_u *)&g_149e504f8 = 0x42c8000042480000;
    *(uint64_u *)&g_149e504e8 = 0x40b00000;
    *(uint64_u *)&g_149e504f0 = 0x3e4ccccd3e99999a;
    *(uint32_u *)&g_149e50500 = 0x43480000;
    return;
}
