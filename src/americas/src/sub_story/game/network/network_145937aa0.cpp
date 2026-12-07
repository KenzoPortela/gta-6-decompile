#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145937aa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618f30.h"
#include "americas/src/sub_story/game/audio/audio_142a21580.h"
#include "americas/src/sub_story/game/system/system_142a21590.h"
#include "americas/src/sub_story/game/audio/audio_142a21840.h"
#include "americas/src/sub_story/game/scene/scene_145937b00.h"

uint64_t sub_145937aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977000)), ((uint64_t)(sub_142a21840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141618f30)), ((uint64_t)(sub_142a21580)), ((uint64_t)(sub_142a21590)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145937b00());
    }
    return (uint64_t)v1;
}
