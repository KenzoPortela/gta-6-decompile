#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449463b0.h"

uint64_t sub_14581f890(void)
{
    return sub_14581f8a0();
}

struct class_14659e650 *sub_14581f8a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146db6588;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146db6588, sub_14067edf0);
    }
    return v1;
}
