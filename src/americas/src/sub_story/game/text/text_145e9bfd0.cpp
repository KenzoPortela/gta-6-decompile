#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e9bfd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/script/script_14487a250.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145949a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89150.h"

uint64_t sub_145e9bfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5650)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cad100)), ((uint64_t)(sub_145a89150)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df55bf = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145949a00());
    }
    return (uint64_t)v1;
}
