#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

void *sub_140086070(struct s_140086070_0 *a1, uint32_t a2, struct s_140086070_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    struct s_140086070_33 *v4, *v7, *v11;
    uint128_t v5, v8, v12;
    struct s_140086070_32 *v6;
    void *v9;
    struct s_1400834e0_1 *v10;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if ((a3->f0x40_8 & 1) == 0) {
        v4 = NULL;
    } else {
        if (v3 == 0) {
            v5 = 0xbf800000;
            v4 = NULL;
        } else {
            v6 = (struct s_140086070_32 *)sub_140081740(a1, a2);
            if ((v6->f0x120_8 & 1) == 0) {
                v5 = 0xbf800000;
                v4 = NULL;
            } else {
                v4 = (void *)v6 + 224;
                v5 = sub_14037d680(a3, v4);
                if (!(as_f32((uint32_t)v5) > -1.0f)) {
                    v5 = 0xbf800000;
                    v4 = NULL;
                } else if (as_f32((uint32_t)v5) >= 1.0f) goto L_b28;
            }
        }
        if (v2 != 0) {
            v7 = (struct s_140086070_33 *)sub_1400834e0(a2, a1->f0x8_64 & 0xfffffffffffffff0, 0, v1);
            if (v7 != NULL && (v7->f0x40_8 & 1) != 0) {
                v8 = sub_14037d680(a3, v7);
                if (as_f32((uint32_t)v8) > as_f32((uint32_t)v5)) {
                    if (as_f32((uint32_t)v8) >= 1.0f) {
                        v5 = v8;
                        v4 = v7;
                        goto L_b28;
                    }
                    v5 = v8;
                    v4 = v7;
                }
            }
            v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v10 = (struct s_1400834e0_1 *)sub_144e58940(*(uint32_u *)(v9 + 156));
            if (v10 != NULL) {
                v11 = (struct s_140086070_33 *)sub_1400834e0(a2, v10, v9, v1);
                if (v11 != NULL && (v11->f0x40_8 & 1) != 0) {
                    v12 = sub_14037d680(a3, v11);
                    if (as_f32((uint32_t)v12) > as_f32((uint32_t)v5)) {
                        if (as_f32((uint32_t)v12) >= 1.0f) {
                            v5 = v12;
                            v4 = v11;
                            goto L_b28;
                        }
                        v5 = v12;
                        v4 = v11;
                    }
                }
            }
        }
        if (a4 == NULL) {
            return (void *)v4;
        }
        if (v4 == NULL) {
            return (void *)v4;
        }
        *(uint32_u *)a4 = v5;
    }
    return (void *)v4;
L_b28:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v5;
        return (void *)v4;
    }
    return (void *)v4;
}
