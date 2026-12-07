#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de34c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1417433c0.h"
#include "americas/src/sub_story/game/physics/physics_14409baf0.h"
#include "americas/src/sub_story/game/text/text_145980510.h"

uint64_t sub_145de34c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caa418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caa418)), ((uint64_t)(sub_14409baf0)));
        *(uint64_u *)&g_146caa39f = sub_145980510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417433c0());
    }
    return (uint64_t)v1;
}
