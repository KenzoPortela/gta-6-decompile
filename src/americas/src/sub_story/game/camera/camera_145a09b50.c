#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a09b50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

struct s_145a09b50_0 *sub_145a09b50(struct s_145a09b50_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    sub_145a09b80(a1, a2, a3, a4);
    a1->f0x38_64 = v1;
    return a1;
}

struct s_145a09b80_0 *sub_145a09b80(struct s_145a09b80_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_8 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    a1->f0x20_64 = (uint64_t)sub_145955790;
    a1->f0x28_64 = (uint64_t)sub_140004380;
    a1->f0x30_64 = (uint64_t)sub_140004380;
    return a1;
}
