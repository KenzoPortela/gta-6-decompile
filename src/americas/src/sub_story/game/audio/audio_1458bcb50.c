#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bcb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143640e40.h"

uint64_t sub_1458bcb50(void)
{
    return sub_1458bcb60();
}

struct class_14659e650 *sub_1458bcb60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6f010;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b6f010, sub_140979f70);
    }
    return v1;
}
