#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f4100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_145cc8850.h"

void sub_1426f4100(struct s_1410c8590_0 *a1, struct s_1426f4100_1 *a2)
{
    struct s_1426f4100_32 *v1;
    struct s_14146d810_0 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    struct s_1426f4100_34 *v7;
    struct s_1426f4100_36 *v8;
    uint16_t v9, v10, v11;
    uint8_t local_50[8];
    uint64_t local_38;

    v1 = (struct s_1426f4100_32 *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v1 = NULL;
    }
    sub_1410c8590(a1, v1);
    v2 = (struct s_14146d810_0 *)a2->f0x10_64;
    v3 = sub_14146d8f0(v2);
    sub_14146d840(v2, &local_38);
    sub_14146d8a0(v2, local_50);
    sub_145cc8850(a1, local_50, local_38, v3);
    sub_14146d870(a2->f0x10_64, local_50);
    v4 = *(uint32_u *)local_50;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = *(ptr_u *)(v7->f0x8_64 + 32);
            if (v8 == NULL) {
                v6 = 0;
            } else {
                if (v8->f0x10_8 == 6) {
                    v9 = *(uint16_u *)&local_50[4];
                    if (v9 != 0xfffe) {
                        v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                        if (v10 == 0xffff) {
                            v6 = 0;
                            goto L_b13;
                        }
                        if (v10 >= v8->f0x9a_16) {
                            v6 = 0;
                            goto L_b13;
                        }
                        v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3));
                        if (v8 == NULL) {
                            v6 = 0;
                            goto L_b13;
                        }
                    }
                }
                v11 = *(uint16_u *)&local_50[6];
                v6 = VCALL(v8, 9)(v8, v11 != 0xffff ? (uint32_t)v11 : 0);
            }
        }
    }
L_b13:
    sub_14111f4d0(a1, v6);
    sub_1426dd4a0(a1, sub_14146d810(a2->f0x10_64)); return;
}
