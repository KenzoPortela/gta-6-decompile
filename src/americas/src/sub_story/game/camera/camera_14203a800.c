#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203a800.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14203a800(uint32_t a1)
{
    struct s_14203a800_32 *v1;
    uint8_t v2;

    v1 = (struct s_14203a800_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v2 = 1;
        if ((v1->f0xe40_8 & 0x1c) != 0 || (v1->f0xe48_64 & 0x100000000000800) != 0) {
            return v2;
        }
    }
    return 0;
}
