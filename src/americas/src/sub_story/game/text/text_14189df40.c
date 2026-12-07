#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14189df40(struct s_14189df40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v8, v12, v18;
    struct s_14189df40_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v13;
    struct s_14189df40_33 *v9;
    struct s_14189df40_34 *v10;
    struct s_14189df40_35 *v11;
    struct s_14189df40_36 *v14;
    struct s_14189df40_37 *v15;
    struct s_14189df40_38 *v16;
    struct s_14189df40_39 *v17;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab76980;
        v4 = v1;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_14189df40_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v1 << 4) || v5->f0x0_32 != a2) {
            v2 = 0;
        } else {
            v9 = (struct s_14189df40_33 *)v5->f0x8_64;
            if (v9 == NULL) {
                v2 = 0;
            } else {
                v2 = v9->f0x2a4_32;
                if ((v9->f0x215_8 & 2) != 0) {
                    a1->f0xb_8 = a1->f0xb_8 | 0x10;
                }
                v10 = (struct s_14189df40_34 *)sub_140698610(v9->f0x294_32);
                if (v10 != NULL) {
                    sub_14189e130(a1, v10->f0x60_32);
                    v11 = (struct s_14189df40_35 *)sub_14189e190(v10, v9->f0x298_32);
                    if (v11 != NULL) {
                        v12 = v11->f0xc_32;
                        if (v12 != 0 || v11->f0x10_32 != 0 || v11->f0x14_32 != 0) {
                            a1->f0x4_32 = a1->f0x4_32 | v12;
                            a1->f0x8_32 = a1->f0x8_32 | v11->f0x10_32;
                            v13 = (void *)v11 + 20;
                            goto L_b13;
                        }
                    }
                    a1->f0x4_32 = a1->f0x4_32 | v10->f0x64_32;
                    a1->f0x8_32 = a1->f0x8_32 | v10->f0x68_32;
                    v13 = (void *)v10 + 108;
                L_b13:
                    a1->f0xc_32 = a1->f0xc_32 | *(uint32_u *)v13;
                }
            }
        }
    }
    v14 = (struct s_14189df40_36 *)sub_144f1f810(a2);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14189df40_37 *)sub_144f93d60(v14->f0x24_32, v14->f0x28_64, 49);
    if (v15 != NULL) {
        sub_14189e130(a1, v15->f0x8_32);
        a1->f0x4_32 = a1->f0x4_32 | v15->f0x10_32;
        a1->f0x8_32 = a1->f0x8_32 | v15->f0x14_32;
        a1->f0xc_32 = a1->f0xc_32 | v15->f0x18_32;
    }
    v16 = (struct s_14189df40_38 *)sub_144f93d60(v14->f0x24_32, v14->f0x28_64, 146);
    if (v16 != NULL) {
        v2 = v16->f0x8_32;
        a1->f0x8_32 = a1->f0x8_32 | 0x80000;
    }
    v17 = (struct s_14189df40_39 *)sub_144f93d60(v14->f0x24_32, v14->f0x28_64, 30);
    if (v17 != NULL) {
        v2 = v17->f0x28_32;
        a1->f0x4_32 = a1->f0x4_32 | 0x1000;
        v18 = v17->f0x20_32;
        if (v18 == 0x428e4cd8 || v18 == 0xd556dec1) {
            a1->f0xb_8 = a1->f0xb_8 | 0x10;
        }
    }
    sub_14189e160(a1, v2); return;
}

void sub_14189e130(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2 - 1;
    if (v1 <= 4) {
        v2 = a1 + *(uint64_u *)(g_1463b9690 + ((uint64_t)v1 << 3));
        *(uint32_u *)v2 = *(uint32_u *)v2 | *(uint32_u *)(g_1463b96b8 + ((uint64_t)v1 << 2));
    }
    return;
}

void sub_14189e160(struct s_14189e160_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = sub_140c5f790(a2);
        if (v1 != 0) {
            if (*(uint32_u *)v1 - 1 <= 1) {
                a1->f0x7_8 = a1->f0x7_8 | 0x10;
            }
        }
    }
    return;
}
