#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144782f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/physics/physics_144817570.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

uint64_t sub_144782f30(struct s_144782fe0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t local_8[8];

    return sub_144782fd0(a1, a3, a5, local_8);
}

int8_t sub_144782f50(struct s_144e62380_0 *a1, struct s_144782f50_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_9;

    v1 = sub_144e62330(a1, a3, a5, &local_9);
    if ((uint8_t)v1 != 0) {
        v2 = local_9;
        a2->f0xd8_8 = v2;
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}

uint64_t sub_144782f80(struct s_145153cc0_0 *a1, struct s_144782f80_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_144817570_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145153cb0(a1, a3, a5, &local_38);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = (struct s_144817570_0 *)a2->f0x40_64;
        local_28 = local_38;
        v1 = sub_144817570(v2, a4, &local_28);
    }
    return v1;
}

uint64_t sub_144782fd0(struct s_144782fe0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144782fe0(a1, a2, a3, a4);
}

void *sub_144782fe0(struct s_144782fe0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(a1->f0x10_64, local_48, a2, 36);
        v2 = (uint64_t)local_48;
        v3 = a3;
    } else {
        if ((v1 & 8) == 0) {
            return sub_144783070(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, a2, 36);
        v2 = (uint64_t)local_48;
        v3 = a3;
    }
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        a3 = v3;
        return sub_144783070(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v4, a4);
    return v4;
}

int8_t sub_144783070(struct s_144783070_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144783070_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint8_t v5, v6, v7;
    struct s_144783070_33 *v8;
    uint64_t v9;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144783070_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = v2 != 0;
    v5 = v3 != 0;
    v6 = (int16_t)v1->f0x2a_16 < 0;
    if (__builtin_expect(!!(a3 != 2), 1)) {
        v7 = v4 & v5 & v6;
        if (a3 == 1) {
            if (v7 == 0) {
                return 0;
            }
        } else if (a3 == 0 && v7 == 0) goto L_b9;
        local_38 = insert128((uint128_t)v2, v3, 32, 32);
        v8 = (struct s_144783070_33 *)sub_14000ed20(v1, a2, 36, &local_38);
        if (v8 != NULL) {
            v9 = v8->f0x10_64;
            *(uint64_u *)a4 = v9;
            return 1;
        }
    }
L_b9:
    v8 = (struct s_144783070_33 *)sub_144e28fc0(v1, a2, 36);
    if (v8 != NULL) {
        v9 = v8->f0x10_64;
        *(uint64_u *)a4 = v9;
        return 1;
    }
    return 0;
}
