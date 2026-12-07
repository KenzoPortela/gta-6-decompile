#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141f6e830.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f8a70.h"

struct s_141f6e830_16 *sub_141f6e830(struct s_14003b530_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141f6e830_16 *v2;

    v1 = sub_144da2350(sub_1451f8a70(a3));
    v2 = (struct s_141f6e830_16 *)sub_14003b530(a1, a2);
    v2->f0x8_32 = v1;
    return v2;
}
