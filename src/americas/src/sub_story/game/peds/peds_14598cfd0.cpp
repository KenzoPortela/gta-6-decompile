#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598cfd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde60.h"
#include "americas/src/sub_story/game/system/system_1429cb230.h"
#include "americas/src/sub_story/game/script/script_142ac55d0.h"
#include "americas/src/sub_story/game/script/script_142ac55e0.h"

uint64_t sub_14598cfd0(void)
{
    return sub_14598cfe0();
}

uint64_t sub_14598cfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469abfd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469abfd0)), ((uint64_t)(sub_142ac55d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb230)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_142ac55e0)));
        *(uint64_u *)&g_1469abef1 = sub_1412be960();
    }
    return (uint64_t)v1;
}
