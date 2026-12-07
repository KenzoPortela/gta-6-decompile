#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cce130.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/script/script_1427dcd30.h"
#include "americas/src/sub_story/game/audio/audio_1427dcfa0.h"
#include "americas/src/sub_story/game/network/network_1459be0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ecfb0.h"

uint64_t sub_145cce130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919648)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427dce30)), ((uint64_t)(sub_1427dce60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469195dd = sub_1459be150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed010());
    }
    return (uint64_t)v1;
}
