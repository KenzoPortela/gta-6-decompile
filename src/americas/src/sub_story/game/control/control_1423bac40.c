#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bac40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/control/control_14237c3c0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423baf00.h"

void sub_1423bac40(struct s_1423bac40_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    struct s_1423bac40_32 *v2;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0x78_32;
    local_64 = 0xffffffff;
    v2 = (struct s_1423bac40_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(((v1 - 8 < 0xfffffff9) | (v2 == NULL)) != 0), 0)) {
        v3 = 0xffffffff;
    } else {
        local_5c = v1;
        if (v1 == 1) {
            v3 = 0xffffffff;
        } else {
            local_60 = 1;
            v4 = a1->f0x5c_32;
            v5 = v2->f0xc_32;
            if (v4 >= v5) {
                v3 = 0xffffffff;
            } else {
                *(ptr_u *)local_38 = &local_60;
                *(ptr_u *)&local_38[8] = &local_5c;
                *(ptr_u *)&local_38[16] = (void *)a1 + 88;
                *(ptr_u *)&local_38[24] = &local_64;
                *(ptr_u *)local_58 = local_38;
                *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_58[8] = (void *)sub_1423bad10;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1423af870(v5, v2->f0x10_64, v4, local_58);
                v3 = local_64;
            }
        }
    }
    sub_1423bae80(a1, v3, a2);
    return;
}

void sub_1423bad10(struct s_1423bad10_0 *a1, struct s_1423bad10_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(v2 + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, local_68);
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423baf00;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, a2->f0x70_64, local_68);
                }
            }
        }
    } else {
        *(uint32_u *)v1 = a2->f0x80_32;
    }
    return;
}

void sub_1423bae80(struct s_1423bae80_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4;
    struct s_141b19f00_0 *v5;
    uint8_t local_38[21];

    v1 = a1->f0x80_32;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 88);
    }
    a1->f0x9f4_32 = v2;
    a1->f0xa00_32 = a2;
    v3 = a1->f0x9c8_32;
    v4 = a1->f0x9cc_32;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 1)) {
        v5 = (struct s_141b19f00_0 *)sub_140787a40();
        *(uint32_u *)&local_38[8] = v3;
        *(uint32_u *)&local_38[12] = v4;
        *(ptr_u *)local_38 = (void *)&g_1461cbc30;
        *(uint32_u *)&local_38[16] = a2;
        *(uint8_t *)&local_38[20] = a3;
        sub_141b19f00(v5, local_38);
    }
    return;
}
