#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d13100.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void sub_141d13100(struct s_141d13100_0 *a1, float a2)
{
    a1->f0x1dcc_32 = as_u32(a2);
    a1->f0x6168_8 = a1->f0x6168_8 | 0x80;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
