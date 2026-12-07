#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c7c20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"

uint64_t class_1462fc810::vf24(void *a2, void *a3)
{
    void *v1;
    uint8_t local_228[256];
    uint8_t local_128[264];

    sub_140643c10(this, local_128, a2);
    sub_140643c10(this, local_228, a3);
    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 24)(v1, local_128, local_228);
}
