#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994030.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142994070_0 *sub_142994030(void)
{
    struct s_142994070_0 *v1;

    v1 = (struct s_142994070_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_142994070(v1);
    }
    return v1;
}

void sub_142994060(uint64_t a1, struct s_142994070_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142994070(a2); return;
}

struct s_142994070_0 *sub_142994070(struct s_142994070_0 *a1)
{
    sub_1410a0170(a1);
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_64 = 0;
    a1->f0x43_32 = 0;
    return a1;
}
