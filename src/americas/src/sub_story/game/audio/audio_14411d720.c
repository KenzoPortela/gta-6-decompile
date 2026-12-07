#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14411d720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144edf0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fe87a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3bf0.h"

uint64_t sub_14411d720(struct s_14411d720_0 *a1)
{
    uint64_t v1, v10;
    uint8_t v2, v7, v8, v11;
    struct s_14411d720_32 *v3;
    struct s_14411d720_33 *v4;
    uint32_t v5, v6, v9, v12, v13;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (struct s_14411d720_33 *)((v1 - v3->f0x0_64) / v3->f0x8_32);
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return (uint64_t)v4;
    }
    v5 = (uint32_t)(uint64_t)v4 << 2;
    v6 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v5 >> 5) << 2));
    v4 = (struct s_14411d720_33 *)sub_144f7b6a0();
    if ((uint8_t)(uint64_t)v4 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return (uint64_t)v4;
    }
    if (v6 == 0) {
        v7 = a1->f0x14_8;
        if ((v7 & 2) == 0) {
            v4 = (struct s_14411d720_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v7);
        } else {
            v8 = v7 & 0xfd;
            a1->f0x14_8 = v8;
            v4 = (struct s_14411d720_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v8);
        }
    } else {
        sub_144edf0f0(a1);
        v4 = (struct s_14411d720_33 *)sub_1453f3bf0(a1->f0x8_64);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v9 = v4->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v9) == 0) {
            v10 = sub_144fe87a0(v4);
            v11 = a1->f0x14_8;
            if ((uint8_t)v10 != 0) {
                a1->f0x14_8 = v11 | 2;
                v12 = *(uint32_u *)&g_14abbef44;
                a1->f0x2c_32 = v12;
                return v12;
            }
            if ((v11 & 2) == 0) {
                v13 = v9;
            } else {
                a1->f0x14_8 = v11 & 0xfd;
                v13 = v4->f0x9c_32;
            }
        } else {
            v13 = v9;
        }
        v4 = (struct s_14411d720_33 *)sub_144e726b0(v13);
        if (v4 != NULL && *(uint8_t *)((void *)v4 + 42) == 1) {
            v12 = *(uint32_u *)&g_14abbef44;
            a1->f0x2c_32 = v12;
            v4 = (struct s_14411d720_33 *)(uint64_t)v12;
        }
    }
    return (uint64_t)v4;
}
