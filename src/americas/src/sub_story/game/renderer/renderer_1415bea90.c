#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_1415bea90(struct s_1415bea90_0 *a1, uint32_t a2)
{
    if ((a1->f0x1c_8 & 0xc) == 0) {
        return sub_1415beaa0(a1, a2);
    }
    return 0;
}

int32_t sub_1415beaa0(struct s_1415beaa0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_140b1ee10_0 *v1;
    uint32_t v2, v3;
    struct s_1415beaa0_32 *v4;
    int64_t v5;

    v1 = (struct s_140b1ee10_0 *)sub_1450ab0d0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_32;
        v4 = (struct s_1415beaa0_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v3);
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v4 != NULL && v4->f0xc_32 != 0x52c1a636) {
            v5 = sub_14149e500(v1, v3, 0);
            if (v5 != -1) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((int64_t)sub_140b1ee10(v1, a1->f0x8_32, 0) < v5);
            }
        }
    }
    return v2;
}
