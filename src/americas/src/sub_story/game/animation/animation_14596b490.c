#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_141857420.h"
#include "americas/src/sub_story/game/audio/audio_141cd34b0.h"
#include "americas/src/sub_story/game/system/system_14210b250.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14596b490(struct s_14596b490_0 *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v4;
    uint64_t v2;
    struct s_14596b490_32 *v3;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_58[25];

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14596b490_32 *)sub_141857430(a1->f0x170_64, a1->f0x178_16, a2, a3, 0, v2, v1);
    if (v3 != NULL) {
        if (v1 == 0) {
            v3->f0x18_8 = v3->f0x18_8 | a4;
        }
    } else {
        *(ptr_u *)local_58 = a2;
        if (a2 == NULL) {
            v4 = 0;
        } else {
            sub_1450caf90(a2, local_58);
            v4 = *(uint8_t *)&local_58[24] & 0xfc;
        }
        *(uint64_u *)&local_58[8] = a3;
        *(uint64_u *)&local_58[16] = v2;
        *(uint8_t *)&local_58[24] = (v1 << 1) | a4 | v4;
        sub_14596b570((void *)a1 + 368, local_58);
        v5 = *(ptr_u *)local_58;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, local_58);
        }
    }
    return;
}

void sub_14596b570(struct s_14596b570_0 *a1, struct s_14596b570_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141cd34b0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    v3 = (void *)(((uint32_t)(uint16_t)v2 << 5) + a1->f0x0_64);
    if (v3 != a2) {
        sub_145302dc0(v3, a2->f0x0_64);
    }
    *(uint8_t *)(v3 + 24) = a2->f0x18_8;
    *(uint128_u *)(v3 + 8) = *(uint128_u *)((void *)a2 + 8);
    return;
}
