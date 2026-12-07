#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"

int8_t sub_1412f1230(struct s_1412f1230_0 *a1)
{
    uint64_t rax;
    uint32_t v1;

    if ((a1->f0x10_8 & 2) == 0) {
        v1 = a1->f0x14_32;
        rax = sub_14513b880(v1, a1->f0x30_8);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}
