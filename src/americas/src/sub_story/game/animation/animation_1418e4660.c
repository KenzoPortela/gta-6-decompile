#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e4660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_1418e4660(struct s_1418e4660_0 *a1)
{
    struct s_1418e4660_32 *v1;

    v1 = (struct s_1418e4660_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1418e4690(v1->f0x8_64);
}

int8_t sub_1418e4690(uint64_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1411ba0e0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) ^ 1;
    return v1;
}
