#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145835580.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/audio/audio_1458355d0.h"

void sub_145835580(struct s_145835580_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)a2 << 3) + (uint64_t)g_14a943df8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = sub_1454579f0(v2);
        if ((uint8_t)v3 != 255) {
            sub_1458355d0(a1, (uint8_t)v3);
            a1->f0x2c_32 = a2;
            *(ptr_u *)v1 = a1;
        }
    }
    return;
}
