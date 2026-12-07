#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b790.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_14207b790(uint64_t a1)
{
    struct s_14207b790_32 *v1;

    v1 = (struct s_14207b790_32 *)((fn_t)*(uint64_u *)&g_146cad498)(a1);
    if (v1 != NULL) {
        v1->f0x156_8 = v1->f0x156_8 + 1;
    }
    return;
}
