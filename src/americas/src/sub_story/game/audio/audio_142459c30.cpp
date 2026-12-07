#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1461d8910::vf4()
{
    void *v1;
    struct s_140128430_0 *v2;

    v1 = ((char *)((void *)this)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140128430_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_140128430(v2);
        this->f0x10_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
