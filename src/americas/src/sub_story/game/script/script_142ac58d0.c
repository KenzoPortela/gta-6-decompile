#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac58d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141717850.h"

void sub_142ac58d0(uint64_t a1, struct s_142ac58d0_1 *a2)
{
    if (a2 != NULL) {
        sub_141717850(a2);
        a2->f0x80_32 = 0;
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 96) = v256(0, 0, 0, 0);
    }
    return;
}
