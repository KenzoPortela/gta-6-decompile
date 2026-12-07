#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2b720.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_141d2b720(struct class_1465f7340 *a1, uint32_t a2, struct s_141a15f40_1 *a3)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_141d2b720_32 *v4;
    struct s_141a15f80_0 *v5;
    uint32_t v6;

    v1 = a1->f0x10_8;
    v2 = v1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = (void *)a1 + 32;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v3 >> 6 << 3) + 8) >> (v3 & 0x3f)) & 1)) goto continue_b3;
        v5 = (struct s_141a15f80_0 *)sub_141b27680(v4, a2);
        if (v5 == NULL) {
            v5 = (struct s_141a15f80_0 *)sub_144f97130(80);
            if (v5 != NULL) {
                sub_141a15f80(v5);
            }
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 + 1;
            *(ptr_u *)((void *)v4 + ((uint64_t)v6 << 3) + 16) = v5;
        }
        sub_141a15f40(v5, a3);
        v2 = a1->f0x10_8;
    continue_b3:
        v3 = v3 + 1;
        v4 = (void *)v4 + 40;
    } while (v3 < v2);
    return v2;
}
