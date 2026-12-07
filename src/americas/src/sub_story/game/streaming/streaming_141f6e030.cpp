#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e010.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

struct s_140006c10_32 *class_1461d1130::vf1(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141f6e030_16 *v2;

    v1 = (a3 + 8191) & 0xffffe000;
    v2 = (struct s_141f6e030_16 *)sub_144fb5500(((struct class_146306520 *)(this)), a2);
    v2->f0xc_32 = v1;
    return v2;
}
