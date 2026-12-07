#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f888b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14170c170.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

uint64_t sub_141f888b0(struct s_1454164a0_2 *a1, struct s_141f888b0_1 *a2)
{
    struct s_141f888b0_32 *v1;

    v1 = (struct s_141f888b0_32 *)a2->f0x10_64;
    return sub_140c59a70(v1->f0x60_32, v1->f0x68_64, a1);
}
