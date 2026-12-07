#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836640.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a60.h"

int32_t sub_145836640(struct s_145836640_0 *a1)
{
    if (a1->f0x3c_f32 >= 300.0f) {
        sub_1409620b0((void *)a1 + 24, 1);
    }
    a1->f0x44_32 = 0;
    a1->f0x3c_32 = 0;
    return 0;
}
