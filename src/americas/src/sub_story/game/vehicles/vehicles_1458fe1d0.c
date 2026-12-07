#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_140c212b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_144b83010.h"

uint64_t sub_1458fe1d0(void)
{
    return sub_1458fe1e0();
}

struct class_14659e650 *sub_1458fe1e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd24c8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146dd24c8, class_1463985b0__vf23);
    }
    return v1;
}
