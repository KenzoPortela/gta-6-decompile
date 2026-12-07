#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb40d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

void sub_145bb40d0(struct s_145bb40d0_0 *a1, float a2, uint32_t a3)
{
    if (__builtin_expect(!!(((a3 == 0) | !(a2 > 0.0f)) == 0), 0)) {
        a1->f0x10d84_32 = a3 + *(uint32_u *)&g_14abbef40;
        a1->f0x10d80_f32 = a2;
    }
    return;
}
