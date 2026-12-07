#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e80980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/renderer/renderer_144945d10.h"
#include "americas/src/sub_story/game/audio/audio_14581f800.h"
#include "americas/src/sub_story/game/audio/audio_14581f890.h"

uint64_t sub_145e80980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db6b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db6b80)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144945d10)), ((uint64_t)(sub_144945d40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db6ab7 = sub_14581f890();
        sub_141be6350(&g_146db6b37, ((void *)("initValue")), ((void *)("Network behavior")));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581f800());
    }
    return (uint64_t)v1;
}
