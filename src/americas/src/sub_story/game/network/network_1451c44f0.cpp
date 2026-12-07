#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c44f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/network/network_1403016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"

void class_1462095e0::vf3(struct s_14006eb50_1 *a2, struct s_14006eb50_1 *a3)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    struct s_1451c44f0_32 *v5;
    uint32_t v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    do {
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(this->f0x18_64 + v2)));
        if (v5 == NULL) goto continue_b4;
        v6 = v5->f0x8_32;
        if (v6 == -1) goto continue_b4;
        if ((int16_t)a2->f0x2_16 < (int16_t)v6 || (int16_t)a2->f0x0_16 > (int16_t)v6) {
            sub_1403016d0(a3, (uint16_t)v6);
            v3 = this->f0x20_16;
        }
    continue_b4:
        v4 = v4 + 1;
        v2 = v2 + 24;
    } while (v4 < v3);
    return;
}
