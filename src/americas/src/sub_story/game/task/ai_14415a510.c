#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_14415a510(void *a1, int32_t a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_14415a510_32 *v3;

    v1 = a1 + (int64_t)a2 * 192;
    v2 = *(uint32_u *)(v1 + 32);
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5) {
                return (*(uint16_u *)(v1 + 38) != 0) | (v3->f0x0_64 != 0);
            }
        }
    }
    return (*(uint16_u *)(v1 + 38) != 0) | 0;
}
