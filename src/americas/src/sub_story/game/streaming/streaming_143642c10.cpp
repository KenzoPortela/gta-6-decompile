#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642c10.h"
#include "americas/src/sub_story/game/text/text_143642ba0.h"
#include "americas/src/sub_story/game/audio/audio_144381710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146483e70::vf1()
{
    void *v1;
    uint128_t local_18;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_144381710(v1, this->f0x8_32, &local_18);
            return (uint64_t)v1;
        }
    }
    return 0;
}
