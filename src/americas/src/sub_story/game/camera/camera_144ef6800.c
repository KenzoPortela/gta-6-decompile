#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_144ef6800(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v9, v14;
    void *v2, *v7;
    uint32_t v3, v8, v11, v12, v13, v16, v17, v18;
    struct s_144ef6800_38 *v4;
    struct s_144ef6800_32 *v5;
    struct s_14300cfb0_0 *v6;
    struct s_144ef6800_35 *v10;
    struct s_144ef6800_36 *v15;

    if (a2 == 0) {
        v1 = sub_1450e1520(a1);
        if (v1 != 0) {
            v2 = (void *)(v1 + 88);
            v3 = *(uint32_u *)(sub_140216ca0(v2, 0xdc2c816, 0) + 32);
            v4 = (struct s_144ef6800_38 *)sub_140216ca0(v2, 0x926b7841, 0);
            return (void *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v3 & v4->f0x20_32) != -1));
        }
    } else {
        v5 = (struct s_144ef6800_32 *)sub_144f3f020(a1);
        if (v5 == NULL) {
            return NULL;
        }
        v6 = (struct s_14300cfb0_0 *)v5->f0x30_64;
        v7 = (void *)v5->f0x40_64;
        v8 = *(uint32_u *)(sub_140081ac0(v6, v7, 0xdc2c816) + 8);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                        return (void *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
        v13 = *(uint32_u *)(sub_140081ac0(v6, v7, 0x926b7841) + 8);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 != NULL) {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                v18 = ((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16);
                return (void *)(((uint64_t)v18 & 0xffffffffffffff00) | ((v15->f0x0_64 != 0) & (v18 == 0)));
            }
        }
    }
    return NULL;
}
