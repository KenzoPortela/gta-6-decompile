#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145214010.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int8_t sub_145214010(struct s_145214010_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint64_t local_18;

    local_18 = a2;
    sub_145213ee0(&local_18, &local_20);
    a1->f0xc_32 = local_20;
    v1 = local_20;
    v2 = sub_144dd3550(sub_144ddb100(1), v1, 49);
    a1->f0x0_64 = 0;
    if (v2 != 0) {
        a1->f0x0_64 = v2;
        a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(1) + 172) << 2));
    }
    return v2 != 0;
}
