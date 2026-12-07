#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145943c80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144289f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144289f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144289fc0.h"
#include "americas/src/sub_story/game/audio/audio_145943ce0.h"

uint64_t sub_145943c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb59b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb59b0)), ((uint64_t)(sub_144289f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144289f80)), ((uint64_t)(sub_144289fc0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146cb5847 = sub_145943ce0();
    }
    return (uint64_t)v1;
}
