#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"

uint64_t sub_14154a0a0(void)
{
    return sub_14154a0b0();
}

struct class_14659e650 *sub_14154a0b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14696eb88;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14696eb88, sub_140fe4630);
    }
    return v1;
}
