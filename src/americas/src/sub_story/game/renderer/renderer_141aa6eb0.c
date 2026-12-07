#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

void sub_141aa6eb0(struct s_141aa6eb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141aa6eb0_33 *v3;
    struct s_141aa6eb0_34 *v4;
    struct s_141aa6eb0_35 *v5;
    uint32_t local_20;

    sub_1453752a0((a1->f0x230_8 & 0x10) != 0 ? (uint64_t)a1 + 576 : 0, &local_20);
    v1 = local_20;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL || (v3->f0x154_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_141aa6eb0_34 *)v3->f0x48_64;
    if (v4 != NULL && v4->f0x30_8 != 3) {
        v5 = (struct s_141aa6eb0_35 *)a1->f0x48_64;
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            sub_141aa6f70(v5, v4, (void *)a1 + 400, a1->f0x1f8_32, (void *)a1 + 480, a1->f0x130_32);
        }
    }
    return;
}

void sub_141aa6f70(void *a1, void *a2, struct s_141aa6f70_2 *a3, float a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v5;
    struct s_141aa6f70_32 *v2;
    struct s_141aa6f70_33 *v3;
    struct class_1463f1b30 *v4;
    uint64_t v6;
    void *v7;
    uint32_t local_3c;

    v1 = a3->f0x4_32;
    v2 = (struct s_141aa6f70_32 *)sub_1452f7180(v1);
    if (v2 != NULL) {
        if (v2->f0x118_16 != 0) {
            v3 = *(ptr_u *)v2->f0x110_64;
            if (v3 != NULL) {
                if (*(uint32_u *)(v3->f0x10_64 + 28) == 10) {
                    return;
                }
            }
        }
        sub_140019da0(v1, &local_3c);
        if (local_3c == 0xa7c6fe59) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14a922f98;
    v5 = a6;
    v6 = a5;
    v7 = (void *)v4->vt->vf6(v4);
    VCALL(v7, 34)(v7, a1, a2, a3, a4, v6, v5);
    return;
}
