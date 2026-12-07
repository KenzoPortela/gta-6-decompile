#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_1452069d0(uint64_t a1)
{
    struct s_1452069d0_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x1a_8 & 0x40) >> 6;
}
