#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457414d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14599de30.h"

void sub_1457414d0(void *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_14599de30;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145741510(a1, local_20);
    return;
}

void sub_145741510(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145741550(a1, local_20);
    return;
}

void sub_145741550(void *a1, struct s_145741550_1 *a2)
{
    struct s_145741550_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v9, v10, v11;
    uint32_t v6;
    void *v7, *v8;

    VCALL(a1, 8)(a1);
    v1 = *(ptr_u *)&g_147bc6828;
    v2 = v1->f0x10_32;
    if (v2 < 1) {
        return;
    }
    v3 = v1->f0xc_32;
    if (v3 < 1) {
        return;
    }
    v4 = 1;
    v5 = v2;
    for (;;) {
        v6 = (uint32_t)(v4 - 1) & 0xffffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) == 0) {
            v7 = (void *)v1->f0x0_64;
            if (v7 != NULL) {
                v5 = v5 - 1;
                v8 = v7 + v6 * v1->f0x8_32;
                if (*(uint8_t *)(v8 + 330) == 0) {
                    v9 = a2->f0x0_64;
                    v10 = a2->f0x8_64;
                    if (v9 == 0) {
                        v11 = ((fn_t)v10)(v8);
                    } else {
                        v11 = ((fn_t)v10)(v9, v8);
                    }
                    if ((uint32_t)v11 == 1) break;
                }
            }
        }
        if (v5 < 1) break;
        if ((int32_t)v4 < v3) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return;
}
