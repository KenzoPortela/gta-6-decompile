#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ce9890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/script/script_142ac5810.h"
#include "americas/src/sub_story/game/script/script_142ac5820.h"
#include "americas/src/sub_story/game/system/system_145824170.h"

uint64_t sub_145ce9890(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469ab340;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469ab340, sub_142ac5810);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145824170, sub_142ac5820, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
