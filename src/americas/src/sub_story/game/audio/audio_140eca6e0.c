#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140eca6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/weapons/weapons_140572b80.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_140eca6e0(struct s_140eca6e0_0 *a1, struct s_140eca6e0_1 *a2)
{
    uint8_t v1, v11;
    uint32_t v2, v4, v6;
    uint64_t v3, v8;
    int32_t v5;
    void *v7;
    struct s_140eca6e0_32 *v9;
    struct s_140c3c8c0_2 *v10;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint32_u *)(a2->f0x8_64 + (v3 << 2));
            if (v5 < 0) goto continue_b10;
            v6 = a1->f0x1c_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)a1->f0x20_64;
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v7 + (v8 << 3)) == (uint32_t)v5) break;
                v8 = v8 + 1;
                if (v6 == v8) goto continue_b10;
            }
            v9 = *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v8 << 3));
            v10 = (struct s_140c3c8c0_2 *)sub_144dd0bd0(v9->f0xb74_32);
            if (v10 != NULL) {
                sub_140eca780(a1, v9, v10);
                v4 = a2->f0x4_32;
            }
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a2->f0x4_32 = 0;
    v11 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

void sub_140eca780(struct s_1411cffd0_0 *a1, struct s_140eca780_1 *a2, struct s_140c3c8c0_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_140c3c540(a2->f0x0_32, a2->f0xb98_64, a3);
    v1 = (uint32_t)a2->f0xb72_16 | 0x100;
    a2->f0xb72_16 = v1;
    v2 = a2->f0x158_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, a2->f0x0_32, a3);
        v3 = a2->f0xb72_16;
    }
    if ((a2->f0xb70_8 & 2) == 0 && (v3 & 1) != 0) {
        sub_1411cfe50((void *)a2 + 1072);
        v3 = (uint32_t)a2->f0xb72_16 & 0xfffffffe;
    }
    a2->f0xb72_16 = v3 & 0xff7d;
    sub_1411cffd0(a1, a2, 0xffffffff); return;
}
