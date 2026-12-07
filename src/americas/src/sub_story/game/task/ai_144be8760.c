#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_144be8760(struct s_144be8760_0 *a1)
{
    struct s_144be8760_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be8760_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x16c_32 < 0) {
            return 1;
        }
        return v1->f0x16f0_32 == 0xcb033dbf;
    }
    return 0;
}
