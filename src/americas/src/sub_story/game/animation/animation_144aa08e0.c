#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144aa08e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c920.h"

void sub_144aa08e0(struct s_144aa08e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v12, v13, v19, v20;
    struct s_144aa08e0_32 *v3;
    uint32_t v4, v9, v14, v21, v22, v23;
    struct s_144aa08e0_33 *v6;
    struct s_144aa08e0_35 *v8;
    void *v10, *v11, *v17, *v18;
    struct s_144aa08e0_36 *v15;
    int32_t v16;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa08e0_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_1404dd470(v4);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_144aa08e0_33 *)sub_1401a1810(a3);
    if (v6 == NULL) {
        return;
    }
    if (*(uint32_u *)(v6->f0x10_64 + 520) != 0) {
        sub_141db4130(v5 + 400, a2); return;
    }
    v7 = sub_145a8c920(v4, a3);
    v8 = *(ptr_u *)&g_14a922f80;
    if ((((uint32_t)v7 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v9 = v8->f0x14_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v8->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = (uint64_t)v9 << 2;
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v10 + v13);
            v15 = v11 + v14;
            if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) != (uint32_t)v7) goto continue_144aa09cd;
            if (v15 == NULL || v15->f0x19_8 != 1) {
                return;
            }
            sub_142ec8410(v5 + 400, v15->f0x20_32, a2); return;
        continue_144aa09cd:
            v13 = v13 + 4;
        } while (v12 != v13);
    } else {
        v16 = v8->f0x14_32 - 1;
        if (v16 < 0) {
            return;
        }
        v17 = (void *)v8->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = 0;
        v20 = (uint32_t)v16;
        do {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
            v15 = v18 + v22;
            v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
            if (v23 == (uint32_t)v7) {
                if (v15 == NULL || v15->f0x19_8 != 1) {
                    return;
                }
                sub_142ec8410(v5 + 400, v15->f0x20_32, a2); return;
            }
            if (v23 > (uint32_t)v7) {
                v20 = v21 - 1;
            } else {
                v19 = v21 + 1;
            }
        } while ((int32_t)v19 <= (int32_t)v20);
    }
    return;
}
