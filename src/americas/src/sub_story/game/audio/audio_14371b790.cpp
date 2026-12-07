#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t class_1464f69b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371b790_32 *v1;
    struct s_14371b790_33 *v2;
    uint32_t v3, v6;
    struct s_14371b790_34 *v4;
    struct s_14371b790_35 *v5;

    v1 = (struct s_14371b790_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371b790_33 *)sub_144f855e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x24_32;
    if ((int32_t)v3 >= 0) {
        v4 = ((struct s_1400ffe30_32 *)(*(ptr_u *)&g_14a9ec8e0));
        if (v3 < v4->f0x98_16) {
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(v4->f0x90_64 + ((int64_t)(int32_t)v3 << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x8_32;
                return v6 == this->f0x14_32;
            }
        }
    }
    return 0;
}
