#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14112e880(struct s_14112e880_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_140c2f4d0_0 *v4;
    uint64_t v6, v7, v8, v9;
    uint64_t local_30;
    uint8_t local_28[8];

    if (a1->f0x0_32 == 0) {
        v1 = 0;
    } else {
        sub_140644b10(local_28, a1->f0x4_32);
        v2 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = 1;
        if ((int32_t)v2 > -1) {
            v4 = NULL;
            v5 = 0xffffffff;
        } else {
            v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v2 & 0xf) << 6);
            v4 = (struct s_140c2f4d0_0 *)(*(uint64_u *)(*(uint64_u *)(v6 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v6 + 5532)) & 0xffffffffffffff);
            if (v4 == NULL) {
                v5 = 0xffffffff;
            } else {
                v5 = (uint32_t)sub_145171ec0(v4);
                v3 = 0;
            }
        }
        v7 = *(uint64_u *)&g_14abce178;
        local_30 = (uint64_t)v4;
        if (((v7 + 0x1fffff >= (uint64_t)v4) & (v7 <= (uint64_t)v4)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_30 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_30 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v4 = (struct s_140c2f4d0_0 *)local_30;
            }
        }
        v1 = (uint32_t)sub_140c2f4d0(v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 + 8, *(uint64_u *)a2);
        if (v3 == 0) {
            sub_145171ef0(v5);
        }
        sub_140644920(local_28);
    }
    return v1;
}
