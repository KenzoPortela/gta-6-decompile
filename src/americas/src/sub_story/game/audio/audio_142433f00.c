#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142433f00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_141d29560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

int32_t sub_142433f00(struct s_142433f00_0 *a1, uint32_t a2)
{
    struct s_142433f00_32 *v1;
    uint32_t v2, v3;
    struct s_142433f00_33 *v4;
    uint64_t v5;
    uint8_t local_38[16];
    uint32_t local_1c;

    v1 = (struct s_142433f00_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (a2 == 0) {
        sub_144dd3330(v1->f0x44_32, &local_1c);
        v3 = local_1c;
        *(uint128_t *)local_38 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v3, local_38) == 0) {
            return (uint32_t)*(uint16_u *)(a1->f0x0_64 + 72);
        }
        if ((uint8_t)sub_1450865c0(local_38) != 0) {
            v4 = *(ptr_u *)local_38;
            if ((uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_38[8], 2, 2) != 0 && v4 != NULL) {
                return v4->f0x8_32;
            }
        }
        v2 = *(uint16_u *)(a1->f0x0_64 + 72);
    } else {
        *(uint128_t *)local_38 = 0;
        sub_141d29560(a1, local_38);
        v2 = *(uint32_u *)&local_38[4];
        v5 = *(uint64_u *)&local_38[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return v2;
}
