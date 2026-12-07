#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

int8_t sub_1409385f0(struct s_1409385f0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1409385f0_32 *v3;
    void *v7, *v8;
    struct s_1409385f0_33 *v9;
    uint8_t v10;
    struct s_1409385f0_35 *v11;
    struct s_1409385f0_34 *v12;

    if ((uint8_t)sub_140938720() == 0 || a1->f0x18_32 != 3) {
        return 0;
    }
    v1 = a1->f0xc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
    v9 = *(ptr_u *)(v8 + 40);
    if (v9 == NULL || v9->f0x8_64 == 0) {
        return 0;
    }
    v10 = *(uint8_t *)(v8 + 48);
    if (v10 != 3) {
        if (v10 != 2) {
            return 1;
        }
        v11 = (struct s_1409385f0_35 *)sub_144e681d0(*(uint32_u *)(v8 + 156));
        if (v11 != NULL) {
            return v11->f0x4ac_32 == 0;
        }
    } else if ((uint8_t)sub_1409386f0() == 0) {
        v12 = (struct s_1409385f0_34 *)VCALL(v9, 36)(v9, v10, v7, v6);
        if (v12 != NULL) {
            return (v12->f0x3d_8 & 4) >> 2;
        }
    }
    return 0;
}

int8_t sub_1409386f0(void)
{
    return sub_140938700();
}

int8_t sub_140938700(void)
{
    return *(float_u *)&g_147c182a0 > 0.5f;
}

int8_t sub_140938720(void)
{
    if ((uint8_t)sub_140938760() != 0) {
        return 1;
    }
    return sub_140938740();
}

int8_t sub_140938740(void)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_140938790)(6, 0,   &v1);
    return v1 != 0;
}

int8_t sub_140938760(void)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_140938790)(5, &local_18,   &v1);
    return v1 != 0;
}
