#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467d070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_14467d070(struct class_14665a4f0 *a1, struct s_14467d070_1 *a2)
{
    struct s_14467d070_32 *v1;
    struct s_14467d070_33 *v2;

    v1 = (struct s_14467d070_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1a_8 = v1->f0x1a_8 & 0xbf;
    }
    a1->f0x834_32 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_14467d070_33 *)sub_145311f50(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xfd;
    }
    return;
}
