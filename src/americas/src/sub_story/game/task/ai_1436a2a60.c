#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2a60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"

uint64_t class_1464e1d90__vf58(uint64_t a1, void *a2)
{
    uint8_t v1, v4;
    struct s_1436a2a60_33 *v2;
    struct s_1436a2a60_34 *v3;
    uint8_t local_18[8];
    uint8_t local_10[3];
    uint8_t local_c[4];

    v1 = *(uint8_t *)&g_14ab7a5ae;
    *(uint16_u *)local_18 = *(uint16_u *)&g_14ab7a5ac;
    *(uint8_t *)&local_18[2] = v1;
    *(uint8_t *)&local_18[3] = 0;
    sub_14198c8a0(&g_14ab77b90, local_18, 0);
    v2 = (struct s_1436a2a60_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 != NULL) {
        v3 = (struct s_1436a2a60_34 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
            v2 = (struct s_1436a2a60_33 *)v3;
        } else {
            sub_14089f170(&g_14ab778d0, local_18, v3->f0xfa_8);
            sub_1452dd6d0(*(uint64_u *)local_18, local_10);
            v4 = *(uint8_t *)&local_10[2];
            *(uint16_u *)local_c = *(uint16_u *)local_10;
            *(uint8_t *)&local_c[2] = v4;
            *(uint8_t *)&local_c[3] = 0;
            v2 = (struct s_1436a2a60_33 *)sub_14198c8a0(&g_14ab77b90, local_c, 0);
        }
    }
    return (uint64_t)v2;
}
