#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4b50.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/frontend/frontend_1412069f0.h"

void sub_1456e4b50(struct s_1456e4b50_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t local_9;

    local_9 = a2;
    v1 = (void *)a1 + 0x10db0;
    if (a1->f0x10dc4_32 != 1) {
        sub_1412069f0(v1, 0xc511793d, a1->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_140d83e20(v1, &local_9);
    return;
}
