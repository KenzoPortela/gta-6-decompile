#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142446e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/task/ai_140873860.h"

void sub_142446e90(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142446e90_32 *v2;
    void *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc910;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_140873860(v6 + v3 * v2->f0x8_32, a2, a3); return;
        }
    }
    return;
}
