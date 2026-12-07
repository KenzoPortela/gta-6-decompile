#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643b90.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"

uint64_t class_1462fc810::vf40(uint64_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint8_t local_128[264];

    sub_140643c10(this, local_128, a4);
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 40)(v1, a2, a3, local_128);
    return a2;
}
