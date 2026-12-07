#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cdea00.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

struct s_1409a1ab0_0 *sub_142cdea00(struct s_142cdea00_0 *a1)
{
    struct s_1409a1ab0_0 *v1;

    v1 = (struct s_1409a1ab0_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1616), 114);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_1409a1ab0(v1, *(uint32_u *)(a1->f0x8_64 + 12), 1, 0);
}
