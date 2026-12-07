#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924930.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145924930(void)
{
    return sub_145924940();
}

struct class_14659e650 *sub_145924940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146994d38;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146994d38, sub_14067edf0);
    }
    return v1;
}
