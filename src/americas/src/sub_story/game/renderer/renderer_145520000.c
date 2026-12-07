#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141517720.h"
#include "americas/src/sub_story/game/script/script_143c32d00.h"
#include "americas/src/sub_story/game/audio/audio_143c32e50.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_145520000(struct s_145520000_0 *a1, struct s_141517720_2 *a2, uint64_t a3, uint32_t a4)
{
    struct s_145520000_32 *v1;
    struct s_143c32e50_1 *v2;
    uint64_t v3, v4;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_145520000_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c32e50_1 *)v1->f0xc08_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = 1;
    v4 = 0;
    for (;;) {
        if ((v3 & a3) == 0) goto continue_b6;
        if ((uint8_t)sub_141517720(v2, a1, a2, (uint32_t)v4, (uint8_t)a4) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b6:
        if ((uint32_t)v4 != 50) {
            v3 = v3 << 1;
            v4 = (uint32_t)v4 + 1;
        } else {
            break;
        }
    }
    return 0;
}
