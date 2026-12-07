#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dac00.h"

void sub_1430ccd40(struct class_1463cbb20 *a1)
{
    struct s_1430ccd40_32 *v1;
    uint64_t v2;
    uint8_t local_118[80];
    uint8_t local_c8[104];

    v1 = (struct s_1430ccd40_32 *)sub_140813670(a1->f0x780_64, a1->f0x7c8_32);
    if (v1 == NULL || v1->f0xe0_32 != 3) {
        return;
    }
    if (a1->f0x798_64 != 0) {
        sub_1456dac00(a1, local_118, 0);
        sub_140817570(a1->f0x798_64, local_118, v1);
        v2 = *(uint64_u *)&local_c8[96];
        if (v2 != 0) {
            ((fn_t)v2)(local_c8);
        }
        a1->f0x7fc_8 = a1->f0x7fc_8 | 2;
    }
    return;
}
