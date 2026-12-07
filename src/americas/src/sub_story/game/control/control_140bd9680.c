#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd9680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

void sub_140bd9680(struct s_140bd9680_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    sub_140bd9690(a1->f0x8_64, a2, a3, a5); return;
}

void sub_140bd9690(void *a1, void *a2, void *a3, uint32_t a4)
{
    sub_140bd96a0(a1 + 0x12300, a2, a3, a4); return;
}

void sub_140bd96a0(struct s_140bd96a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8, *v9;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a4 == 0) {
        return;
    }
    local_68 = (uint64_t)a1 + 0xfffffffffffedd00;
    v1 = 0;
    do {
        v2 = *(uint64_u *)&g_1475df0a8;
        v3 = v1 << 3;
        v4 = *(uint64_u *)(a2 + v3);
        v5 = *(uint64_u *)(a3 + v3);
        v6 = a1->f0x48_64;
        if (v6 == 0) {
            sub_142474a90(a1);
            v6 = a1->f0x48_64;
        }
        XboxBvhBuilder__CopyRaytracingAccelerationStructure(v2, v6, v5, v4, 1);
        v7 = (void *)a1 - 360;
        if ((*(uint32_u *)*(uint64_u *)v7 & 0xc000000) != 0) goto continue_b6;
        if ((uint8_t)sub_144f25d00(local_68) == 0) goto continue_b6;
        v8 = *(ptr_u *)v7;
        while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
            sub_140037a50(v8, 0, 1);
        }
        sub_1456a4940(local_68, __noarg, __noarg);
    continue_b6:
        v1 = v1 + 1;
    } while (v1 != a4);
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)local_60 = 2;
    *(uint64_u *)&local_60[8] = 0;
    v9 = (void *)a1->f0x48_64;
    if (v9 == NULL) {
        sub_142474a90(a1);
        v9 = (void *)a1->f0x48_64;
    }
    VCALL(v9, 26)(v9, 1, local_60);
    return;
}
