#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/physics/physics_142db7610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142db6b10(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_142db6b10_35 *v3;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    v1 = a5;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            a4 = (uint32_t)a4;
            a3 = (uint32_t)a3;
        }
        if (v3->f0x88_64 == 0) {
            v4 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
            }
            v4 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(uint64_u *)local_78 = a1 & 0xfffffffffffffff0;
    *(ptr_u *)&local_78[8] = a2;
    *(uint32_u *)&local_78[16] = a3;
    *(uint32_u *)&local_78[20] = a4;
    *(uint32_u *)&local_78[24] = v1;
    *(uint32_u *)&local_78[28] = 2;
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_142db7610;
    *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(v4, local_58);
    return;
}
