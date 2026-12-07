#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142983b90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"

int8_t sub_142983b90(struct s_142983b90_0 *a1, uint16_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = a2;
    v2 = *(uint32_u *)(g_147bbbc48 + (v1 << 2)) != *(uint32_u *)a1->f0x0_64;
    if (!v2) {
        *(uint64_u *)a1->f0x8_64 = *(uint64_u *)(g_147bbc050 + (v1 << 3));
    }
    return v2;
}
