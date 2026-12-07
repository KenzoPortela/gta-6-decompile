#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e9bc90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae500.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/control/control_145869510.h"
#include "americas/src/sub_story/game/peds/peds_145f3b470.h"

uint64_t sub_145e9bc90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3990)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae500)), ((uint64_t)(sub_145f3b470)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df3955 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145869510());
    }
    return (uint64_t)v1;
}
