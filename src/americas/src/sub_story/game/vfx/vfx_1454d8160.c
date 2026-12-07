#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8160.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"

void sub_1454d8160(uint32_t a1)
{
    struct s_1454d8160_32 *v1;
    int32_t v2;
    uint8_t v3, v4, v8;
    uint32_t v5, v7, v10;
    void *v6, *v9;
    uint64_t v11;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v6 = (void *)v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            v8 = (v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0);
            if (v8 != 0) goto continue_b3;
            v9 = v6 + v7 * v1->f0x8_32;
            if (*(uint32_u *)(v9 + 0x2b58) != a1) goto continue_b3;
            v3 = v3 + 1;
            v4 = v4 + 1;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 63))(v9, v8)   == 0) {
                sub_140f51420(v9);
            }
        continue_b3:
            v10 = v5 + 1;
            v5 = v10;
        } while ((uint32_t)v2 != v5);
    }
    v11 = a1;
    *(uint8_t *)(g_14a1e886c + v11) = v3;
    *(uint8_t *)(g_14a1e8871 + v11) = v4;
    return;
}
