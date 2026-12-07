#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410245a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"
#include "americas/src/sub_story/game/physics/physics_145d22600.h"
#include "americas/src/sub_story/game/network/network_145d226b0.h"

void sub_1410245a0(struct s_1410245a0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint32_t v4;
    uint128_t local_58;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) == 0) {
        v1 = sub_1451ad2b0(a1->f0x2a78_32);
        if (v1 != 0) {
            v2 = *(uint128_t *)((void *)a1 + 0x2ad0);
            *(uint64_u *)local_48 = v1;
            *(ptr_u *)local_28 = local_48;
            *(ptr_u *)&local_28[8] = (void *)sub_142f50bc0;
            *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            *(uint128_t *)&local_48[16] = v2;
            sub_1402e5b80(4, local_28);
        }
        a1->f0xb1c0_32 = (uint32_t)sub_145d22600(a1);
        a1->f0xb1b4_32 = (uint32_t)sub_144fd53c0();
        a1->f0xad04_32 = a1->f0x2b60_32;
        v3 = (void *)a1 + 0x2ad0;
        *(uint128_t *)((void *)a1 + 0x3000) = *(uint128_t *)v3;
        v4 = a1->f0x2c2c_32;
        local_58 = *(uint128_t *)v3;
        sub_145d226b0(&local_58, v4);
        sub_1456a2550(7);
    }
    return;
}
