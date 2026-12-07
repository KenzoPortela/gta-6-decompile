#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

int8_t sub_145da9a60(uint32_t a1)
{
    struct s_145da9a60_32 *v1;
    uint8_t v2;

    v1 = (struct s_145da9a60_32 *)sub_1413d7da0(a1);
    if (v1 != NULL) {
        v2 = (v1->f0x7f_8 & 8) >> 3;
    } else {
        v2 = 0;
    }
    return v2;
}
