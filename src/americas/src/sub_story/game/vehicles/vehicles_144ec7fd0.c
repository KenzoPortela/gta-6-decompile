#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec7fd0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_144ec7fd0(struct s_144ec7fe0_0 *a1, struct s_144e6e530_1 *a2)
{
    return sub_144ec7fe0(a1, a2);
}

int32_t sub_144ec7fe0(struct s_144ec7fe0_0 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct class_146600350 *v6;
    uint8_t local_38[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x2c_8 == 0) {
        return v1;
    }
    sub_144ec8050(a1, local_38);
    v2 = *(uint32_u *)&local_38[8];
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)local_38;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v6, a2) == 0) {
            return 0;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

void sub_144ec8050(struct s_144ec8050_0 *a1, struct s_144ec8050_1 *a2)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x2e_8;
    if (v1 < 2) {
        v2 = (void *)a1 + 24;
    } else {
        v2 = (void *)a1->f0x18_64;
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v1;
    return;
}
