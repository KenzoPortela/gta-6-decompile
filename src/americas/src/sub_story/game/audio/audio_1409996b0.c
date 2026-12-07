#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409996b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde90.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e810.h"

void sub_1409996b0(struct s_1409996b0_0 *a1, struct s_1409996b0_1 *a2)
{
    uint16_t v1, v8;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v9;

    sub_1410ef380(a2);
    sub_1439dfb30(a1->f0x16d0_64, a2->f0x82_8);
    sub_1439dfb50(a1, a2->f0x88_32);
    sub_144f4e810(a1, a2);
    sub_1439dfbb0(a2->f0x294_32);
    a2->f0x294_32 = 0xffffffff;
    v1 = ((uint64_t)a2 - *(uint64_u *)&g_1490a2c98) / *(uint64_u *)&g_1490a2cb0;
    v2 = a1->f0x1414_32;
    v3 = (void *)a1 + 5144;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 1;
        v5 = v4 - 2;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (*(uint16_u *)v7 == v1) break;
            v6 = v6 + 2;
            if (v4 == v6) goto L_b12;
        }
        for (; v5 != v6; v6 = v6 + 2) {
            v8 = *(uint16_u *)((void *)a1 + v6 + 5146);
            if (v8 != v1) {
                *(uint16_u *)v7 = v8;
                v7 = v7 + 2;
            }
        }
        v3 = v7;
    }
    v9 = (uint64_t)a1 + ((uint64_t)v2 << 1) + 5144;
    if ((uint64_t)v3 != v9) {
        a1->f0x1414_32 = v2 - (uint32_t)((v9 - (uint64_t)v3) >> 1);
    }
L_b12:
    sub_140004b40(&g_1490a2c68);
    if (a2 != NULL) {
        sub_144ea5b80(&g_1490a2c88, a2);
    }
    sub_144d9dab0(&g_1490a2c68); return;
}
