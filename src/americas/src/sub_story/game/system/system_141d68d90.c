#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d68d90.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140542700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/scene/scene_145b4d500.h"
#include "americas/src/sub_story/game/system/system_145b51230.h"

void sub_141d68d90(struct s_141d68d90_0 *a1, struct s_141d68d90_1 *a2, struct s_141d68d90_2 *a3)
{
    float v1;
    void *v2, *v5, *v8, *v15;
    bool v3, v11;
    uint32_t v4, v12, v13;
    uint64_t v6, v7, v14;
    struct s_14053f950_0 *v9;
    struct s_141d68d90_32 *v10;
    uint64_t local_30;

    v1 = a2->f0x1804_f32;
    v2 = (void *)a2 + 5632;
    v3 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v3) {
        v4 = a1->f0x13c_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x140_64;
            v6 = (uint64_t)v4 << 5;
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)(v5 + v7 + 16) == a3->f0x8_32) {
                    return;
                }
                v7 = v7 + 32;
                if (v6 == v7) break;
            }
        }
        sub_145b4d500((void *)a1 + 312, v4 + 1);
        v8 = (void *)(a1->f0x140_64 + ((uint64_t)(a1->f0x13c_32 - 1) << 5));
        *(uint128_u *)(v8 + 8) = *(uint128_u *)a3;
        v9 = (struct s_14053f950_0 *)sub_144f97130(6192);
        if (v9 != NULL) {
            sub_14053f950(v9, a2);
            sub_1405402c0((void *)v9 + 5632, v2);
        }
        local_30 = (uint64_t)v9;
        sub_145b51230(v8, &local_30);
        v10 = (struct s_141d68d90_32 *)local_30;
        if (v10 == NULL) {
            sub_1451053e0(a1); return;
        }
        v10->f0x1608_64 = 123;
        sub_1404b6840(v10);
    } else {
        v10 = (struct s_141d68d90_32 *)sub_144f97130(6192);
        v11 = v10 == NULL;
        if (!v11) {
            sub_14053f950(v10, a2);
            sub_1405402c0((void *)v10 + 5632, v2);
        }
        v12 = a1->f0xfc_32;
        if (v12 == a1->f0xf8_32) {
            v13 = v12 >> 1;
            ((void (*)(FD_ANYARGS))sub_140542700)((void *)a1 + 248, (v12 > 1 ? v13 : 1) + v12, v13);
            v14 = a1->f0xfc_32;
        } else {
            v14 = v12;
        }
        v15 = (void *)a1->f0x100_64;
        a1->f0xfc_32 = v14 + 1;
        if (v15 != NULL) {
            *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v10;
            sub_1451053e0(a1); return;
        }
        if (v11) {
            sub_1451053e0(a1); return;
        }
        v10->f0x1608_64 = 123;
        sub_1404b6840(v10);
    }
    sub_144d9c130(v10);
    sub_1451053e0(a1); return;
}
