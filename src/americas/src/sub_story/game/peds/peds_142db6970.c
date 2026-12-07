#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/physics/physics_142db7730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142db6970(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_142db6970_35 *v4;
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    v1 = a6;
    v2 = a5;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
            a4 = (uint32_t)a4;
            a3 = (uint32_t)a3;
        }
        if (v4->f0x88_64 == 0) {
            v5 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
            }
            v5 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(uint64_u *)local_80 = a1 & 0xfffffffffffffff0;
    *(ptr_u *)&local_80[8] = a2;
    *(uint32_u *)&local_80[16] = a3;
    *(uint32_u *)&local_80[20] = a4;
    *(uint32_u *)&local_80[24] = v2;
    *(uint32_u *)&local_80[28] = v1;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_142db7730;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    return sub_1402e5b80(v5, local_60);
}
