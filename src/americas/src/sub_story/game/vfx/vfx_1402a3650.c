#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_1402a3650(struct s_1402a36e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1402a36e0(a1, a2, a3, a4);
}

void sub_1402a3660(struct s_144dc9cb0_0 *a1, struct s_1402a3660_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1402a3660_32 *v1;
    uint32_t local_c;

    v1 = (struct s_1402a3660_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0), 0)) {
            v1->f0x198_32 = local_c;
        }
    }
    return;
}

void sub_1402a36a0(struct s_144dc9cb0_0 *a1, struct s_1402a36a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1402a36a0_32 *v1;
    uint32_t local_c;

    v1 = (struct s_1402a36a0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0), 0)) {
            v1->f0x194_32 = local_c;
        }
    }
    return;
}

int8_t sub_1402a36e0(struct s_1402a36e0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(a1->f0x10_64, local_48, (uint32_t)a2, 22);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    } else {
        if ((v1 & 8) == 0) {
            return sub_1402a3780(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, (uint32_t)a2, 22);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    }
    v5 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2 = v4;
        a3 = v3;
        return sub_1402a3780(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v5, a4);
    return 1;
}

int8_t sub_1402a3780(struct s_1402a3780_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1402a3780_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_1402a3780_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1402a3780_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_1402a3780_33 *)sub_14000ed20(v1, a2, 22, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_1402a3780_33 *)sub_144e28fc0(v1, a2, 22);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}
