#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bd050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1454bd050(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v9, v10;
    uint32_t v4, v6, v7, v8, v11, v12;
    void *v5;

    v1 = 0;
    do {
        v2 = v1 << 7;
        v3 = v2 + (uint64_t)g_14aabf7c8;
        v4 = *(uint32_u *)v3;
        if ((uint8_t)sub_145391f90(v4) == 0) goto continue_b2;
        v5 = (void *)&g_14aabf780 + v2;
        if (*(uint8_t *)(g_14aabf7fc + v2) != 1) goto continue_b2;
        v6 = *(uint32_u *)&g_14aabc4c4;
        v7 = a2 < v6 ? a2 : v6;
        if (v7 != 0) {
            v8 = *(uint32_u *)(g_14aabf7a0 + v2);
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
            v10 = 0;
            while (*(uint32_u *)(g_14aabc500 + v10) != v8) {
                v10 = v10 + 80;
                if (v9 == v10) goto L_b14;
            }
            *(uint32_u *)(g_14aabf7f8 + v2) = 0;
            v11 = v4;
            goto L_b11;
        }
    L_b14:
        v12 = *(uint32_u *)a1;
        if (v12 != 0) {
            *(uint32_u *)a1 = v12 - 1;
        }
        if ((uint8_t)sub_140799dd0(v5, v12 == 0) == 0) {
            v11 = *(uint32_u *)v3;
        L_b11:
            if (v11 != 1) goto continue_b2;
            if ((uint8_t)sub_140d5af20(*(uint32_u *)(g_14aabf7a0 + v2)) != 0) goto continue_b2;
        }
        sub_141568800(&g_14aabc4b0, 1, (void *)&g_14aabf7b0 + v2, 0);
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 12);
    return;
}
