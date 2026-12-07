#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20440.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_140ca3970.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_144f20440(struct s_144f20440_0 *a1)
{
    uint64_t v1, v14, v16;
    void *v2, *v6, *v12, *v18;
    struct s_144f20440_33 *v3;
    struct s_144f20440_34 *v4;
    float v5, v8, v11, v17;
    uint32_t v7, v9;
    struct s_144f20440_35 *v10;
    uint16_t v13, v15;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144f205e0(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_144f20440_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 648));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f20440_34 *)sub_144f205d0(v3->f0x0_32);
    if (v4 == NULL) {
        return;
    }
    v5 = *(float_u *)&g_14abbef4c;
    v6 = v2 + 156;
    v7 = *(uint32_u *)v6;
    if ((uint8_t)sub_144da28f0(v7) != 0) {
        if ((uint8_t)sub_144e6bf20() != 0) {
            v8 = 0.0f;
        } else {
            v8 = v5 + a1->f0x248_f32;
        }
        a1->f0x248_f32 = v8;
        v9 = *(uint32_u *)v6;
    } else {
        v9 = v7;
    }
    v10 = (struct s_144f20440_35 *)sub_144e63d10(v9);
    if (v10 != NULL) {
        v11 = a1->f0x248_f32;
        if (v11 > 0.0f) {
            if (1.0f > v11 && (v10->f0x234_8 & 0x40) != 0) {
                sub_14335a8a0(4, 1.0f, 0.0f, 1.0f);
            }
        }
    }
    v12 = (void *)a1->f0x240_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v3->f0x28_16;
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = v14 << 2;
        v17 = *(float_u *)(v12 + v16);
        if (!(v17 > 0.0f)) goto continue_b11;
        if (v4->f0x138_f32 > v17) {
            sub_1400921b0(v2, *(uint32_u *)(v3->f0x20_64 + v16), v17);
            v12 = (void *)a1->f0x240_64;
            v15 = v3->f0x28_16;
        }
        v18 = v12 + v16;
        *(float_u *)v18 = f32_max_x86(0.0f, *(float_u *)v18 - v5);
    continue_b11:
        v14 = v14 + 1;
    } while (v14 < v15);
    return;
}
