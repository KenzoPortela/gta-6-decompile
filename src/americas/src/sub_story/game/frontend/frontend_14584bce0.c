#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14584bce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14584bce0(void)
{
    return sub_14584bcf0();
}

struct class_14659e650 *sub_14584bcf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14697acd0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14697acd0, sub_14067edf0);
    }
    return v1;
}
