#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145537290.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e1060.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

uint64_t sub_145537290(struct s_145537290_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v3, v5;
    void *v4, *v8, *v9;
    uint64_t v6, v10;
    uint16_t v7;
    uint64_t local_30;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (v1 != 0) {
        a2 = a2 + 1;
        for (;;) {
            if ((*(uint8_t *)(g_1465a05b0 + v2) & 1) != 0) break;
            v3 = *(uint8_t *)a2;
            if (v3 == 0) goto L_b22;
            v2 = v3;
            a2 = a2 + 1;
        }
        v4 = a2 - 1;
        do {
            if ((*(uint8_t *)(g_1465a05b0 + v2) & 1) == 0) break;
            v5 = *(uint8_t *)a2;
            v4 = v2 == 58 ? a2 : v4;
            a2 = a2 + 1;
            v2 = v5;
        } while (v2 != 0);
        a2 = a2 - 1;
        if (v4 != a2) {
            v6 = sub_144dd1900(v4, (int64_t)(int32_t)((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)v4), 0);
            if (a3 != NULL) {
                *(ptr_u *)a3 = a2;
            }
            v7 = a1->f0x1c_16;
            if (v7 != 0) {
                v8 = (void *)a1->f0x0_64;
                v9 = v8;
                v10 = 0;
                do {
                    if (*(uint32_u *)v9 != (uint32_t)v6) goto continue_145537325;
                    if (a4 != NULL) {
                        *(uint32_u *)a4 = 0;
                    }
                    return *(uint64_u *)(v8 + v10 * 12 + 4);
                continue_145537325:
                    v10 = v10 + 1;
                    v9 = v9 + 12;
                } while (v7 != v10);
            }
            local_30 = 0;
            if ((uint8_t)sub_1418e1060(v4, &local_30, a2) == 0) {
                if (a4 == NULL) {
                    return 0xffffffffffffffff;
                }
                *(uint32_u *)a4 = 2;
                return 0xffffffffffffffff;
            }
            if (a4 != NULL) {
                *(uint32_u *)a4 = 1;
            }
            return local_30;
        }
    }
L_b22:
    if (a4 != NULL) {
        *(uint32_u *)a4 = 3;
    }
    if (a3 == NULL) {
        return 0xffffffffffffffff;
    }
    *(ptr_u *)a3 = a2;
    return 0xffffffffffffffff;
}
