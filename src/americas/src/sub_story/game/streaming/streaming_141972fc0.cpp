#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141972fc0.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"

uint64_t class_1462fc810::vf11(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_128[264];

    if (((uint64_t)(sub_140643c10(this, local_128, a2))) != (uint64_t)local_128) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 11)(v2, local_128, a3, a4);
    }
    return v1;
}
