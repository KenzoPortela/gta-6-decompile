#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_146283270::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141f9d850_32 *v1;
    struct s_1452b35c0_0 *v2;
    struct s_141f9d850_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_1414a6cf0_3 *v6;

    if (a2 != NULL) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            v1 = (struct s_141f9d850_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
            if (v1 != NULL && v1->f0x30_8 == 3) {
                v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
                if (v2 != NULL) {
                    v3 = (struct s_141f9d850_33 *)sub_1452b35c0(v2, v1);
                    if (v3 != NULL) {
                        v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            }
        }
        v4 = sub_144f3aef0(a2->f0x9c_32);
        if (v4 != 0) {
            v5 = (void *)(v4 + 1232);
            v6 = (struct s_1414a6cf0_3 *)this->vf57();
            sub_1414a6cf0(v5, 102, *(uint32_u *)&g_14abbef40, v6, 0xffffffff);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
