#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596afb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/peds/peds_1458bfb80.h"

uint64_t sub_14596afb0(void)
{
    return sub_14596afc0();
}

uint64_t sub_14596afc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4578)), ((uint64_t)(sub_1407b9740)));
        sub_141293be0(&g_146ce449b, 0x8451f94f);
        sub_141293be0(&g_146ce44c3, 0x8451f94f);
        sub_141293be0(&g_146ce44eb, 0x2e8ffceb);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bfb80());
    }
    return (uint64_t)v1;
}
