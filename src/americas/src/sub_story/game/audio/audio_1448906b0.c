#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448906b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1448905e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_1448906b0(struct s_1448906b0_0 *a1, struct class_146717a40 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1448906b0_32 *v5;
    uint8_t v6;
    uint128_t v7;
    uint64_t local_68;
    uint64_t local_60;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x3fc_32;
    if (v1 == 0) {
        a1->f0x6d_8 = a1->f0x6d_8 | 0x20;
        VCALL(a1, 33)(a1); return;
    }
    v2 = (void *)a1->f0x400_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if ((void *)v5 == a2) goto continue_b9;
        v6 = v5->f0xc8_8;
        if (v6 == 1) {
            sub_145227d40(v5->f0x48_64, &local_60);
            sub_145227d40(a2->f0x48_64, &local_68);
            if (local_60 == local_68) {
                v7 = sub_140a22eb0(v5);
                if (as_f32((uint32_t)sub_1404b0230(a2)) >= as_f32((uint32_t)v7)) {
                    return;
                }
            }
        } else if (v6 == 2) {
            return;
        }
    continue_b9:
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x6d_8 = a1->f0x6d_8 | 0x20;
    VCALL(a1, 33)(a1); return;
}
