#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8b0.h"

uint64_t sub_14587b960(void)
{
    return sub_14587b970();
}

struct class_14659e650 *sub_14587b970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d43538;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d43538, sub_14067edf0);
    }
    return v1;
}
