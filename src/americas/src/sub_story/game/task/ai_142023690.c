#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int32_t sub_142023690(uint32_t a1)
{
    struct s_142023690_32 *v1;

    v1 = (struct s_142023690_32 *)sub_144f01400(a1);
    if (v1 != NULL) {
        return sub_1451e9e00(*(uint16_u *)(v1->f0x68_64 + 248), v1->f0x354_32, 8);
    }
    return 0;
}
