#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143643030.h"
#include "americas/src/sub_story/game/text/text_143642fc0.h"
#include "americas/src/sub_story/game/audio/audio_1443814c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146483e10::vf1()
{
    void *v1;
    uint128_t local_18;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_1443814c0(v1, this->f0x20_32, this->f0x8_32, &local_18);
            return (uint64_t)v1;
        }
    }
    return 0;
}
