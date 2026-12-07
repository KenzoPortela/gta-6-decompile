#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464dd8b0::vf50(void *a2)
{
    struct s_14191fc00_32 *v1;
    uint32_t v2, v10, v13;
    struct s_14191fc00_33 *v3;
    struct s_14191fc00_34 *v4;
    struct s_14191fc00_36 *v5;
    uint16_t v6;
    void *v7;
    bool v8;
    struct s_14191fc00_37 *v9;
    uint64_t v11, v15, v16;
    struct s_14191fc00_39 *v12;
    struct s_14191fc00_38 *v14;
    uint32_t local_3c;

    if (this->f0xef4_8 != 0) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    v1 = (struct s_14191fc00_32 *)this->f0xee0_64;
    if (v1 == NULL) {
        return 33;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14191fc00_33 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return 33;
    }
    v4 = (struct s_14191fc00_34 *)sub_144e24670(v2);
    if (v4 != NULL) {
        if (v4->f0x10a8_f32 > 1.0f) {
            return 185;
        }
    }
    v5 = (struct s_14191fc00_36 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((v6 >> 11) & 1 && v5->f0x8e8_64 != 0) || (((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0)) {
            return 231;
        }
        if (v5->f0x578_64 != 0) {
            return 68;
        }
    }
    v7 = (void *)this->f0xa28_64;
    v8 = v7 == NULL;
    if (!v8 && *(int8_t *)(((char *)(v7)) + 148) >= 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf181)(this)   != 0) {
            if ((uint8_t)sub_14062d540(*(uint32_u *)(*(uint64_u *)a2 + 156), ((struct s_1400016d0_33 *)(this->f0xee0_64)), 0, 0) != 0) {
                return 235;
            }
        }
    }
    if ((v3->f0x17_8 & 8) == 0) {
        v9 = (struct s_14191fc00_37 *)sub_144eb37f0(((char *)((void *)v3)) + 64);
        if (v9 != NULL) {
            v10 = v9->f0x9c_32;
            v11 = sub_144e23920(v10);
            if (v8 || (uint8_t)v11 != 0 || (*(uint8_t *)(((char *)(v7)) + 146) & 0x10) == 0) {
                if ((uint8_t)v11 != 0) goto L_b16;
            } else {
                sub_140d23130(&local_3c, v1);
                if (local_3c != 0x415999f) {
                    v12 = (struct s_14191fc00_39 *)sub_144e59150(v10);
                    if (v12 != NULL && (v12->f0x2b_8 & 2) == 0) goto L_b16;
                }
            }
            if ((uint8_t)sub_14167d790(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v9, 1) == 0) {
                return 236;
            }
        }
    }
L_b16:
    v13 = this->f0xeec_32;
    if (v13 != -1) {
        if ((uint8_t)sub_14092e500(((struct s_1400016d0_33 *)(this->f0xee0_64)), v13, 7) != 0) {
            v14 = (struct s_14191fc00_38 *)sub_14092e760(((struct class_1465a9410 *)(((char *)((void *)v3)) + 280)), v13);
            if (v14 != NULL) {
                v15 = v14->f0x10_64;
                if (v15 != 0) {
                    if (v15 != *(uint64_u *)a2) {
                        return 220;
                    }
                }
            }
        }
    }
    v16 = sub_1412932f0(v3->f0x8_64, v3->f0xf4c_32, v13);
    if ((uint8_t)sub_140d66510(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (uint32_t)v16) != 0) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    if ((uint8_t)sub_1406035a0(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (uint32_t)v16, 0) != 0) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    return 233;
}
