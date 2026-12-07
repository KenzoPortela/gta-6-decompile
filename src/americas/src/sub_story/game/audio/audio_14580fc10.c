#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fc10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6ff0.h"

uint64_t sub_14580fc10(void)
{
    return sub_14580fc20();
}

struct class_14659e650 *sub_14580fc20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a6cd78;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a6cd78, sub_1403b4ce0);
    }
    return v1;
}
