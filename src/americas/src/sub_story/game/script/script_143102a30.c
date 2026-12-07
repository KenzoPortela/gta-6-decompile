#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/peds/peds_1416fe120.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d290.h"

void sub_143102a30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4;
    struct s_143102a30_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v8;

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
                v7 = v6 + 156;
                v8 = sub_1416fe120(*(uint32_u *)v7, *(uint8_t *)(v6 + 250));
                sub_145d2d290(v6, v6, (uint8_t)v8, (a4 & 0xffffffffffffff00) | 15);
                *(uint8_t *)sub_14121dc30(*(uint32_u *)v7) = 0;
            }
        }
    }
    return;
}
