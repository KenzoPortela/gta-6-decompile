#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885a50.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

struct s_141885a50_16 *class_1465c4690::vf6()
{
    uint32_t v1;
    struct s_141885a50_16 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_141885a50_16 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 268);
    if (v2 == NULL) {
        return v2;
    }
    return ((struct s_141885a50_16 *)(sub_141885aa0(*(uint32_u *)(v2->f0x10_64 + 156))));
}

uint64_t sub_141885aa0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return v1;
    }
    return sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x4f6b4097);
}
