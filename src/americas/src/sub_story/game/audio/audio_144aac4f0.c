#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aac4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144aac4f0(struct s_144aac4f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aac4f0_32 *v3;
    struct s_144aac4f0_33 *v4;
    int32_t v5, v7, v9;
    uint32_t v6;
    struct s_144aac4f0_34 *v8;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aac4f0_32 *)sub_140d35050(local_48);
        if (((a2 > 2) | (v3 == NULL)) != 0) {
            return;
        }
        v4 = (struct s_144aac4f0_33 *)sub_14518cf60(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x24_32;
        if (v5 < 1) {
            return;
        }
        v6 = 0;
        v7 = v5;
        do {
            v8 = (struct s_144aac4f0_34 *)sub_144f2e340(v4->f0x28_64, v6);
            if (v8 == NULL) goto continue_b8;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8)   == 3) {
                sub_140682120(v8->f0x20_64, (uint16_t)a2);
                return;
            }
            v7 = v4->f0x24_32;
        continue_b8:
            v9 = v6 + 1;
            v6 = v9;
        } while ((int32_t)v6 < v7);
    }
    return;
}
