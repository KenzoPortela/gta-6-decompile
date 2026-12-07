#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142145c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/script/script_1429e54b0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

void sub_142145c70(struct s_14522cfc0_0 *a1, uint32_t a2)
{
    struct s_142145c70_32 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_140792ee0_1 *v5;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = (struct s_142145c70_32 *)sub_1408bc520(a2);
    if (a1 == NULL || v1 == NULL) {
        return;
    }
    v2 = sub_14522cfb0(a1, local_58, 6);
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = (v2 & 0xffffffffffffff00) | 1;
    v4 = 0;
    while (((uint8_t)v3 & 1) != 0) {
        v5 = *(ptr_u *)(local_78 + (v4 << 3) + 32);
        v6 = sub_1429e54b0(v1->f0x20_64, v1->f0x2c_32, v5);
        if ((int32_t)v6 > -1) {
            v3 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_141331840(v1, v5);
        }
        v4 = v4 + 1;
        if ((uint32_t)v2 == v4) break;
    }
    return;
}
