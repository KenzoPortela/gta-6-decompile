#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f1840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/network/network_1455c1810.h"

void sub_1401f1840(struct class_146514960 *a1, struct class_14646f650 *a2, struct s_1401f1840_2 *a3, int32_t a4)
{
    uint8_t v1, v2, v3, v4, v6, v8, v10, v11;
    uint16_t v5;
    bool v7;
    uint32_t v9, v12;
    void *v13;

    if (a4 < 2) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1->f0x5f_8;
        v1 = (v4 & 8) >> 3;
        v2 = ((v4 & 0x10) >> 4) & (a4 != 2);
        if ((v4 & 0x20) == 0) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)&g_14908f71b;
        }
    }
    v5 = a1->f0x42_16;
    v6 = a1->f0x5e_8;
    v7 = v5 != 0;
    v8 = v5 < (uint16_t)f32_to_i32_trunc(a2->f0x810_f32);
    if ((v6 & 0x40) != 0) {
        v9 = a1->f0x54_32;
        if ((int32_t)v9 >= 0) {
            if ((((v7 & v8) | (v1 | v2 | v3)) & 1) != 0) {
                v10 = 0;
                v11 = (a1->f0x5e_8 & 0xef) | v10;
                a1->f0x5e_8 = v11;
                return;
            }
            v12 = a3->f0xc_32;
            if (v12 <= v9) {
                v10 = 0;
                v11 = (a1->f0x5e_8 & 0xef) | v10;
                a1->f0x5e_8 = v11;
                return;
            }
            v13 = (void *)a3->f0x10_64;
            if ((*(uint8_t *)(*(uint64_u *)(v13 + ((int64_t)(int32_t)v9 << 3)) + 152) & 2) == 0) {
                v10 = 0;
                v11 = (a1->f0x5e_8 & 0xef) | v10;
                a1->f0x5e_8 = v11;
                return;
            }
            if ((uint8_t)sub_1455c1810(v12, v13, v9) == 0) {
                v10 = 0;
                v11 = (a1->f0x5e_8 & 0xef) | v10;
                a1->f0x5e_8 = v11;
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf13__purecall)(a1, __noarg, v9, v12)   != 0) {
                v10 = 16;
                v11 = (a1->f0x5e_8 & 0xef) | v10;
                a1->f0x5e_8 = v11;
                return;
            }
            v10 = (a1->f0x58_32 != -1) << 4;
            v11 = (a1->f0x5e_8 & 0xef) | v10;
            a1->f0x5e_8 = v11;
            return;
        }
        v11 = v6 & 0xef;
    } else {
        v11 = v6 | 0x10;
    }
    a1->f0x5e_8 = v11;
    return;
}
