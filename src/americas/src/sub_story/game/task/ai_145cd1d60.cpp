#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cd1d60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_140af4e10.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142892bc0.h"
#include "americas/src/sub_story/game/script/script_142892c00.h"
#include "americas/src/sub_story/game/script/script_142892cc0.h"
#include "americas/src/sub_story/game/task/ai_145765750.h"
#include "americas/src/sub_story/game/audio/audio_14581fde0.h"

uint64_t sub_145cd1d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75eb0)), ((uint64_t)(sub_140af4e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142892bc0)), ((uint64_t)(sub_142892c00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692d912 = sub_145765750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581fde0());
    }
    return (uint64_t)v1;
}
