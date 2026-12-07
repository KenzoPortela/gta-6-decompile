#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142004a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/text/text_141bed850.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_142004a10(struct class_146308290 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10;
    void *v2;
    uint64_t v6, v11;
    struct s_142004a10_32 *v7;
    struct s_142004a10_33 *v8;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    *(ptr_u *)local_48 = v2;
    v3 = v1 << 4;
    *(uint32_u *)&local_48[8] = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    *(uint32_u *)&local_48[12] = v4;
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = (struct s_142004a10_33 *)sub_144f61f30(v7->f0x8_32);
        if (v8->f0x348_32 == a1->f0x348_32) {
            sub_141bedb30(&local_38, local_48);
            *(uint128_t *)local_48 = local_38;
            v4 = *(uint32_u *)&local_48[12];
            v2 = *(ptr_u *)local_48;
        } else {
            v9 = *(uint32_u *)&local_48[8];
            if (v4 != v9) {
                for (;;) {
                    v10 = v4 + 1;
                    if (v10 >= v9) {
                        if (v10 == v9) break;
                        v4 = v10;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) {
                            v4 = v10;
                            goto L_b13;
                        }
                        v4 = v10;
                    }
                }
                v4 = v9;
            }
        L_b13:
            *(uint32_u *)&local_48[12] = v4;
        }
        v11 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_142004a10_32 *)(v11 + 16);
    } while (v11 != (uint64_t)(*(uint32_u *)&g_14800e1b0 & 0xfffffff) * 272 + *(uint64_u *)&g_14800e1c0);
    return;
}
