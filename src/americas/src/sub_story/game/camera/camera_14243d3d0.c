#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d3d0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"

void sub_14243d3d0(uint32_t a1)
{
    struct s_144dd3550_0 *v1;
    struct s_14243d3d0_32 *v2;
    uint64_t v3, v5, v6, v12;
    uint32_t v4, v7, v9;
    void *v8;
    struct s_1414a55d0_0 *v10;
    struct s_141bafcc0_0 *v11;
    uint8_t local_28[16];

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(6);
    v2 = *(ptr_u *)&g_147594758;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = v2->f0xd_32;
        if (v4 == 0) {
            v3 = 0xffffffff;
        } else if ((int32_t)v4 < 1) {
            v3 = 0xffffffff;
        } else {
            v5 = 0;
            v6 = v4 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                if (v4 > v7) {
                    v8 = (void *)v2 + ((uint64_t)v7 << 3);
                    v9 = *(uint32_u *)(v8 + 17);
                    if (v9 >= a1) {
                        if (v9 <= a1) {
                            v3 = *(uint32_u *)(v8 + 21);
                            goto L_b12;
                        }
                        v6 = v7 - 1;
                        continue;
                    }
                }
                v5 = v7 + 1;
            } while ((int32_t)v5 <= (int32_t)v6);
            v3 = 0xffffffff;
        }
    }
L_b12:
    v10 = (struct s_1414a55d0_0 *)sub_144dd3550(v1, v3, 3);
    v11 = *(ptr_u *)&g_149e25f30;
    if (v10 == NULL) {
        if (v11 != NULL) {
            sub_145320c20(46); return;
        }
    } else {
        if (v11 != NULL) {
            sub_141bafcc0(v11, v10, 1); return;
        }
        *(uint128_t *)local_28 = 0;
        sub_1414a55d0(v10, &g_149e25f30, 0, local_28, 0xffffffff, 1);
        sub_1407b0760(local_28);
        v12 = *(uint64_u *)&local_28[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
