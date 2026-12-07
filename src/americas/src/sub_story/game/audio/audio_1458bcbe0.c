#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bcbe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ce0.h"

uint64_t sub_1458bcbe0(void)
{
    return sub_1458bcbf0();
}

struct class_14659e650 *sub_1458bcbf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ba87b0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ba87b0, sub_144fc5ce0);
    }
    return v1;
}
