#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da71d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98c70.h"

uint64_t sub_144da71d0(struct s_144da7240_0 *a1, struct s_144da71d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_144da71d0_32 *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    v1 = sub_144da7230(a1, a3, a5, &local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_144da71d0_32 *)local_18;
    v3 = (struct s_144da71d0_32 *)a2->f0x40_64;
    if (v3 == v2) {
        return v1;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_144da71d0_32 *)a2->f0x40_64;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    a2->f0x40_64 = (uint64_t)v2;
    return v1;
}

int8_t sub_144da7230(struct s_144da7240_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144da7240(a1, a2, a3, a4);
}

int8_t sub_144da7240(struct s_144da7240_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144da7340(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, &local_48, a2, 29);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_48, a2, 29);
        v2 = (void *)local_48;
    }
    if (v2 != NULL) {
        sub_140198500(*(uint64_u *)v2, a4);
        return 1;
    }
    return sub_144da7340(a1, a2, a3, a4);
}

uint64_t sub_144da72d0(struct s_144e98c80_0 *a1, struct s_144da72d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_144da72d0_32 *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_18;

    v1 = sub_144e98c70(a1, a3, a5, &local_18);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_144da72d0_32 *)local_18;
    v3 = (struct s_144da72d0_32 *)a2->f0x48_64;
    if ((v3 == v2 && v2 != NULL) || v3 == v2) {
        return v1;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_144da72d0_32 *)a2->f0x48_64;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v1 = VCALL(v3, 0)(v3, 1);
        }
    }
    a2->f0x48_64 = (uint64_t)v2;
    return v1;
}

int8_t sub_144da7340(struct s_144da7340_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144da7340_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_144da7340_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144da7340_32 *)sub_144dc9f90(a1->f0x0_64);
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
    v5 = (struct s_144da7340_33 *)sub_14000ed20(v1, a2, 29, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_144da7340_33 *)sub_144e28fc0(v1, a2, 29);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}
