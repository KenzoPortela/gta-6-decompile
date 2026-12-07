#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141516110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_141516110(uint32_t a1)
{
    bool v1;

    v1 = sub_141516130(a1) != 0;
    return v1;
}

uint64_t sub_141516130(uint32_t a1)
{
    struct s_141516130_32 *v1;
    struct s_141516130_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141516130_34 *v4;
    void *v7, *v9;
    struct s_141516130_35 *v8;
    uint64_t v10;

    v1 = (struct s_141516130_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141516130_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_141516130_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL) {
            v9 = (void *)v8->f0x28_64;
            if (v9 != NULL) {
                v10 = (uint8_t)sub_1450e1330(v9, 213) != 0 ? (uint64_t)v8 : 0;
                return v10;
            }
        }
    }
    return 0;
}
