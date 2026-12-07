#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145cff400.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141158c00.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/peds/peds_142cdc7e0.h"
#include "americas/src/sub_story/game/task/ai_142cdc850.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145ab15c0.h"

uint64_t sub_145cff400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f8388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f8388)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cdc7e0)), ((uint64_t)(sub_145ab15c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f805f = sub_141ab1d90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
    }
    return (uint64_t)v1;
}
