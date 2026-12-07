#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459029e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c18a30.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"

void sub_1459029e0(uint32_t a1, uint32_t a2)
{
    struct s_1459029e0_32 *v1;

    v1 = (struct s_1459029e0_32 *)sub_1451fc050(a1);
    if (v1 == NULL || v1->f0x100_64 == 0) {
        return;
    }
    sub_141c18a30(v1, a2); return;
}
