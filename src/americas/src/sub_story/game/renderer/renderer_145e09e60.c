#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_145e09e60(uint32_t a1)
{
    struct s_145e09e60_32 *v1;
    struct s_145e09e60_33 *v2;

    v1 = (struct s_145e09e60_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_145e09e60_33 *)v1->f0x1080_64;
        if (v2 != NULL) {
            return (v2->f0x1e_8 & 0x20) >> 5;
        }
    }
    return 0;
}
