#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439acd50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/control/control_1439acdd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t sub_1439acd50(struct s_1439acd50_0 *a1)
{
    uint32_t v1;
    struct s_1439acd50_32 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1439acd50_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (v2->f0xdb1_8 == 0) {
            v2 = (struct s_1439acd50_32 *)sub_144e59150(v1);
            if ((*(uint8_t *)((void *)v2 + 16) & 4) == 0) {
                *(ptr_u *)local_30 = &local_38;
                *(ptr_u *)&local_30[8] = (void *)sub_1439acdd0;
                *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                local_38 = (uint64_t)a1;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v2 = (struct s_1439acd50_32 *)sub_1402e5b80(4, local_30);
            }
        }
    }
    return (uint64_t)v2;
}
