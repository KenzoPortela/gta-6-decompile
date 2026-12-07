#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2550.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int8_t sub_1406c2550(struct s_1406c2550_0 *a1)
{
    struct s_1406c2550_32 *v1;

    if (a1->f0x155_8 == 3) {
        v1 = (struct s_1406c2550_32 *)a1->f0x170_64;
        if (v1 != NULL) {
            return v1->f0x51b_8 & 1;
        }
    }
    return 0 & 1;
}
