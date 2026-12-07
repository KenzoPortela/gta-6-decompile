#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f744f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int8_t sub_141f744f0(struct s_141f744f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t local_1c;

    if (a2 == 12) {
        sub_145367850(&local_1c, *(uint32_u *)a3);
        a1->f0x8_32 = local_1c;
    }
    return a2 == 12;
}
