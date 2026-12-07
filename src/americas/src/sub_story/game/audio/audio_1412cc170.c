#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc300.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/peds/peds_14502fe10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_1412cc170(void *a1, struct s_1412cc170_1 *a2, void *a3)
{
    struct s_1412cc300_0 *v1, *v18;
    struct s_144fb4770_0 *v2;
    void *v3, *v8;
    bool v4;
    uint64_t v5, v7, v9, v10, v19, v20;
    struct s_1412cc170_32 *v6;
    struct s_1412cc170_34 *v11;
    uint32_t v12, v13, v14;
    uint8_t v15, v16, v17;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)a1 + 8) == 0x8451f94f) {
        return;
    }
    v2 = (struct s_144fb4770_0 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)*(uint64_u *)v3;
    }
    v6 = *(ptr_u *)a1;
    if (v6->f0xc_32 != 1 && v6->f0x8_32 != 0x8451f94f) {
        if (sub_144fb4770(v2, v6, v5) != 0) goto L_b14;
    }
    v7 = sub_145105480(a2);
    if (v7 != 0) {
        v8 = *(ptr_u *)(*(uint64_u *)v7 + 16);
    } else {
        v8 = NULL;
    }
    v9 = sub_14502fe10(v6, a2->f0x8_64, v8);
    if (*(uint8_t *)a3 == *(uint8_t *)v9) {
        return;
    }
L_b14:
    if (v4) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)*(uint64_u *)v3;
    }
    v11 = (struct s_1412cc170_34 *)sub_145105650(v2, v6, v10);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x4_32;
    if (((uint8_t)v12 & 0xf) == 0) {
        v13 = v12 | 1;
        v11->f0x4_32 = v13;
        v14 = v13;
    } else {
        v14 = v12;
    }
    if ((v14 & 0xf) == 1) {
        v15 = v11->f0x8_8;
        if ((v15 & 2) == 0) {
            v11->f0x8_8 = v15 & 0xfc;
            v16 = *(uint8_t *)a3;
            v17 = v11->f0x0_8;
            sub_145105cf0(v11, v16);
            if (v17 != v16) {
                if (*(uint8_t *)(*(uint64_u *)a1 + 16) == 1) {
                    sub_1412cc300(a2->f0x20_64);
                }
                sub_1451053e0(a2->f0x20_64);
            }
        }
    }
    v18 = (struct s_1412cc300_0 *)a2->f0x20_64;
    v19 = sub_145105480(a2);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v19 + 16) + 4);
    }
    sub_145105450(v18, *(uint32_u *)(*(uint64_u *)a1 + 36), v20); return;
}
