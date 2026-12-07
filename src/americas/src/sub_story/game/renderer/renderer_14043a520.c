#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a520.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a560.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a5c0.h"

void sub_14043a520(struct s_14043a520_0 *a1, uint64_t a2)
{
    if (a1->f0x1c_32 != 0) {
        sub_14043a560((void *)a1 + 24, (uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x44_32 != 0) {
        sub_14043a5c0((void *)a1 + 64, a2); return;
    }
    return;
}
