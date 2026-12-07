#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ca1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

void *class_146510300::vf4(void *a2, struct s_140007210_32 *a3)
{
    void *v1;
    uint32_t v2, v4, v6;
    struct s_1440ca1d0_32 *v3;
    struct s_1440ca1d0_33 *v5;

    v1 = (void *)(a3->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v1)) + 48) & 0x1f)) & 1) {
            v3 = (struct s_1440ca1d0_32 *)sub_14546d520(((struct s_1400016d0_33 *)(v1)));
            if (v3 != NULL) {
                v4 = v3->f0xb8_32;
                if (v4 != 0) {
                    v2 = v4;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            }
        }
        v5 = (struct s_1440ca1d0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(v1)), 0);
        if (v5 != NULL) {
            v6 = v5->f0xf8_32;
            if (v6 != 0) {
                v2 = v6;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        if ((uint8_t)sub_144e72540(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            v2 = this->f0x30_32;
        } else {
            v2 = this->f0x34_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
