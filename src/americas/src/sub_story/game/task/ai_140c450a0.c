#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c450a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"

uint64_t sub_140c450a0(uint32_t a1)
{
    struct s_140c450a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c450a0_32 *)sub_140c450c0(a1);
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x28_64;
    }
    return v2;
}
