#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1403ab6a0(uint32_t a1, uint8_t a2)
{
    struct s_1403ab6a0_32 *v1;

    v1 = (struct s_1403ab6a0_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v1->f0xe68_64 = (v1->f0xe68_64 & 0xfffffffffffeffff) | ((uint32_t)a2 << 16);
    }
    return;
}
