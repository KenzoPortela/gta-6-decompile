#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443beb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t sub_1443beb90(uint32_t a1)
{
    struct s_1443beb90_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1443beb90_33 *v3;

    v1 = (struct s_1443beb90_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5) {
                return v3->f0x0_64 != 0;
            }
        }
    }
    return 0;
}
