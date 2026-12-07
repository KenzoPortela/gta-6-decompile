#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int8_t sub_141f7f630(struct s_141f7f630_0 *a1)
{
    struct s_141f7f630_32 *v1;

    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_1402fae00(a1->f0x9c_32) == 0) {
            v1 = (struct s_141f7f630_32 *)a1->f0x20_64;
            return (v1->f0x40d_8 & 8) >> 3;
        }
    }
    return 0;
}
