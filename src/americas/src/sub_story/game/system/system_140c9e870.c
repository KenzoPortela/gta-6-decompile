#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9e870.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_140c9e870_16 *sub_140c9e870(struct s_140c9e870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_140c9e870_16 *v3;

    if (a2 == 0) {
        v1 = a1->f0xbc_16;
        a1->f0xbc_16 = v1 + 1;
        v2 = v1;
    } else {
        v2 = a2;
    }
    v3 = (struct s_140c9e870_16 *)sub_144f97130(48);
    sub_140c9e8c0(v3, a3);
    v3->f0x0_32 = v2;
    return v3;
}

struct s_140c9e8c0_0 *sub_140c9e8c0(struct s_140c9e8c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0xf_32 = 0;
    a1->f0x28_8 = 1;
    if (a2 == 0) {
        return a1;
    }
    v1 = (int64_t)a2 << 4;
    v2 = sub_144d9c140(8, v1);
    v3 = 0;
    do {
        v4 = (void *)(v2 + v3);
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(v4 + 8) = 0;
        }
        v3 = v3 + 16;
    } while (v1 != v3);
    a1->f0x22_16 = a2;
    a1->f0x18_64 = v2;
    return a1;
}
