#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f60a40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/script/script_1400c6950.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60a90.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60ab0.h"

uint64_t class_1462fd480::vf101(uint32_t a2, void *a3)
{
    struct s_144f60a40_32 *v1;
    uint64_t v2, v3;

    *(uint64_u *)a3 = this->vf91(a2);
    v1 = (struct s_144f60a40_32 *)this->f0x8_64;
    v2 = v1->f0x18_64;
    v3 = this->sub_144f60ab0(a2);
    return ((uint64_t)(sub_144f60a90((uint32_t)v3, v2, ((void *)(v1->f0x50_64)))));
}
