#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a89f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"

int32_t sub_1438a89f0(struct s_1438a89f0_0 *a1, struct s_141121b70_1 *a2, uint64_t a3)
{
    struct s_1438a89f0_32 *v1;

    v1 = (struct s_1438a89f0_32 *)a1->f0x138_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 114) {
            return ((struct class_1463fc300 *)((struct class_1463fc300 *)v1))->vf83(a2, a3);
        }
    }
    return 0;
}
