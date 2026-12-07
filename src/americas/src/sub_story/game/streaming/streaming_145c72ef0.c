#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"

int8_t sub_145c72ef0(struct s_141eba830_0 *a1, struct s_141eba830_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    *(uint8_t *)&g_14a9515a0 = 1;
    v1 = sub_141eba830(a1, a2, a3, a4);
    *(uint8_t *)&g_14a9515a0 = 0;
    return v1;
}
