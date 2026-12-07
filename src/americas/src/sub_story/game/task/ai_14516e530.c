#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516e530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

void sub_14516e530(struct s_14516e610_0 *a1, struct s_14516e530_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140878bb0_0 *v1;
    struct s_140878bb0_1 *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    if ((uint8_t)sub_14516e600(a1, a3, a5, &local_98) != 0) {
        v1 = (struct s_140878bb0_0 *)a2->f0x40_64;
        v2 = (struct s_140878bb0_1 *)local_98;
        local_90 = (uint64_t)sub_1448b5c80;
        sub_144dd57c0(local_88, a2, 0, &local_90, 8);
        *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_88;
        v4 = *(uint64_u *)&local_88[16];
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_88[24];
        *(uint64_u *)&local_68[16] = v4;
        *(uint128_u *)local_68 = v3;
        *(v256_u *)&local_68[32] = *(v256_u *)(a2->f0x38_64 + 80);
        sub_140878bb0(v1, v2, local_68);
        sub_140a30ff0(a2);
        sub_140a310b0(a2, v2);
    }
    return;
}

int8_t sub_14516e600(struct s_14516e610_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_14516e610(a1, a2, a3, a4);
}

int8_t sub_14516e610(struct s_14516e610_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_14516e6a0(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, a2, 27);
        v2 = (uint64_t)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, local_48, a2, 27);
        v2 = (uint64_t)local_48;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_140198500(*(uint64_u *)v3, a4);
        return 1;
    }
    return sub_14516e6a0(a1, a2, a3, a4);
}

int8_t sub_14516e6a0(struct s_14516e6a0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14516e6a0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_14516e6a0_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_14516e6a0_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_14516e6a0_33 *)sub_14000ed20(v1, a2, 27, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_14516e6a0_33 *)sub_144e28fc0(v1, a2, 27);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}
