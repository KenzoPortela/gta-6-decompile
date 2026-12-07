#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145949990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a240.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145949a00.h"
#include "americas/src/sub_story/game/peds/peds_145987ec0.h"
#include "americas/src/sub_story/game/network/network_145a9d160.h"

uint64_t sub_145949990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5568)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cad180)), ((uint64_t)(sub_145a9d160)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df54cb = sub_145987f30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145949a00());
    }
    return (uint64_t)v1;
}
