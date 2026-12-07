#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

void sub_142081e70(struct s_142081e70_0 *a1, uint32_t a2)
{
    if (a1->f0x220_32 != a2) {
        a1->f0x220_32 = a2;
    }
    sub_144e52400((void *)a1 + 184, a2); return;
}
