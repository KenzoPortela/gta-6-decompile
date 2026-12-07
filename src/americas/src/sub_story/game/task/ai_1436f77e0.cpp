#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f77e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7eb0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

void class_1464c2eb0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436f77e0_32 *v1;
    struct s_1436f77e0_33 *v2;
    uint32_t v3;
    struct s_1436f77e0_35 *v4;
    uint64_t v5, v6;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436f77e0_32 *)sub_1436f7eb0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436f77e0_33 *)sub_144fa4a90(v1->f0x9c_32);
        sub_142ff4f50(&local_4c, v1, 0, 4);
        v3 = local_4c;
        if (v2 != NULL) {
            if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v2->f0x18_64))) != 0) {
                v4 = (struct s_1436f77e0_35 *)sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a3 + 156));
                if (v4 != NULL) {
                    local_4c = 0;
                    if ((uint8_t)sub_1410246f0(v4->f0x8_64, v1, &local_4c) != 0) {
                        sub_14059ed00(((struct s_140026270_2 *)(local_38)), v3);
                        v5 = (uint64_t)local_38;
                        v6 = 0x412417a4;
                        goto L_b8;
                    }
                }
            }
        }
        if (v3 == 0) goto L_b9;
        sub_14059ed00(((struct s_140026270_2 *)(local_48)), v3);
        v5 = (uint64_t)local_48;
        v6 = a2->f0x78_32;
    L_b8:
        a2->f0xb8_64 = ((uint64_t)(sub_14059ee90(v6, 1, v5)));
    }
L_b9:
    a2->f0x170_8 = 1;
    a2->f0x1b4_8 = a2->f0x1b4_8 | 0x80;
    return;
}
