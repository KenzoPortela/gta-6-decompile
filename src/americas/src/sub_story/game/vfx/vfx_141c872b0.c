#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1441ad2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int32_t sub_141c872b0(struct s_141c872b0_0 *a1, void *a2)
{
    struct s_141c872b0_32 *v1, *v4, *v7, *v9, *v10, *v11;
    uint32_t v2, v3;
    struct s_141c872b0_33 *v5;
    uint64_t v6, v8;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((int32_t)v1->f0xa0_32 < 3) {
            v2 = 0;
        } else {
            if (a1->f0x4c8_64 != 0) {
                v3 = v1->f0x2f0_32;
                if ((uint8_t)sub_140e213a0(v1->f0x90_32, v1->f0x94_32) != 0) {
                    v4 = *(ptr_u *)a2;
                    if ((uint8_t)sub_1441ad2f0(v4->f0x2fc_32, v4->f0x300_64, v3) == 0) {
                        v2 = 0;
                        goto L_b23;
                    }
                }
                if (v3 != 0) {
                    v5 = (struct s_141c872b0_33 *)a1->f0x4c8_64;
                    if ((int32_t)sub_140e33090(v5->f0x8_64, v5->f0x10_16, v3) < 0) {
                        v2 = 0;
                        goto L_b23;
                    }
                }
            }
            v6 = a1->f0x10_64;
            if (v6 != 0) {
                v7 = *(ptr_u *)a2;
                v8 = v7->f0x98_64;
                if (v8 == 0) {
                    sub_140522240(v7, v6);
                } else if (v8 != v6) {
                    v2 = 0;
                    goto L_b23;
                }
            }
            sub_140e3ecf0(a1);
            v9 = *(ptr_u *)a2;
            v10 = (struct s_141c872b0_32 *)a1->f0x740_64;
            if (v10 == v9) {
                v9 = v10;
            } else {
                if (v9 != NULL) {
                    VCALL(v9, 1)(v9);
                    v10 = (struct s_141c872b0_32 *)a1->f0x740_64;
                }
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10);
                }
                a1->f0x740_64 = (uint64_t)v9;
            }
            if ((uint8_t)sub_1454c57f0(v9->f0x90_32, v9->f0x284_8) != 0) {
                a1->f0x774_64 = v9->f0x90_64;
            }
            v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if (a1->f0x4c8_64 != 0) {
                sub_140e3d130(a1);
            }
        }
    L_b23:
        v11 = *(ptr_u *)a2;
        if (v11 != NULL) {
            VCALL(v11, 2)(v11);
        }
    }
    return v2;
}
