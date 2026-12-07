#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_14501bbd0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14501bbd0_32 *v2;

    if (a2 == 1 || a2 == 3) {
        v1 = a1 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (v2->f0x0_64 != 0) & ((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0);
            }
        }
    } else if (a2 == 2) {
        return 1;
    }
    return 0;
}
