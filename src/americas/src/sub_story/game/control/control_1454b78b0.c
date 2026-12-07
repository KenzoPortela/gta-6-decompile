#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b78b0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"

void sub_1454b78b0(void)
{
    struct s_1454b78b0_32 *v1;
    void *v2, *v7, *v10;
    uint32_t v3, v5, v8, v9, v11;
    int32_t v4;
    uint64_t v6;

    v1 = *(ptr_u *)&g_149ab1460;
    v2 = *(ptr_u *)&g_149ab14a8;
    v3 = v1->f0xc_32;
    v4 = *(uint32_u *)(v2 + ((uint64_t)(uint8_t)sub_140ce9390() << 2) + 28);
    if (v4 < 1) {
        return;
    }
    v5 = *(uint32_u *)&g_1499fefa0;
    v6 = (uint32_t)v4;
    do {
        v7 = (void *)v1->f0x0_64;
        v8 = v6 - 10;
        v9 = v5 & 0xffffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v10 = v7 + v9 * v1->f0x8_32;
            if (*(uint8_t *)(v10 + 105) == 1) {
                sub_140ce9380(v10);
                v5 = *(uint32_u *)&g_1499fefa0;
                v8 = (uint32_t)v6 - 25;
            }
        }
        v11 = v5 + 1;
        if (v11 == v3) {
            v5 = 0;
        } else {
            v5 = v11;
        }
        *(uint32_u *)&g_1499fefa0 = v5;
        v6 = v8;
    } while ((int32_t)v8 > 0);
    return;
}
