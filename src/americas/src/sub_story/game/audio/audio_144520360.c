#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void sub_144520360(void *a1, struct s_144520390_1 *a2, uint32_t a3)
{
    uint32_t local_14;

    sub_144520390(&local_14, a2, a3);
    sub_144dd3330(local_14, a1); return;
}

void sub_144520390(void *a1, struct s_144520390_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else if (a2->f0x8_32 <= a3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)((void *)a2 + ((uint64_t)a3 << 3) + 16);
    }
    *(uint32_u *)a1 = v1;
    return;
}
