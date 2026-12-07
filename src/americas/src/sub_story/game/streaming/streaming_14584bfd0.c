#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bfd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"

uint64_t sub_14584bfd0(void)
{
    return sub_14584bfe0();
}

struct class_14659e650 *sub_14584bfe0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b34a28;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b34a28, sub_1457dcb90);
    }
    return v1;
}
