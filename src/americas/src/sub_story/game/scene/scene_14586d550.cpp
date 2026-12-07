#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586d550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/system/system_140765630.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void sub_14586d550(struct class_1466bf460 *a1, struct s_14586d550_1 *a2)
{
    struct s_14586d550_32 *v1;
    uint8_t v2;
    struct s_14586d550_34 *v3;
    uint32_t v4, v6, v11;
    void *v5;
    struct s_14586d550_35 *v7;
    struct s_14586d550_36 *v8;
    uint16_t v9, v10;

    v1 = (struct s_14586d550_32 *)sub_144e24670(a2->f0x9c_32);
    if (a1->f0x290_64 == 0) {
        if (a1->f0x2e4_8 == 1) {
            v2 = a2->f0xfa_8;
            if ((uint8_t)((uint64_t)v2 - 9) > 2) {
                if (v2 <= 6) {
                    if (((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
                        v3 = (struct s_14586d550_34 *)((void * (*)(FD_ANYARGS))sub_140765630)(98);
                        if (v3 == NULL) goto L_b26;
                        ((struct class_1463cd2d0 *)((struct class_1463cd2d0 *)v3))->ctor();
                        goto L_b26;
                    }
                }
                v3 = (struct s_14586d550_34 *)sub_140765630();
                if (v3 != NULL) {
                    ((struct class_1463cd510 *)((struct class_1463cd510 *)v3))->ctor();
                }
            } else {
                v3 = (struct s_14586d550_34 *)sub_140765630();
                if (v3 != NULL) {
                    ((struct class_1463cd390 *)((struct class_1463cd390 *)v3))->ctor();
                }
            }
        L_b26:
            a1->f0x290_64 = (uint64_t)v3;
            v4 = v1->f0x18_32;
            if (!((v4 >> 9) & 1)) {
                v1->f0x18_32 = v4 | 0x200;
                if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                    ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 73);
                }
            }
        } else {
            a1->f0x290_64 = v1->f0x700_64;
        }
    }
    a1->f0x298_64 = (uint64_t)v1 + 4896;
    a1->f0x2c0_32 = 0;
    v5 = (void *)sub_144eb3550(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        sub_14505a930(v5, 5, 0);
    }
    a1->f0x2d6_8 = ((((uint8_t)(a2->f0xfa_8 - 9) < 3) & (((uint8_t)a1->f0x2d4_16 & 0x20) == 0)) << 3) | (a1->f0x2d6_8 & 0xf7);
    *(uint8_t *)(a1->f0x290_64 + 5658) = 0;
    v6 = v1->f0x10_32;
    if ((int8_t)v6 >= 0) {
        v1->f0x10_32 = v6 | 0x80;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 7);
        }
    }
    v7 = (struct s_14586d550_35 *)sub_144fe39f0(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14586d550_36 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 482);
    if (v8 != NULL) {
        v9 = a1->f0x2d4_16;
        if (v8->f0x250_32 == 4) {
            v10 = (uint32_t)v9 | 0x200;
            a1->f0x2d4_16 = v10;
            return;
        }
        v11 = v9;
    } else {
        v11 = a1->f0x2d4_16;
    }
    v10 = v11 & 0xfdff;
    a1->f0x2d4_16 = v10;
    return;
}
