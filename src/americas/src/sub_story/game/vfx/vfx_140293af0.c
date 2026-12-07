#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af17d0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/peds/peds_1456ad650.h"

void sub_140293af0(struct class_14646e660 *a1, struct s_140293af0_1 *a2)
{
    struct s_140293af0_32 *v1;
    struct s_140293af0_33 *v2;
    void *v3, *v4;
    struct class_1465f6d88 *v5, *v6;
    uint8_t local_40[9];

    if ((a1->f0x934_8 & 1) != 0) {
        return;
    }
    sub_141af17d0(a1);
    if (a1->f0x334_32 != 0) {
        memset(a1->f0x328_64, 0, (uint64_t)a1->f0x330_32 << 2);
    }
    v1 = (struct s_140293af0_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_140293af0_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (void *)a1 + 912;
            v4 = (void *)a1 + 808;
            sub_1456ad650(local_40, v2->f0x10_64, v3);
            v5 = *(ptr_u *)local_40;
            a1->f0x380_64 = (uint64_t)v5;
            a1->f0x388_8 = *(uint8_t *)&local_40[8];
            if (v5 == NULL) {
                v6 = (struct class_1465f6d88 *)v2->f0x10_64;
            } else {
                sub_140293c10(v3, v5, 0, 0);
                v6 = (struct class_1465f6d88 *)a1->f0x380_64;
                if (v6 == NULL) {
                    v6 = (struct class_1465f6d88 *)v2->f0x10_64;
                }
            }
            sub_1452ed040((void *)v2 + 32, 3, v6, v4, 1, 0, 0);
            a1->f0x934_8 = a1->f0x934_8 | 1;
            return;
        }
    }
    a1->f0x380_64 = 0;
    a1->f0x388_8 = 0;
    a1->f0x934_8 = a1->f0x934_8 | 1;
    return;
}
