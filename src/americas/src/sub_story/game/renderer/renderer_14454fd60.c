#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14454fd60.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"

uint64_t sub_14454fd60(struct s_14454fd60_0 *a1)
{
    void *v1;

    if ((a1->f0x680_8 & 8) != 0) {
        v1 = (void *)sub_140007d70(a1);
        return VCALL(v1, 144)(v1, 1);
    }
    return 0;
}
