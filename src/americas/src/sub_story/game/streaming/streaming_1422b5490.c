#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b5490.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"

uint64_t sub_1422b5490(void)
{
    struct s_1422b5490_32 *v1;
    uint64_t v2;

    v1 = (struct s_1422b5490_32 *)sub_14031a7f0(1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(v1->f0x8_64 + 40);
    }
    return v2;
}
