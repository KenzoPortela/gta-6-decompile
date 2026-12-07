#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1443b49f0.h"

void sub_1443b4940(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1443b4940_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_58[32];
    uint8_t local_38[48];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = v1->f0x0_64;
        if (((a1 == 0) | (v4 == 0)) == 0) {
            v5 = v4 + v2 * v1->f0x8_32;
            *(v256_u *)&local_38[16] = *(v256_u *)a3;
            *(uint64_u *)local_38 = v5;
            *(uint32_u *)&local_38[8] = a1;
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_1443b49f0;
            *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
        }
    }
    return;
}
