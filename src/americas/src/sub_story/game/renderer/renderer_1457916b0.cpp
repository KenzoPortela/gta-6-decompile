#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457916b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140977560.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fe70.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146283270::vf56(struct class_1463b7370 *a2, void *a3)
{
    struct s_1457916b0_32 *v1;
    struct s_1457916b0_33 *v2;
    uint8_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_1457916b0_32 *)sub_140977560(this->f0xf0_32);
    if (v1 != NULL) {
        v2 = (struct s_1457916b0_33 *)sub_1404e2c40(this->f0xf4_32);
        v3 = 1;
        if (v2 == NULL || v2->f0x30_8 != 3) {
            v2 = NULL;
        } else {
            if ((uint64_t)v1 == sub_1452e6fb0(v2, 1, 0)) {
                v4 = 24;
                v3 = 0;
                goto L_b15;
            }
            v3 = 0;
        }
        v5 = (void *)sub_144eb3780(v1->f0x9c_32);
        if (v5 != NULL) {
            if (sub_14161fe70(v5, 0) != 0) {
                v4 = 28;
            } else {
                if (sub_14161fe70(v5, 1) == 0) goto L_b7;
                v4 = 28;
            }
        L_b15:
            *(uint32_u *)a3 = v4;
            a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
        }
    L_b7:
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        v6 = sub_14185b0a0(a3, v1);
        if (v3 != 0) {
            v1 = (struct s_1457916b0_32 *)v6;
        } else {
            a2->f0xe3_8 = a2->f0xe3_8 | 4;
            a2->f0x16c_8 = a2->f0x16c_8 | 4;
            v1 = (struct s_1457916b0_32 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
            if ((void *)v2 != v1) {
                v1 = (struct s_1457916b0_32 *)sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
            }
        }
    }
    if (*(uint32_u *)a3 == -1) {
        *(uint32_u *)a3 = this->f0x130_8 != 0 ? (uint32_t)3 : 24;
        v1 = (struct s_1457916b0_32 *)3;
    }
    return (uint64_t)v1;
}
