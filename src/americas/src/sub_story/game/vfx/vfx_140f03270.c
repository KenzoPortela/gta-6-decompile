#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/audio/audio_141cbabc0.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"

void sub_140f03270(struct s_140f03270_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_140f03270_33 *v1;
    uint64_t v2;
    uint8_t v3;
    uint16_t v4;
    void *v5;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x124c_8 = 1;
    v1->f0x10a8_8 = *(uint8_t *)(sub_140c65040(a1->f0x0_32) + 158);
    v1->f0x10a0_64 = a1->f0x8_64;
    v2 = *(uint64_u *)&g_14a95dee0 + 0x20e00;
    v3 = *(uint8_t *)v2;
    *(uint8_t *)v2 = 1;
    if ((uint8_t)sub_14185c5a0(a1) != 0) {
        local_70 = (uint64_t)a1;
        v4 = a1->f0x10be_16;
        if (v4 != 0) {
            *(ptr_u *)local_68 = &local_70;
            *(ptr_u *)&local_68[8] = (void *)sub_1425449f0;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v5 = (void *)a1->f0x10a0_64;
            sub_14115f210(v5, v5 + ((uint32_t)v4 << 6), v4, local_68);
        }
        sub_142544af0(a1, a2, a3);
        sub_142545250(a1, __noarg);
    }
    sub_141cbabc0(a1);
    sub_141e0a510(a1, a2);
    *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e00) = v3;
    v1->f0x10a0_64 = 0;
    v1->f0x10a8_8 = 0;
    v1->f0x124c_8 = 0;
    return;
}
