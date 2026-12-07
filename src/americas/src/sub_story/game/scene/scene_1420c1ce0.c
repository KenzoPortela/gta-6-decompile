#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d6170__vf4(uint64_t a1, struct s_1420c1ce0_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1420c1ce0_32 *v2;
    struct s_1420c1ce0_33 *v3;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_1420c1ce0_32 *)sub_140a7bac0(v1);
    if (v2 == NULL) {
        if (sub_140db7a60(v1) == 0) {
            v3 = (struct s_1420c1ce0_33 *)sub_1415b8f20(v1);
            if (v3 != NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | (v3->f0x30_8 & 1);
            }
        }
        return sub_143855c60(sub_144e6ea00(a2, 0));
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x65_8 & 2) >> 1);
}
