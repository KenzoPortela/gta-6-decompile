#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"

void sub_14202b1c0(struct s_14202b1c0_0 *a1)
{
    struct s_14202b1c0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v14, v19;
    struct s_14202b1c0_33 *v3;
    struct s_14202b1c0_37 *v6;
    void *v9;
    struct s_14202b1c0_34 *v10;
    int32_t v12, v15, v17;
    uint64_t v13, v16, v18;
    struct s_14202b1c0_35 *v20;
    struct s_14202b1c0_36 *v21;

    v1 = (struct s_14202b1c0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14202b1c0_33 *)sub_144f03110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = v2;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = v2;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = v2;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = v2;
                } else {
                    v1 = v9 + v7 * v6->f0x8_32;
                    v5 = v1->f0x9c_32;
                }
            }
        }
    } else {
        v5 = v2;
    }
    v10 = (struct s_14202b1c0_34 *)sub_144da10f0(v5);
    if (v10 != NULL) {
        v11 = v10->f0x3c0_64;
        if ((int16_t)v11 < 0) {
            v12 = v10->f0x3b8_32;
            if (v12 >= 1) {
                v13 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v10 + (v13 << 2) + 850) << 16 == 0xcf0000) {
                        v14 = 1;
                        a1->f0x2790_32 = v14;
                        return;
                    }
                    v13 = v13 + 1;
                } while ((uint64_t)v12 != v13);
            }
        }
        if ((v11 >> 14) & 1) {
            v15 = v10->f0x3b8_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v10 + (v16 << 2) + 850) << 16 == 0x18e0000) {
                        v14 = 2;
                        a1->f0x2790_32 = v14;
                        return;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != v16);
            }
        }
        if ((v11 >> 18) & 1) {
            v17 = v10->f0x3b8_32;
            if (v17 >= 1) {
                v18 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v10 + (v18 << 2) + 850) << 16 == 0x1520000) {
                        v14 = 2;
                        a1->f0x2790_32 = v14;
                        return;
                    }
                    v18 = v18 + 1;
                } while ((uint64_t)v17 != v18);
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        v14 = 2;
        a1->f0x2790_32 = v14;
        return;
    }
    v19 = *(uint32_u *)(a1->f0x0_64 + 156);
    v20 = (struct s_14202b1c0_35 *)sub_144d9f7c0(v19);
    if (v20 != NULL) {
        if ((uint8_t)sub_14526a040(v20->f0x8_64) != 0) {
            v14 = 2;
            a1->f0x2790_32 = v14;
            return;
        }
    }
    v21 = (struct s_14202b1c0_36 *)sub_1450bd950(v19);
    if (v21 != NULL && (v21->f0x11_8 & 1) != 0) {
        v14 = 2;
        a1->f0x2790_32 = v14;
        return;
    }
    v14 = 0;
    a1->f0x2790_32 = v14;
    return;
}
