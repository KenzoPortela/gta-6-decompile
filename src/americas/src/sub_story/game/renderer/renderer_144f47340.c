#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"

int8_t sub_144f47340(struct s_144f47340_0 *a1)
{
    uint32_t v1, v2, v9, v12, v13;
    struct s_144f47340_33 *v3;
    uint64_t v4, v7, v10, v15;
    int32_t v5, v8;
    void *v6;
    struct s_144f47340_34 *v11;
    struct s_144f47340_32 *v14;
    uint8_t local_24[9];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v1, 1) != 0) {
        sub_1406d39d0(local_24);
        if ((uint8_t)sub_1406d39f0(v1, local_24) != 0 && (*(uint8_t *)&local_24[8] & 1) == 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
        v3 = (struct s_144f47340_33 *)sub_144da10f0(v2);
        v4 = sub_144e52850(v2);
        if ((uint8_t)v4 == 0) {
            return 1;
        }
        v5 = v3->f0x1a4_32;
        if (v5 < 1) {
            return 0;
        }
        v6 = (void *)v3 + 424;
        v7 = v5;
        for (;;) {
            v8 = *(uint32_u *)(v6 + 4);
            if (((uint32_t)v8 & 0x7fffffff) == 0x6f175677) break;
            if (v7 == 1) {
                return 0;
            }
            v6 = v6 + 16;
            v7 = v7 - 1;
        }
        if (v8 < 0) {
            return 0;
        }
        v9 = *(uint32_u *)(v6 + 8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            return 0;
        }
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) {
            return 0;
        }
        if (v11->f0x0_64 == 0) {
            return 0;
        }
        v4 = 0;
    } else {
        v14 = (struct s_144f47340_32 *)a1->f0x20_64;
        if (v14 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144ead9f0(v14->f0x264_32) == 0) {
            return 0;
        }
        v15 = sub_144da10f0(v1);
        if (v15 == 0) {
            return 0;
        }
        v4 = sub_144e92640(v15 + 288, 406);
        if ((uint32_t)v4 == -1) {
            return 0;
        }
    }
    return 1;
}
