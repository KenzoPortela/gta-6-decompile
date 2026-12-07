#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451e250.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1411b0ae0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

int8_t class_146625e30::vf8()
{
    struct s_14451e250_32 *v1;
    struct s_14451e250_33 *v2;
    uint128_t v3, v10, v12;
    uint64_t v4, v6, v8, v11;
    void *v5;
    uint32_t v7;
    struct s_1405dbe70_0 *v9;
    uint8_t local_78[36];
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (struct s_14451e250_32 *)sub_144fd4560(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    if (this->f0x28_64 == 0) {
        this->vt->vf4(this);
        return 0;
    }
    if ((uint8_t)sub_1405dbcf0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
        this->vt->vf4(this);
        return 0;
    }
    if (((v1 == NULL) | (uint8_t)sub_14451e3c0()) != 0) {
        this->vt->vf4(this);
        return 0;
    }
    if (v1->f0x388_32 != 2) {
        this->vt->vf4(this);
        return 0;
    }
    v2 = (struct s_14451e250_33 *)((uint64_t (*)(FD_ANYARGS))sub_141aa9b90)(*(uint64_u *)&g_14ab5cdf8, *(uint32_u *)(this->f0x18_64 + 36),   &v3);
    if (v2 == NULL) {
        this->vt->vf4(this);
        return 0;
    }
    v4 = sub_1451d3c40(v2->f0x8_16);
    if (v4 == 0) {
        this->vt->vf4(this);
        return 0;
    }
    *(uint32_u *)local_40 = 2;
    v5 = (void *)this->f0x18_64;
    if (*(uint32_u *)(((char *)(v5)) + 24) == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v5)) + (v6 << 2) + 28))), &local_4c);
            v7 = local_4c;
            v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(2), v7, 121,   &v3)));
            *(uint64_u *)(local_78 + (v6 << 3) + 64) = v8;
            v6 = v6 + 1;
            v5 = (void *)this->f0x18_64;
        } while (v6 < *(uint32_u *)(((char *)(v5)) + 24));
    }
    v9 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    *(uint32_u *)&local_40[4] = v6;
    local_48 = 0;
    v10 = insert128(v3, as_u64((double)*(float_u *)(((char *)(v5)) + 20)), 0, 64);
    *(uint32_u *)&local_78[32] = 0;
    ((void (*)(FD_ANYARGS))sub_14451e3d0)(v9, &local_48, local_40, v10,   &v11);
    if ((uint8_t)v11 != 0) {
        v12 = sub_14451e470(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
        sub_1411b0ae0(((struct s_140807af0_0 *)(this->f0x28_64 + 16)), f64_max_x86(0.0, as_f64((uint64_t)v12) - as_f64(local_48)) + *(double_u *)v4);
        return 1;
    }
    this->vt->vf4(this);
    return 0;
}

int8_t sub_14451e3c0(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4096);
}
