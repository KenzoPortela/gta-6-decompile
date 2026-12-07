#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"

void sub_1426ca850(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1426ca850_32 *v2;
    void *v5, *v6;
    uint64_t v7, v8;
    uint8_t local_28[36];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                v7 = *(uint64_u *)&g_146df5b88;
                v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                *(uint64_u *)&g_146df5b88 = v8;
                *(uint64_u *)local_28 = 0x3f800000bf800000;
                *(uint64_u *)&local_28[8] = 0x3f8000003f800000;
                *(uint64_u *)&local_28[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_28[24] = 0xffffffff00000000;
                *(uint8_t *)&local_28[34] = 1;
                *(uint8_t *)&local_28[35] = ((uint32_t)v8 & 0x7fff) < 0x3fff;
                *(uint16_u *)&local_28[32] = 0;
                sub_1459ac480(v6, local_28);
            }
        }
    }
    return;
}
