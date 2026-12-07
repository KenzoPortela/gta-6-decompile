#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96080.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a960d0_0 *sub_142a96080(void)
{
    struct s_142a960d0_0 *v1;

    v1 = (struct s_142a960d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_142a960d0(v1);
    }
    return v1;
}

void sub_142a960b0(uint64_t a1, struct s_142a960d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142a960d0(a2); return;
}

void sub_142a960c0(uint64_t a1, struct s_142a95d30_0 *a2)
{
    sub_142a95d30(a2); return;
}

struct s_142a960d0_0 *sub_142a960d0(struct s_142a960d0_0 *a1)
{
    sub_140cab6e0(a1);
    a1->f0x20_32 = 0;
    return a1;
}
