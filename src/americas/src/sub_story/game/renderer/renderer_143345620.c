#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345620.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143345660_0 *sub_143345620(void)
{
    struct s_143345660_0 *v1;

    v1 = (struct s_143345660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_143345660(v1);
    }
    return v1;
}

void sub_143345650(uint64_t a1, struct s_143345660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143345660(a2); return;
}

struct s_143345660_0 *sub_143345660(struct s_143345660_0 *a1)
{
    a1->f0x14_32 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}
