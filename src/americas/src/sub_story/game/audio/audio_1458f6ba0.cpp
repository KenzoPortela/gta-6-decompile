#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6ba0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"

uint64_t sub_1458f6ba0(void)
{
    return sub_1458f6bb0();
}

uint64_t sub_1458f6bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696fb58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696fb58)), ((uint64_t)(sub_140fe4630)));
        sub_141293be0(&g_14696fad9, 0xe21d2ebd);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
