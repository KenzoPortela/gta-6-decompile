#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9a7f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/audio/audio_1422baa80.h"
#include "americas/src/sub_story/game/frontend/setBarColor.h"
#include "americas/src/sub_story/game/peds/peds_145b94400.h"

uint64_t sub_145c9a7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146850f38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146850f38)), ((uint64_t)(sub_1422cbc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b94400)), ((uint64_t)(sub_1422cbc30)), ((uint64_t)(sub_1422baac0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
