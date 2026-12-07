#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ef440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/scene/scene_1426eef40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_14621b180::vf97(struct s_1400016d0_33 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_1426ef440_32 *v2;
    struct s_1426ef440_33 *v3;
    struct s_1426ef440_34 *v4;
    void *v5;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1426ef440_32 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            v3 = (struct s_1426ef440_33 *)sub_144f3a220(v2->f0xe80_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144e52850(v3->f0x9c_32) != 0) {
                    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                    v5 = (void *)v4->f0x0_64;
                    if ((uint8_t)sub_141853600(*(uint32_u *)(((char *)(v5)) + (this->f0xa0_32 & 0x1ffff) * v4->f0x8_32 + 156), v5) != 0) {
                        return 283;
                    }
                }
            }
        }
    }
    this->f0xa8_8 = (uint8_t)sub_1400825f0(a2);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
