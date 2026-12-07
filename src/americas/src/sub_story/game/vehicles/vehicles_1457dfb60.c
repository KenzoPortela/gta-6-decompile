#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfb60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_143642ac0.h"

uint64_t sub_1457dfb60(void)
{
    return sub_1457dfb70();
}

uint64_t sub_1457dfb70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6e690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6e690, sub_140979f70);
        sub_141293be0(&g_146b6e639, 0x275822c4);
    }
    return (uint64_t)v1;
}
