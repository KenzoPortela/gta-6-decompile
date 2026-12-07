#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b84c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/system/system_1401efe60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_14139c8c0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_1450b26e0.h"
#include "americas/src/sub_story/game/peds/peds_1450b26f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_1413b84c0(struct s_1413b84e0_0 *a1)
{
    sub_1413b84e0(a1);
    sub_1451f2560((void *)a1 + 16); return;
}

void sub_1413b84e0(struct s_1413b84e0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v5;
    struct s_1401efe60_1 *v4;
    uint8_t v6;
    struct s_1413b84e0_32 *v7;
    uint32_t v8;

    if (a1->f0x0_64 == 0) {
        sub_1404fa330(&g_149a2eed0, 0); return;
    }
    if (a1->f0x4c_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x8_64;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(v3 + v1);
            }
            sub_1450b26e0(a1->f0x20_64, v4);
            v5 = (void *)a1->f0x8_64;
            v6 = (v5 == NULL) | (v2 >= a1->f0x4c_16);
            if (v6 == 0) {
                v7 = *(ptr_u *)(v5 + v1);
            } else {
                v7 = NULL;
            }
            v8 = v7->f0xa4_32;
            v7->f0xa4_32 = (v8 & 0x7fff) | 0xffff0000;
            sub_144e3af40((void *)v7 + 160);
            v7->f0xa4_32 = v7->f0xa4_32 | 0x7ffe;
            if ((((~v8 & 0x7ffe) != 0) | ((v8 >> 15) & 1)) != 0) {
                VCALL(v7, 49)(v7, v6);
            }
            sub_1450b26f0(a1, *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + v1) + 48));
            v2 = v2 + 1;
            v1 = v1 + 80;
        } while (v2 < a1->f0x4c_16);
    }
    sub_14139c8c0(a1);
    sub_1451f26c0((void *)a1 + 16);
    a1->f0x4c_16 = 0;
    sub_1404fa330(&g_149a2eed0, 0); return;
}
