#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422db5b0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/task/ai_143bea330.h"

uint64_t sub_1422db5b0(struct s_1422db5b0_0 *a1, uint32_t a2, struct s_143bea330_0 *a3)
{
    uint64_t rax;
    int8_t v1;
    struct s_1422db5b0_0 *v2;
    bool v3;
    void *v4;
    struct s_1411e2830_0 *v5;
    uint8_t local_448[16];
    uint8_t local_438[526];
    uint16_t local_22a;
    uint8_t local_228;

    if (a2 == 0) {
        v1 = a1->f0xf_8;
        v2 = (struct s_1422db5b0_0 *)((rax & 0xffffffffffffff00) | (uint8_t)v1);
        v3 = v1 < 0;
        if (!v3 && a1->f0xa_16 == 0) {
            a1->f0x10_32 = 0;
            return (uint64_t)v2;
        }
        if (v3) {
            a1->f0xf_8 = 128;
            v2 = a1;
        } else {
            a1->f0x8_16 = 0;
            a1->f0xf_8 = v1 & 0x7f;
            v2 = (struct s_1422db5b0_0 *)a1->f0x0_64;
            if (v2 == NULL) {
                a1->f0x10_32 = 0;
                return (uint64_t)v2;
            }
        }
        v2->f0x0_8 = 0;
        a1->f0x10_32 = 0;
    } else {
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_448))->ctor_2(a2, 0);
        memset(local_438, 0, 512);
        v4 = *(ptr_u *)&local_448[8];
        if (v4 != NULL) {
            VCALL(v4, 5)(v4, local_438, 512, 1);
        }
        local_228 = 0;
        local_22a = 0;
        sub_14079e350(((struct s_140008d40_0 *)(a1)), ((void *)((uint8_t)sub_143bea330(a3, local_438, &local_22a, 0) != 0 ? (uint64_t)&local_228 : (uint64_t)local_438)));
        a1->f0x10_32 = a2;
        *(ptr_u *)local_448 = (void *)&g_1467165d0;
        v5 = ((struct class_1465018d0 *)(*(ptr_u *)&local_448[8]));
        if (v5 == NULL) {
            v2 = (struct s_1422db5b0_0 *)&g_1467165d0;
        } else {
            v2 = (struct s_1422db5b0_0 *)sub_1411e2830(v5);
        }
    }
    return (uint64_t)v2;
}
