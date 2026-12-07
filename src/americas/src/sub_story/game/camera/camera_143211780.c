#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211780.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/scene/scene_144a1b990.h"

void sub_143211780(struct s_143211780_0 *a1)
{
    uint32_t v1, v3, v7;
    void *v2, *v9;
    struct s_143211780_32 *v4;
    struct s_143211780_33 *v5;
    uint16_t v6;
    uint64_t v8;

    if (*(uint64_u *)&g_148012858 == 0 || *(uint64_u *)&g_14ab5d090 == 0) {
        return;
    }
    v1 = a1->f0x190_32;
    if (v1 == 0 || a1->f0x194_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1b8_64;
    if (v2 != NULL) {
        sub_144a1b990(v2 + 32, v1);
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_148012858;
    v5 = (struct s_143211780_33 *)sub_143211840(v4->f0x0_64, v4->f0x8_16, v3);
    if (v5 != NULL) {
        v6 = v5->f0x88_16;
        v7 = a1->f0x190_32;
        if (v6 != v5->f0x8a_16) {
            v8 = v6;
        } else {
            sub_1418dc140((void *)v5 + 128, (uint64_t)v6 + 16, v6);
            v8 = v5->f0x88_16;
        }
        v9 = (void *)v5->f0x80_64;
        v5->f0x88_16 = v8 + 1;
        *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v8 << 2)) = v7;
    }
    return;
}

void *sub_143211840(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143211840_32 *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 != NULL && v2->f0x40_32 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 1;
    } while (a2 != v1);
    return NULL;
}
