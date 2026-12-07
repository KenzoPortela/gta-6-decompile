#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6dd20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

struct s_141f6dd20_1 *sub_141f6dd20(struct s_14003b530_0 *a1, struct s_141f6dd20_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14003b530(a1, a3);
    a2->f0x0_64 = 0;
    sub_140108550(*(uint64_u *)(*(uint64_u *)v1 + 8), a2);
    return a2;
}
