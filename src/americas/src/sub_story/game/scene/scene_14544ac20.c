#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"

void sub_14544ac20(void)
{
    uint64_t v1, v6, v7, v8, v9;
    void *v2, *v10;
    uint32_t v3, v4, v5, v13;
    uint16_t v11;
    uint8_t v12;
    uint8_t local_44[4];

    v1 = ((uint32_t)*(uint8_t *)&g_14ab7a314 & 1) << 4;
    v2 = *(ptr_u *)(g_14ab77e98 + v1);
    v3 = *(uint32_u *)(g_14ab77e90 + v1) << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(uint16_u *)v10;
        v12 = *(uint8_t *)(v10 + 2);
        if ((uint8_t)sub_140a04ab0((uint64_t)v11 * 352 + *(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a314) != 0) {
            *(uint16_u *)local_44 = v11;
            *(uint8_t *)&local_44[2] = v12;
            *(uint8_t *)&local_44[3] = 0;
            sub_145091e40(&g_14ab77b90, local_44);
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b13;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (v13 == v3) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b13:
        v9 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2) + 16;
        v4 = v13;
    } while (v9 != v8);
    return;
}
