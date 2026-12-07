#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

uint64_t sub_1422b5520(void)
{
    struct s_1422b5520_32 *v1;

    v1 = *(ptr_u *)&g_149188b58;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(v1->f0x8_64 + 40);
}
