#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int8_t sub_145e53d50(uint8_t a1, uint32_t a2)
{
    struct s_145e53d50_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145e53d50_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            v3 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v2) + 4224) + ((uint64_t)(a2 >> 5) << 2) + 24);
            return (v3 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}
