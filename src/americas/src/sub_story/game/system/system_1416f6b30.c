#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f6b30.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"

void sub_1416f6b30(struct s_145091e40_0 *a1, struct s_1416f6b30_1 *a2)
{
    uint8_t local_14[4];

    if ((a2->f0x158_8 & 2) != 0) {
        sub_1416f6b80(a2);
        *(uint16_u *)local_14 = a2->f0x12c_16;
        *(uint8_t *)&local_14[2] = a2->f0x12e_8;
        *(uint8_t *)&local_14[3] = 0;
        sub_145091e40(a1, local_14);
    }
    return;
}

void sub_1416f6b80(void *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 344) & 2) != 0), 1)) {
        if (*(uint8_t *)(a1 + 277) != 1 || (*(uint8_t *)(a1 + 278) & 1) != 0) {
            sub_140a04d20(a1 + 208); return;
        }
    }
    return;
}
