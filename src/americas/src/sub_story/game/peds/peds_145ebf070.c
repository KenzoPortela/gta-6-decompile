#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ebf070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"

void sub_145ebf070(struct s_145ebf070_0 *a1, uint32_t a2)
{
    a1->f0x7c_32 = (a2 | a1->f0x7c_32) & 0xf;
    return;
}
