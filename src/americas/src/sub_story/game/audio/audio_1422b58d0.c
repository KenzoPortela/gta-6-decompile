#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b58d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422a6710_0 *sub_1422b58d0(void *a1, uint32_t a2)
{
    struct s_1422a6710_0 *v1;

    v1 = a1 - 24;
    sub_1422a6710(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
