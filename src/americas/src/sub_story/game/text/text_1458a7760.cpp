#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a7760.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_14434b6f0.h"
#include "americas/src/sub_story/game/audio/audio_1458a77d0.h"

uint64_t sub_1458a7760(void)
{
    return sub_1458a7770();
}

uint64_t sub_1458a7770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3e60)), ((uint64_t)(sub_140a982a0)));
        sub_141293be0(&g_146ce3e09, 0x2e8ffceb);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a77d0());
    }
    return (uint64_t)v1;
}
