#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_14467c050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int32_t sub_140a36830(struct class_14665a4f0 *a1)
{
    struct s_14467c050_0 *v1;
    uint32_t v2;

    if ((a1->f0x9fb_8 & 1) == 0) {
        if ((uint8_t)sub_140a395f0(a1) != 0) {
            v1 = (struct s_14467c050_0 *)a1->f0x10_64;
            v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
            return sub_14467c050(v1, sub_144f200a0(v2));
        }
    }
    return 0;
}
