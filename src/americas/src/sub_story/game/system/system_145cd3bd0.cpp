#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd3bd0.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"

uint64_t class_1462fc810::vf36(void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) != (uint64_t)local_118) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 36)(v2, local_118, a3);
    }
    return v1;
}
