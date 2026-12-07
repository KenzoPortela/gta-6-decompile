#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_144f2a400(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_144f2a400_32 *v2;

    if ((a2 & 0x380000) == 0x180000) {
        v1 = 1;
    } else {
        v2 = (struct s_144f2a400_32 *)sub_144eb3750(a1);
        if (v2 != NULL) {
            v1 = (v2->f0xe8_32 & 0x380000) == 0x180000;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
