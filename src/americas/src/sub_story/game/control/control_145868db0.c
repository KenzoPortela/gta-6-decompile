#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868db0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"

uint64_t sub_145868db0(void)
{
    return sub_145868dc0();
}

struct class_14659e650 *sub_145868dc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a379d8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a379d8, sub_14067edf0);
    }
    return v1;
}
