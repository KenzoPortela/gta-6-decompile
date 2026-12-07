#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae3240.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"

void sub_140ae3240(struct s_140ae3240_0 *a1)
{
    struct s_140ae3240_32 *v1;

    v1 = (struct s_140ae3240_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            sub_140ae3280(a1->f0x10_64, 0); return;
        }
    }
    return;
}
