#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/text/text_140b5f2c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1463c1270::vf21()
{
    uint64_t v1;
    uint32_t v2, v4, v9, v10;
    struct s_140b5f150_33 *v3;
    struct s_140b5f150_34 *v5;
    struct s_140b5f150_35 *v6;
    float v7;
    uint128_t v8;
    struct s_140b5f150_36 *v11;
    struct s_140b5f150_37 *v12;
    uint8_t local_7728[30448];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144e71070(v2) == 0) {
        v3 = (struct s_140b5f150_33 *)sub_144e371c0(v2);
        if (v3 != NULL) {
            if ((v3->f0x63_8 & 2) == 0) {
                if ((uint8_t)sub_14501cbf0(v2) != 0) {
                    sub_144ecfdd0(((struct class_1466503a0 *)(this)));
                    v4 = *(uint32_u *)v1;
                    v5 = (struct s_140b5f150_34 *)sub_140b5f2c0(v4);
                    v6 = (struct s_140b5f150_35 *)sub_144e63d10(v4);
                    if (v5 != NULL) {
                        if (100000000.0f > v5->f0x1c0_f32) {
                            v7 = v5->f0x1c4_f32;
                            ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v4,   &v8);
                            if (as_f32((uint32_t)v8) > v7) goto L_b13;
                        }
                    }
                    if (v6 == NULL || (v6->f0x236_8 & 2) == 0) goto L_b7;
                L_b13:
                    v9 = *(uint32_u *)&g_14abbef40;
                    if (v3->f0x58_32 == 0) {
                        v3->f0x58_32 = v9;
                    }
                    v10 = v9 + 200;
                    if (v3->f0x5c_32 - 1 >= v10) {
                        v3->f0x5c_32 = v10;
                    }
                }
            }
        }
    }
L_b7:
    v11 = (struct s_140b5f150_36 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v11 != NULL) {
        v12 = (struct s_140b5f150_37 *)v11->f0x6e70_64;
        if (v12 != NULL) {
            sub_144ecf9a0(v12->f0x14_32, ((void *)(v12->f0x18_64)));
            sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7728)), ((struct s_14020ed90_0 *)(((char *)((void *)v12)) + 16)));
            sub_144ed03c0(((struct s_144ed03c0_0 *)(*(uint64_u *)&g_149feefc8)), *(uint32_u *)v1);
            VCALL(v12, 2)(v12);
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7728)));
        }
    }
    sub_144ecf9b0();
    return 1;
}
