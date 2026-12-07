#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143798c90.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143798b60.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"

int8_t class_14650bfe0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = sub_1451dbca0(v1);
    return 2 - ((uint32_t)v2 == this->f0x10_32);
}
