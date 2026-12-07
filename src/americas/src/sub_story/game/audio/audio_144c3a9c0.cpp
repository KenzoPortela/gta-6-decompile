#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/audio/audio_144c3a900.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467170e0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c3a9c0_32 *v2;
    uint64_t local_20;

    if (a3 == 1) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 6) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
            v2 = (struct s_144c3a9c0_32 *)local_20;
            if (v2 != NULL) {
                v2->f0x140_64 = this->f0x8_64 + 56;
            }
        }
    }
    return;
}
