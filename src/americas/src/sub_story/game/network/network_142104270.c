#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142104270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_14664c4b0__vf4(void)
{
    struct s_142104270_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142104270_33 *v3;

    v1 = (struct s_142104270_32 *)sub_144ed2680();
    v2 = v1->f0x25c_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5) {
                return ((v1->f0x299_8 & 0x20) >> 5) & (v3->f0x0_64 != 0);
            }
        }
    }
    return ((v1->f0x299_8 & 0x20) >> 5) & 0;
}
