#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bb40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14210bb40(uint32_t a1)
{
    struct s_14210bb40_32 *v1;
    uint8_t v2;

    v1 = (struct s_14210bb40_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4b1_8;
        if ((v2 & 2) != 0 && (v2 & 1) != 0) {
            sub_1416286d0((void *)v1 + 96); return;
        }
    }
    return;
}
