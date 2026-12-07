#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145421340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140936670.h"
#include "americas/src/sub_story/game/audio/audio_140936680.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_145421340(void)
{
    struct s_145421340_32 *v1;
    int64_t v2;
    void *v3, *v4;
    uint32_t v5;
    uint64_t v6;

    sub_140004b40(&g_14aa283a0);
    v1 = *(ptr_u *)&g_149c60e30;
    v2 = 0;
    do {
        if (v2 >= (int32_t)v1->f0x18_32) goto continue_b5;
        if (!((*(uint32_u *)v1->f0x40_64 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b5;
        v3 = (void *)v1->f0x10_64;
        if (v3 == NULL) goto continue_b5;
        v4 = v3 + v1->f0x28_64 * v2;
        if ((uint32_t)sub_140936670(v4) == 0) {
            sub_1409366b0(v4);
            v1 = *(ptr_u *)&g_149c60e30;
            v5 = ((uint64_t)v4 - v1->f0x10_64) / v1->f0x28_64;
            sub_144ea5b80(v1, v4);
            v6 = v1->f0x40_64 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != 16);
    sub_140936680();
    sub_144d9dab0(&g_14aa283a0); return;
}
