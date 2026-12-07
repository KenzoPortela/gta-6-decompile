#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b54e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"

uint64_t sub_1422b54e0(void)
{
    struct s_1422b54e0_32 *v1;

    v1 = *(ptr_u *)&g_147665d08;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(v1->f0x8_64 + 40);
}
