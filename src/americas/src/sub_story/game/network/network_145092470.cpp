#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145092470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_1461883a0::vf9(uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfa88)));
        v1 = sub_1450924c0(((void *)(this->f0x38_64)), ((void *)(this->f0x40_64)), a2 - this->f0x20_64);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfa88)));
    }
    return v1;
}

int32_t sub_1450924c0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1450924f0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(a2)) + (uint64_t)v1 * 20 + 16);
    }
    return v2;
}

int32_t sub_1450924f0(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)((((uint32_t)a3 >> 22) ^ (((uint32_t)a3 >> 12) ^ ((uint32_t)a3 >> 2))) & 0x3ff) << 2));
    v2 = v1;
    while (v2 != 0) {
        v3 = ((char *)(a2)) + (uint64_t)v2 * 20;
        if (*(uint32_u *)(((char *)(v3)) + 12) == a3) {
            return v2;
        }
        v4 = *(uint32_u *)(((char *)(v3)) + 8) & 0x3ffffff;
        v2 = v4;
    }
    return 0;
}
