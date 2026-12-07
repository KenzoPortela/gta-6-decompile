#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/audio/audio_1407693e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ddcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/frontend/frontend_1440af8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cd14b0.h"

void sub_140b82a20(struct s_140b82a20_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140b82a50(((struct s_1404da860_0 *)(a1)), ((struct s_14003d350_38 *)(v1)));
    sub_140b82b80(((struct s_140b82b80_0 *)(a1)), ((struct s_1400016d0_33 *)(v1))); return;
}

void sub_140b82a50(struct s_140b82a50_0 *a1, struct s_140b82a50_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06d0(v1, *(uint32_u *)&g_14a943768) < 1001) {
            return;
        }
    }
    if (a1->f0x20_8 != 1) {
        local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_248, local_218);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[16] = 0;
        v2 = (uint64_t)local_218;
    } else {
        local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_258, local_218);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[16] = 0x141200000;
        v2 = (uint64_t)local_218;
    }
    *(uint8_t *)(v2 + 24) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab771c0;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)(v2 + 40) = 0;
    *(uint128_u *)(v2 + 28) = 0;
    *(uint32_u *)&local_218[40] = 1;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v3;
    a1->f0x20_8 = sub_1452afc90(((struct s_140004850_16 *)(local_238))) != 0;
    a1->f0x24_32 = *(uint32_u *)&g_14a943768;
    return;
}

void sub_140b82b80(struct s_140b82b80_0 *a1, struct s_140548df0_1 *a2)
{
    struct s_1413d0020_1 *v1;
    uint64_t v2;
    struct class_1462f97e0 *v3, *v4, *v5, *v6, *v7, *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_1413d0020_1 *)sub_140548d40(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140ddcdf0(a1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct class_1462f97e0 *)a1->f0x10_64;
        if (v3 == NULL || (v3->f0x164_8 & 1) == 0) {
            v4 = (struct class_1462f97e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
            if (v4 != NULL) {
                ((struct class_1462f97e0 *)(v4))->ctor();
                v5 = (struct class_1462f97e0 *)a1->f0x10_64;
                if (v5 == v4) {
                    v4->vt->vf0_deleting_dtor(v4, 1);
                    v4 = (struct class_1462f97e0 *)a1->f0x10_64;
                } else {
                    a1->f0x10_64 = (uint64_t)v4;
                    if (v5 != NULL) {
                        v5->vt->vf0_deleting_dtor(v5, 1);
                        v4 = (struct class_1462f97e0 *)a1->f0x10_64;
                    }
                }
            } else {
                v6 = (struct class_1462f97e0 *)a1->f0x10_64;
                a1->f0x10_64 = 0;
                v6->vt->vf0_deleting_dtor(v6, 1);
                v4 = (struct class_1462f97e0 *)a1->f0x10_64;
            }
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, local_48);
            ((struct class_1462f97e0 *)(v4))->sub_142871690(v1, local_48, a2, 1);
        }
    }
    v7 = (struct class_1462f97e0 *)a1->f0x10_64;
    if (v7 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    ((struct class_1462f97e0 *)(v7))->sub_1440af8b0(&local_68, (uint8_t)v2);
    sub_1413d0020(((struct class_1462f97e0 *)(a1->f0x10_64)), v1, a2);
    v8 = (struct class_1462f97e0 *)a1->f0x10_64;
    if ((uint8_t)v2 == 0 && (v8->f0x164_8 & 1) != 0) {
        sub_145a8a9a0(v8, a2);
        v8 = (struct class_1462f97e0 *)a1->f0x10_64;
    }
    if ((v8->f0x164_8 & 1) == 0 && v8->f0x64_32 == 0) {
        v8->vt->vf0_deleting_dtor(v8, 1);
        a1->f0x10_64 = 0;
    }
    return;
}
