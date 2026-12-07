#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145822280(void)
{
    return sub_145822290();
}

struct class_14659e650 *sub_145822290(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d1ccb8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d1ccb8, sub_140979f70);
    }
    return v1;
}
