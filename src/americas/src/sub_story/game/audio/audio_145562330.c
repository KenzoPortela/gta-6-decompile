#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145562330.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"

void sub_145562330(void)
{
    struct s_145562330_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14764fb90;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        if ((int64_t)v3 >= (int32_t)v2 || !((*(uint32_u *)(v1->f0x40_64 + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b3;
        v4 = (void *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144d9e780(v4 + v1->f0x28_64 * v3, 0);
            v2 = v1->f0x18_64;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v2 > v3);
    return;
}
