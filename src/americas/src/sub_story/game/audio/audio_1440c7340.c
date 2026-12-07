#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c7340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_1440c7340(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1440c7340_32 *v2;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4092);
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
            return v2->f0x0_64 != 0;
        }
        v5 = 0;
    } else {
        v5 = 0;
    }
    return v5;
}
