#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa200.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/physics/physics_141e11890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fa200(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_14a9ad760 = (void *)&g_1465a8200;
    if (*(uint16_u *)&g_14a9ae1a2 != 0) {
        v1 = *(uint64_u *)&g_14a9ae198;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(uint32_u *)&g_14a9ad7bc = 0;
    v2 = *(uint64_u *)&g_14a9ad7c0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a9ad7b8 = 0;
    *(uint64_u *)&g_14a9ad7c0 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a9ad760))->dtor(); return;
}
