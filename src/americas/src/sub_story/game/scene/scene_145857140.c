#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145857140.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145857170_0 *sub_145857140(void)
{
    struct s_145857170_0 *v1;

    v1 = (struct s_145857170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_145857170(v1);
    }
    return v1;
}

struct s_145857170_0 *sub_145857170(struct s_145857170_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0xffffffff;
    return a1;
}
