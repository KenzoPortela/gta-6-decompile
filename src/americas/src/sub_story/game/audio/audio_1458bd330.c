#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_144cab060.h"

uint64_t sub_1458bd330(void)
{
    return sub_1458bd340();
}

struct class_14659e650 *sub_1458bd340(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de1a90;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146de1a90, sub_14067edf0);
    }
    return v1;
}
