#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225bc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"

struct class_1463158c0 *sub_14225bc70(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = ((struct class_1463158c0 *)(((char *)(a1)) - 16));
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}
