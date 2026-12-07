#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d723e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_141a289c0.h"
#include "americas/src/sub_story/game/task/ai_1436a4070.h"
#include "americas/src/sub_story/game/task/ai_1436a40a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"

int32_t class_1464d0650::vf50(void *a2)
{
    struct s_1436a40a0_1 *v1;
    uint32_t v2, v4;
    struct s_145d723e0_32 *v3;
    struct s_145d723e0_33 *v5;
    struct s_145d723e0_34 *v6;
    struct s_145d723e0_35 *v7;
    struct s_145d723e0_36 *v8, *v9, *v10;
    struct s_14048d2f0_0 *v11;
    uint8_t local_38[5];

    v1 = (struct s_1436a40a0_1 *)sub_144dd0bd0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = v3->f0x9c_32;
        v5 = (struct s_145d723e0_33 *)sub_144da6540(v4);
        if (v5 != NULL) {
            v6 = (struct s_145d723e0_34 *)v5->f0x10c8_64;
            if (v6 != NULL) {
                v7 = (struct s_145d723e0_35 *)sub_144de7c70(v6->f0x14f0_32);
                if (v7 != NULL && v7->f0x30_8 == 3) {
                    if (sub_144e58980(v4) != 0) {
                        return 299;
                    }
                    if ((uint8_t)sub_1436a4070(v7->f0x9c_32) == 0) {
                        return 55;
                    }
                    if ((uint8_t)sub_1410dabd0(v7, v3) != 0) {
                        return 375;
                    }
                    if ((uint8_t)sub_144fe0120(v7, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        return 313;
                    }
                    v8 = (struct s_145d723e0_36 *)sub_144fdf400(v7->f0x9c_32);
                    if (v8 == NULL) {
                        return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
                    }
                    if ((uint8_t)sub_1453242e0(((struct s_1403ac8e0_33 *)(v8))) == 0) {
                        return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
                    }
                    return 93;
                }
            }
        }
        if ((uint8_t)sub_144edd090(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
            return 56;
        }
        *(uint8_t *)&local_38[4] = 0;
        *(uint32_u *)local_38 = 0;
        if ((uint8_t)sub_140fbaa50(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_140fbaa50_1 *)(local_38))) != 0 && *(uint8_t *)local_38 == 1 && *(uint8_t *)&local_38[1] != 0) {
            return 56;
        }
        v9 = (struct s_145d723e0_36 *)sub_140074070(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0);
        if (v9 == NULL) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        if ((uint8_t)sub_1450e1330(v9, 246) == 0) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        v10 = (struct s_145d723e0_36 *)((void * (*)(FD_ANYARGS))sub_144da6540)(*(uint32_u *)(*(uint64_u *)a2 + 156), 246);
        if (v10 == NULL) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        v11 = (struct s_14048d2f0_0 *)v10->f0x10a8_64;
        if (v11 == NULL) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14048d2f0)(v11, 246)   == 0) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        if ((uint8_t)sub_1407bf380(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
            return sub_1436a40a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, (__clobbered_r8 & 0xffffffffffffff00) | (!((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6)));
        }
        v2 = 56;
    }
    return v2;
}
