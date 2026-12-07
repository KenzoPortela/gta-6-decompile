#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d48d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14116c150.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_143d48ed0.h"

void sub_143d48d80(struct s_143d48d80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14116c150_0 *v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a1->f0x104_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 != 0xffff) {
        if (a2 == 0) {
            if ((uint32_t)v2 < *(uint16_u *)&g_14a951d10) {
                v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v2 << 3));
                if (v3 != NULL) {
                    sub_14116c150(v3, v1);
                }
            }
        } else {
            local_2c = v1;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_143d48ed0;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_28);
        }
    }
    a1->f0x104_32 = 0xffffffff;
    if (a1->f0xb0_16 != 0xffff) {
        a1->f0xb0_16 = 0xffff;
    }
    if (a1->f0xc8_8 != 255) {
        a1->f0xc8_8 = 255;
    }
    if (a1->f0xe0_8 != 255) {
        a1->f0xe0_8 = 255;
    }
    return;
}
