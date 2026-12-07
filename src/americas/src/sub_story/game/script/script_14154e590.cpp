#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154e590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"

int32_t sub_14154e590(struct class_1466d89c0 *a1)
{
    struct s_14154e590_32 *v1;
    uint32_t v2;
    struct s_14154e590_34 *v3;
    uint64_t v4;
    struct s_14154e590_35 *v5;
    struct s_14154e590_36 *v6;
    struct s_14154e590_37 *v7;
    struct s_14154e590_38 *v8;
    struct s_14154e590_39 *v9;
    uint8_t local_b8[92];

    v1 = (struct s_14154e590_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14154e6c0(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x100_64 + 156);
    v3 = (struct s_14154e590_34 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 201) != 0) {
            v4 = v2;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (struct s_14154e590_35 *)sub_144fa1860(v2);
    if (v5 == NULL || (v5->f0xe59_8 & 0x10) == 0) {
        v4 = v2;
    } else {
        v6 = (struct s_14154e590_36 *)sub_144da10f0(v2);
        if (v6 == NULL) {
            v4 = v2;
        } else {
            v7 = (struct s_14154e590_37 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 207);
            if (v7 == NULL || (v7->f0xd0_32 & 0x1fc0000) != 0x580000) {
                v4 = v2;
            } else {
                v8 = (struct s_14154e590_38 *)sub_144dd79f0(v2);
                if (v8 == NULL) {
                    v4 = v2;
                } else {
                    v9 = (struct s_14154e590_39 *)v8->f0x11e8_64;
                    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    if (v9 == NULL) {
                        return v4;
                    }
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                    if ((uint8_t)sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
                        return v4;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140f00810(v1) != 0) {
        if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x100_64 + 156), 0, 0) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_14154e6c0(uint32_t a1)
{
    uint64_t rsi;
    struct s_14154e6c0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14154e6c0_33 *v3;

    v1 = (struct s_14154e6c0_32 *)sub_14529f640(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x164_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0x149_8 != 0 || v1->f0x146_8 != 0) {
        return v5;
    }
    if (2.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1->f0x134_32) * 0.001f) {
        return v5;
    }
    return 0;
}
