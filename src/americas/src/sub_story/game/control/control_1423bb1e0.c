#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bb1e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423bb350.h"

void sub_1423bb1e0(struct s_1423bb1e0_0 *a1, struct s_1423bb1e0_1 *a2)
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
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423bb350;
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
