#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14149ad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"

void sub_14149ad40(struct s_1408bd070_0 *a1, struct s_14149ad40_1 *a2, uint128_t a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x20_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + v4);
        if ((uint8_t)sub_14149add0(a1, v5, a3) == 0) {
            sub_141564c90(a1, v5, 0.0, a3, 0, 0, 0);
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

int32_t sub_14149add0(struct s_140938fd0_0 *a1, uint32_t a2, float a3)
{
    struct s_14149add0_32 *v1;
    uint64_t v2, v4, v6, v11, v14;
    int32_t v3;
    struct s_14149add0_33 *v5;
    struct s_14149add0_34 *v7;
    uint32_t v8, v9, v12;
    void *v10, *v13;

    v1 = (struct s_14149add0_32 *)sub_140938fd0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x1414_32;
    if (v3 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v2 = 0;
    do {
        v5 = (struct s_14149add0_33 *)sub_144ef6cc0(*(uint16_u *)((void *)v1 + (v4 << 1) + 5144));
        if (v5 == NULL) goto continue_b13;
        if ((uint8_t)sub_144ef6d30(v5, 2) != 0) goto continue_b13;
        v6 = sub_144ef6cb0(v5->f0x270_32);
        v7 = (struct s_14149add0_34 *)sub_144ef6ea0(a2);
        if (v6 == 0 || v7 == NULL) goto continue_b13;
        v8 = v5->f0x84_32;
        if (v8 == a2) {
            v5->f0x74_32 = as_u32(a3);
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        v9 = v7->f0x14_32;
        if (v9 != 0) {
            v10 = (void *)v7->f0x18_64;
            v11 = 0;
            do {
                if (v8 == *(uint32_u *)(v10 + (v11 << 2))) {
                    v5->f0x74_32 = as_u32(a3);
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                }
                v11 = v11 + 1;
            } while (v9 != v11);
        }
        v12 = v7->f0x2c_32;
        if (v12 == 0) goto continue_b13;
        v13 = (void *)v7->f0x30_64;
        v14 = 0;
        for (;;) {
            if (v8 == *(uint32_u *)(v13 + (v14 << 2))) {
                v5->f0x74_32 = as_u32(a3);
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
            v14 = v14 + 1;
            if (v12 == v14) break;
        }
    continue_b13:
        v4 = v4 + 1;
    } while (v4 != (uint64_t)v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
