#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3aa20.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/audio/audio_144c3a900.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_1467170e0::vf42(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144c3aa20_32 *v2;
    void *v3;
    uint64_t local_18;

    v1 = (this->f0x88_32 >> 11) & 8;
    if (v1 != a3) {
        v2 = (struct s_144c3aa20_32 *)(uint64_t)v1;
    } else {
        v3 = ((char *)((void *)this)) + 80;
        v2 = (struct s_144c3aa20_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 6);
        if ((uint8_t)(uint64_t)v2 != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_18);
            v2 = (struct s_144c3aa20_32 *)local_18;
            if (v2 != NULL) {
                v2->f0x140_64 = 0;
            }
        }
    }
    return (uint64_t)v2;
}
