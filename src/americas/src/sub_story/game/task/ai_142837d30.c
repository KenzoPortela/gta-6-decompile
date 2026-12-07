#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142837d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/peds/peds_142d6f080.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t sub_142837d30(struct s_142837d30_0 *a1, uint32_t a2, struct s_145302dc0_1 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_142837d30_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v8;
    struct s_142837d30_33 *v6;
    struct s_1452dfd90_0 *v7, *v9;

    v1 = a1->f0x161_8;
    if (a3 == NULL) {
        if (v1 != 0) {
            v2 = (struct s_142837d30_32 *)sub_144d9f7c0(a2);
            if (v2 == NULL) {
                sub_142d6f080(a2);
            } else if (v2->f0x1db8_64 == 0) {
                sub_142d6f080(a2);
            } else if ((uint8_t)sub_143624d80(a2) == 0) {
                sub_142d6f080(a2);
            } else {
                v3 = a1->f0x6c0_16;
                if (v3 == 0) {
                    sub_142d6f080(a2);
                } else {
                    v4 = (void *)a1->f0x6b8_64;
                    v5 = 0;
                    for (;;) {
                        v6 = *(ptr_u *)(v4 + (v5 << 3));
                        if (v6 != NULL) {
                            if ((uint8_t)sub_1436003b0(v6->f0x9c_32, 20) != 0) break;
                        }
                        v5 = v5 + 1;
                        if (v5 >= v3) {
                            sub_142d6f080(a2);
                            break;
                        }
                    }
                }
            }
            if (a1->f0x698_8 != 1) {
                if (a1->f0x690_64 != 0) {
                    sub_140004b40(&g_14abbf350);
                    v7 = (struct s_1452dfd90_0 *)a1->f0x690_64;
                    if (v7 != NULL) {
                        sub_1452dfd90(v7, (void *)a1 + 1680);
                    }
                    a1->f0x690_64 = 0;
                    sub_144d9dab0(&g_14abbf350);
                }
            } else {
                sub_145302dc0((void *)a1 + 1680, a1->f0x140_64);
            }
        }
        a1->f0x161_8 = 0;
        a1->f0x148_8 = 0;
        a1->f0x699_8 = 0;
    } else {
        if (v1 != 0 && a1->f0x140_64 != (uint64_t)a3) {
            sub_142d6f080(a2);
        }
        if (a1->f0xc_8 == 1 && a1->f0x0_64 == (uint64_t)a3) {
            sub_142833f10(a1);
        }
        a1->f0x161_8 = 1;
        a1->f0x162_8 = *(uint32_u *)sub_140f1b110((void *)a1 + 1584) != 3;
        a1->f0x148_8 = a4;
        sub_145302dc0((void *)a1 + 320, a3);
        v8 = a1->f0x690_64;
        if (v8 != a1->f0x140_64) {
            if (a1->f0x699_8 != 1) {
                return sub_1428378d0(a1);
            }
            return sub_142837850(a1);
        }
        a1->f0x698_8 = 1;
        if (v8 != 0) {
            sub_140004b40(&g_14abbf350);
            v9 = (struct s_1452dfd90_0 *)a1->f0x690_64;
            if (v9 != NULL) {
                sub_1452dfd90(v9, (void *)a1 + 1680);
            }
            a1->f0x690_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (a1->f0x699_8 == 1) {
            return sub_142837850(a1);
        }
    }
    return sub_1428378d0(a1);
}
