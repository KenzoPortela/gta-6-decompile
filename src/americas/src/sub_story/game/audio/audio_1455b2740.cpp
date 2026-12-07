#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b2740.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

void *class_1462fd480::vf62()
{
    struct s_1455b2740_32 *v1;
    int8_t v2;
    uint64_t v3;

    v1 = (struct s_1455b2740_32 *)this->f0x8_64;
    v2 = v1->f0x47_8;
    v3 = v1->f0x38_64;
    if (__builtin_expect(!!(v3 == 0 || v2 < 0), 0)) {
        v3 = v2 < 0 ? (uint64_t)&v1->f0x38_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb);
    }
    return (void *)(v1->f0xe_16 + v3);
}
