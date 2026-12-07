#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628f0c0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_14003d350_38 *a4)
{
    uint32_t v1, v4, v7, v8, v9, v13, v14, v15, v16, v17, v20;
    struct s_1426bdba0_32 *v2;
    struct s_1426bdba0_33 *v3;
    struct s_1426bdba0_34 *v5;
    struct s_1426bdba0_35 *v6;
    uint64_t v10, v12;
    struct s_1426bdba0_37 *v11;
    uint8_t v18;
    struct s_1426bdba0_36 *v19;
    uint32_t local_24;

    a3->f0x0_32 = 28;
    sub_14189df40(a3, this->f0x130_32);
    v1 = this->f0x130_32;
    a2->f0xd4_32 = v1;
    v2 = (struct s_1426bdba0_32 *)sub_144f1f810(v1);
    if (v2 != NULL) {
        v3 = (struct s_1426bdba0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 49);
        if (v3 != NULL) {
            if (v3->f0x74_f32 >= 0.0f) {
                a3->f0x0_32 = 5;
            } else if (v3->f0x78_f32 >= 0.0f) {
                a3->f0x0_32 = 5;
            } else if (v3->f0x7c_f32 >= 0.0f) {
                a3->f0x0_32 = 5;
            }
            v4 = v3->f0x20_32;
            if (v4 == 0) {
                v5 = (struct s_1426bdba0_34 *)sub_145245780(((struct class_14626b050 *)(this)));
                if (v5 != NULL) {
                    v6 = (struct s_1426bdba0_35 *)sub_144f68b80(v5->f0x9c_32);
                    if (v6 != NULL) {
                        sub_140019da0(v6->f0xcc00_32, &local_24);
                        v7 = local_24;
                        a2->f0xb8_32 = v7;
                    }
                }
            } else {
                v8 = v4;
                a2->f0xb8_32 = v8;
            }
        }
    }
    v9 = a2->f0x118_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v12 = 0;
            v13 = v9;
        } else {
            v14 = v11->f0x30_32;
            v15 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v16 = ((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14);
            v12 = v16 == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            v13 = v16;
        }
    } else {
        v12 = 0;
        v13 = v9;
    }
    if (v12 == (uint64_t)a4) {
        a2->f0xe3_8 = a2->f0xe3_8 | 4;
        return v13;
    }
    if (a4 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = a4->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)a4 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        v13 = v20;
    }
    a2->f0x118_32 = v17;
    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    return v13;
}
