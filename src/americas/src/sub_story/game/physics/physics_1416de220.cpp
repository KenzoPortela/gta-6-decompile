#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416de220.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7420.h"

void class_1466a1f80::vf4(struct s_1416de220_1 *a2)
{
    struct s_1416de220_32 *v1, *v5;
    uint32_t v2;
    struct s_1416de220_34 *v3;
    struct s_1416de220_35 *v4;
    struct s_1416de220_36 *v6;
    struct s_1416de220_37 *v7;
    float v8, v10;
    struct s_1416de220_38 *v9;
    v256_t v11;

    v1 = (struct s_1416de220_32 *)a2->f0x0_64;
    v2 = a2->f0x20_32;
    if (v2 != 3) {
        if (v2 == 1) {
            sub_141372fb0(v1, (this->f0x10_32 << 16) | 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) | 4, 0); return;
        }
    } else {
        v3 = ((struct s_1416de220_34 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v3 == NULL) {
            sub_141372fb0(v1, (this->f0x10_32 << 16) | 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) | 4, 0); return;
        }
        v4 = (struct s_1416de220_35 *)v3->f0x3b30_64;
        if ((uint8_t)sub_14069e270(((void *)(v4->f0x10_64))) == 0) {
            sub_141372fb0(v1, (this->f0x10_32 << 16) | 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) | 4, 0); return;
        }
        if ((uint8_t)sub_144f62bc0(v4) == 0) {
            v1 = (struct s_1416de220_32 *)a2->f0x0_64;
            sub_141372fb0(v1, (this->f0x10_32 << 16) | 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) | 4, 0); return;
        }
        v5 = (struct s_1416de220_32 *)a2->f0x0_64;
        if ((v1->f0x62_8 & 1) != 0) {
            v1 = v5;
            sub_141372fb0(v1, (this->f0x10_32 << 16) | 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) | 4, 0); return;
        }
        v6 = (struct s_1416de220_36 *)this->f0x8_64;
        v7 = (struct s_1416de220_37 *)sub_1416de3c0(this->f0x10_16, v5);
        if (v7 == NULL) {
            v8 = v1->f0x48_f32 - this->f0x24_f32;
            if (!(this->f0x1c_f32 > v8)) goto L_b7;
            v7 = (struct s_1416de220_37 *)sub_1457b7420(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
            v7->f0x24_f32 = this->f0x1c_f32 - v8;
        }
        v7->f0x4c_64 = v6->f0x28_64;
        *(uint128_u *)(((char *)((void *)v7)) + 60) = *(uint128_u *)(((char *)((void *)v6)) + 24);
    L_b7:
        v9 = (struct s_1416de220_38 *)sub_1416de3e0(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
        if (v9 == NULL) {
            v10 = v1->f0x48_f32 - this->f0x24_f32;
            if (!(this->f0x1c_f32 > v10)) {
                return;
            }
            v9 = (struct s_1416de220_38 *)sub_1457b7440(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
            v9->f0x24_f32 = this->f0x1c_f32 - v10;
        }
        v11 = *(v256_u *)(((char *)((void *)v6)) + 48);
        *(v256_u *)(((char *)((void *)v9)) + 136) = *(v256_u *)(((char *)((void *)v6)) + 76);
        *(v256_u *)(((char *)((void *)v9)) + 108) = v11;
    }
    return;
}

uint64_t sub_1416de3c0(uint32_t a1, struct s_1415fd070_0 *a2)
{
    return sub_1411ace20(a2, (a1 << 16) + 3);
}

uint64_t sub_1416de3e0(uint32_t a1, struct s_1415fd070_0 *a2)
{
    return sub_1411ace20(a2, (a1 << 16) + 4);
}
