#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a5950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f570.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/network/network_141b3e770.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

void class_1464ccdf0::vf46(void *a2)
{
    struct s_1436a5950_32 *v1;
    uint32_t v2;
    struct s_1436a5950_33 *v3;
    struct s_1436a5950_34 *v4;
    struct s_1436a5950_35 *v5;
    struct s_1436a5950_36 *v6;
    struct s_14089efc0_0 *v7;
    uint16_t v8;
    uint8_t v9;
    uint8_t local_38[3];
    uint8_t local_34[3];
    uint64_t local_30;
    uint8_t local_24[4];

    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)&g_14ab7a3f0, *(uint8_t *)&g_14ab7a3f2);
    sub_1452dd6d0(((struct s_1419588d0_0 *)(local_30)), ((struct s_140d1b0b0_1 *)(local_38)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436a5950_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1436a5950_34 *)v3->f0x898_64;
        if (((v4 != NULL) & (v3->f0x10_8 >> 5)) == 1) {
            if ((uint32_t)sub_1450e1ce0(v4->f0x9c_32, v1, 1, 1, 0) != -1) {
                v5 = (struct s_1436a5950_35 *)sub_144da6540(v2);
                if (v5 != NULL) {
                    v6 = (struct s_1436a5950_36 *)v5->f0x10a8_64;
                    if (v6 != NULL) {
                        v7 = (struct s_14089efc0_0 *)v6->f0x8_64;
                        if ((uint8_t)sub_14089efc0(v7, 0) == 0) {
                            if ((uint8_t)sub_14089f070(v7) == 0) goto L_1436a5a98;
                            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)&g_14ab7a608, *(uint8_t *)&g_14ab7a60a);
                        } else {
                            sub_140d2f570(((struct s_140539020_0 *)(&g_14ab778d0)), &local_30, v4->f0xfa_8);
                        }
                        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_30)), ((struct s_140d1b0b0_1 *)(local_34)));
                        v8 = *(uint16_u *)local_34;
                        *(uint8_t *)&local_38[2] = *(uint8_t *)&local_34[2];
                        *(uint16_u *)local_38 = v8;
                    }
                }
            }
        }
    }
L_1436a5a98:
    v9 = *(uint8_t *)&local_38[2];
    *(uint16_u *)local_24 = *(uint16_u *)local_38;
    *(uint8_t *)&local_24[2] = v9;
    *(uint8_t *)&local_24[3] = 0;
    sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(local_24)));
    return;
}
