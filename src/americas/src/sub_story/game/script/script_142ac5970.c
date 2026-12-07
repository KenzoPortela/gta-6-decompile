#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac5970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab570.h"

struct s_1458ab570_0 *sub_142ac5970(void)
{
    struct s_1458ab570_0 *v1;

    v1 = (struct s_1458ab570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1458ab570(v1);
    }
    return v1;
}
