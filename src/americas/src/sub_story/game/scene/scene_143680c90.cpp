#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143680c90.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/camera/camera_14203f150.h"
#include "americas/src/sub_story/game/network/network_143680dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1464887f0::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    uint64_t v3, v7, v10, v11;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)sub_143680dc0(this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    VCALL(v1, 6)(v1, local_58);
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)&local_58[8] + (v3 << 2));
            if (v5 == 0) goto continue_b6;
            if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v5) == 0) {
                sub_1400fd650(a2, v5);
                v4 = *(uint32_u *)&local_58[4];
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint128_t *)local_68 = 0;
    VCALL(v1, 7)(v1, local_68);
    v6 = *(uint32_u *)&local_68[4];
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint32_u *)(*(uint64_u *)&local_68[8] + (v7 << 2));
            if (v9 == 0) goto continue_b12;
            if ((uint8_t)sub_1400fd5a0(a3->f0x4_32, ((void *)(a3->f0x8_64)), v9) == 0) {
                sub_1400fd650(a3, v9);
                v8 = *(uint32_u *)&local_68[4];
            }
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    *(uint32_u *)&local_68[4] = 0;
    v10 = *(uint64_u *)&local_68[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_58[4] = 0;
    v11 = *(uint64_u *)&local_58[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}
