#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471dc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_14471e430.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t sub_14471dc70(struct s_14471dc70_0 *a1)
{
    struct s_14471dc70_32 *v1;
    struct s_14471dc70_33 *v2;
    uint64_t v3;
    struct s_14471dc70_34 *v4;
    uint32_t v5;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_144ecf9d0(a1);
    v1 = (struct s_14471dc70_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14471dc70_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x898_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14abbe8c8;
                v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                local_2c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_14471e430;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}
