#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416fe0a0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe120.h"

struct s_1416fe050_16 *sub_1416fe050(struct s_1416fe050_0 *a1)
{
    struct s_1416fe050_16 *v1;
    uint64_t v2;

    v1 = (struct s_1416fe050_16 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return v1;
    }
    v2 = sub_1416fe120(v1->f0x9c_32, v1->f0xfa_8);
    return sub_1416fe0a0(a1, 5, (uint8_t)v2, 10);
}
