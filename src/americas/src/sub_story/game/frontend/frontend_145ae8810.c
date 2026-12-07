#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8810.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ae8810(void)
{
    struct s_141ebf550_0 *v1;

    if (*(uint64_u *)&g_149dc6240 == 0) {
        v1 = (struct s_141ebf550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4688, 4);
        if (v1 != NULL) {
            sub_145ae8850(v1);
        }
        *(ptr_u *)&g_149dc6240 = v1;
    }
    return;
}

struct s_141ebf550_0 *sub_145ae8850(struct s_141ebf550_0 *a1)
{
    memset(a1, 0, 4688);
    sub_141ebf550(a1);
    return a1;
}
