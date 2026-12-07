#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140457e80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"

int32_t sub_140457e80(void)
{
    struct s_140457e80_32 *v1;

    v1 = *(ptr_u *)&g_148766388;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc_32;
}
