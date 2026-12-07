#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14253ac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14253be00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14253ac80(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14253ac80_35 *v2;
    uint32_t v3;
    uint8_t local_68[17];
    uint8_t local_50[32];

    if ((uint32_t)a2 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
            a4 = (uint32_t)a4;
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        }
        if (v2->f0x88_64 == 0) {
            v3 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
            }
            v3 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_68 = a1;
    *(uint32_u *)&local_68[8] = a2;
    *(uint32_u *)&local_68[12] = a3;
    *(uint8_t *)&local_68[16] = a4;
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_14253be00;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(v3, local_50);
    return;
}
