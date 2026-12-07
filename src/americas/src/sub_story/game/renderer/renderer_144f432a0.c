#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_144f432a0(void *a1)
{
    struct s_144f432a0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144f432a0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ec44);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1->f0x8_8 & 1;
        }
    }
    return 0;
}
