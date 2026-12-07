#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1c1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

int32_t class_1464ea2d0::vf75(void *a2)
{
    struct s_14369d9c0_32 *v1, *v3;
    struct s_14369d9c0_33 *v2;
    uint32_t v4;
    struct s_14369d9c0_34 *v5;
    struct s_14369d9c0_35 *v6;
    struct s_14369d9c0_36 *v7;
    struct s_14369d9c0_37 *v8;
    struct s_14369d9c0_38 *v9;
    struct s_14369d9c0_39 *v10;
    struct s_14369d9c0_40 *v11;
    struct s_14369d9c0_41 *v12;

    if (this->f0x984_8 != 0) {
        return 1;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (this->f0x2b8_32 != *(uint32_u *)&g_14abbef44) {
        v2 = (struct s_14369d9c0_33 *)sub_14369d4c0(v1);
        if (v2 != NULL && v2->f0x30_8 == 4) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            v4 = v3->f0x9c_32;
            v5 = (struct s_14369d9c0_34 *)sub_144f3e9a0(v4, 0, 0xffffffff);
            if (v5 != NULL) {
                if ((uint8_t)sub_1458e3040(((void *)(v5->f0x138_64)), v5->f0x140_16, v2) != 0) {
                    if ((uint8_t)sub_14059ed10(v2) != 0) goto L_b6;
                    if ((uint8_t)sub_140a1c1d0(v3, v2) != 0) goto L_b6;
                    return 952;
                }
            }
            v6 = (struct s_14369d9c0_35 *)sub_140558120(v4, 1);
            if ((((void *)v6 == v5) | (v6 == NULL)) == 0) {
                if ((uint8_t)sub_1458e3040(((void *)(v6->f0x138_64)), v6->f0x140_16, v2) != 0) {
                    return 968;
                }
            }
        }
    }
L_b6:
    v7 = (struct s_14369d9c0_36 *)sub_14369d690(v1);
    if (v7 == NULL) {
        return 1;
    }
    v8 = (struct s_14369d9c0_37 *)v7->f0x28_64;
    if (v8 == NULL) {
        return 1;
    }
    v9 = (struct s_14369d9c0_38 *)v8->f0x28_64;
    if (((v9 == NULL) | (uint8_t)sub_1450e1330(v8, 272)) != 0) {
        return 1;
    }
    v10 = (struct s_14369d9c0_39 *)v9->f0x10_64;
    if ((v10->f0x36a_8 & 1) != 0 || (v10->f0x364_32 & 0x80000) == 0) {
        return 1;
    }
    v11 = (struct s_14369d9c0_40 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1->f0x9c_32, 16);
    if (v11 != NULL) {
        v12 = (struct s_14369d9c0_41 *)v11->f0x10a8_64;
        if (v12 != NULL && (int8_t)v12->f0xcb2_8 < 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144edd090(v1, 257, 1) == 0) {
        return 229;
    }
    return 1;
}
