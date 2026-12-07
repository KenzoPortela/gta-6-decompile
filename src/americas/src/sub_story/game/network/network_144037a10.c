#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144037a10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_144037a10(struct s_144037a10_0 *a1, struct s_144037a10_1 *a2, uint64_t a3, void *a4)
{
    struct s_144037a10_32 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    uint8_t v4;
    struct s_144036f20_1 *v5;
    uint128_t local_38;

    v1 = (struct s_144037a10_32 *)sub_144f66960(a3);
    if (v1 != NULL) {
        v2 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v1->f0x6_16 << 4);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = *(uint8_t *)(v2 + 14);
        if ((uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) != 0) {
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                local_38 = *(uint128_u *)a4;
                v6 = sub_144036f20(a1->f0x18_64, v5, 0, a2->f0x10_32, 0x3fffff, a3, &local_38);
                return v6;
            }
        }
    }
    return 0;
}
