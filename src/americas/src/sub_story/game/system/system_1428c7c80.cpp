#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c7c80.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"

uint64_t class_1462fc810::vf27(void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_118[264];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) == (uint64_t)local_118) {
        v1 = (void *)this->f0x8_64;
        v2 = VCALL(v1, 27)(v1, local_118);
    } else {
        v2 = 0;
    }
    return v2;
}
