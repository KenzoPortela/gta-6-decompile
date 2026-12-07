#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5b2e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5b320_0 *sub_142e5b2e0(void)
{
    struct s_142e5b320_0 *v1;

    v1 = (struct s_142e5b320_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142e5b320(v1);
    }
    return v1;
}

void sub_142e5b310(uint64_t a1, struct s_142e5b320_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5b320(a2); return;
}

struct s_142e5b320_0 *sub_142e5b320(struct s_142e5b320_0 *a1)
{
    sub_1407f31c0(a1);
    a1->f0x18_64 = 0;
    return a1;
}
