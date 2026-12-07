#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

void *sub_140007340(uint64_t a1, uint32_t a2)
{
    struct s_140007340_32 *v1;
    uint64_t local_8;

    local_8 = 0;
    if ((uint8_t)sub_1447b21f0(a1, a2, &local_8) != 0) {
        v1 = (struct s_140007340_32 *)local_8;
        for (;;) {
            if (v1->f0x18_8 == 1) {
                return (void *)v1;
            }
            pause();
        }
    }
    return NULL;
}
