#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/task/ai_144e9e080.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_144e9df40(struct s_144e9df40_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_144e9df40_32 *v1, *v7;
    uint64_t v2;
    uint32_t v3, v6, v10;
    struct s_144e9df40_33 *v4;
    void *v5;
    struct s_144e9df40_34 *v8;
    struct s_144e9df40_35 *v9;

    v1 = (struct s_144e9df40_32 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0xf9_8 & 8) != 0) {
        v2 = sub_140060540(a1, a2);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_144e9df40_32 *)a1->f0xe8_64;
    }
    v3 = v1->f0x9c_32;
    if (v1->f0x30_8 == 2) {
        v4 = (struct s_144e9df40_33 *)sub_144e34680(v3);
        if (v4 != NULL) {
            v5 = (void *)sub_144e9e090(v4->f0x10_64);
            if ((*(uint32_u *)v5 & 0x1fffffff) != 0) {
                v2 = sub_144e9e0a0(a2, v5);
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_144e9e0a0(a2, sub_144e9e080(sub_145162130(v3)));
    v6 = *(uint32_u *)a2;
    if ((v6 & 0x1fffffff) != 0) {
        if (sub_1400604a0(v6, a3) != 0) {
            return sub_144e3ee00(*(uint32_u *)a2);
        }
        if (sub_1400604a0(*(uint32_u *)a2, a4) != 0) {
            return sub_144e3ee00(*(uint32_u *)a2);
        }
    }
    v7 = (struct s_144e9df40_32 *)a1->f0xe8_64;
    if (v7->f0x30_8 == 4) {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = *(ptr_u *)&g_14a02d000;
        v10 = (uint32_t)(((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        if (v9->f0x48_32 != ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10)) {
            return 0;
        }
        v5 = (void *)v9 + 48;
        v2 = sub_144e9e0a0(a2, v5);
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
