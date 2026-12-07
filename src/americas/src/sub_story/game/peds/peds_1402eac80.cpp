#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402eac80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_1451ab980.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

uint64_t class_14646ecf0::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    struct class_14646ecf0 *self = this;
    uint8_t v1;
    bool v2;
    struct s_1402eac80_32 *v3, *v10;
    uint64_t v4;
    struct s_1402eac80_33 *v5;
    void *v6, *v7, *v8, *v9, *v11;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = self->f0x180_8;
    self->f0x180_8 = v1 | 1;
    v2 = self->f0x10_32 + 1 != a3;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_1402eac80_32 *)self->f0x160_64;
    }
    v4 = self->f0x170_64;
    *(v256_u *)&self->f0x160_64 = v256(0, 0, 0, 0);
    v5 = (struct s_1402eac80_33 *)sub_1453c0100(a2->f0x9c_32);
    if (v5 == NULL) {
        self->f0x180_8 = v1 & 0xfe;
        self->f0x10_32 = a3;
    } else {
        v6 = (void *)v5->f0x18_64;
        class_14646d8b0__vf2((struct class_14646d8b0 *)self, a2, a3, a4);
        v5 = (struct s_1402eac80_33 *)(uint64_t)((int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48);
        v7 = ((char *)(v6)) + (uint64_t)v5;
        v8 = ((char *)(v7)) + 484;
        if (*(uint32_u *)v8 >= 2) {
            if (*(float_u *)(((char *)(v7)) + 472) > 0.0f) {
                local_70 = a4;
                v9 = ((char *)(v7)) + 448;
                v10 = (struct s_1402eac80_32 *)sub_144e333d0(32, 1, 1, 2);
                self->f0x160_64 = (uint64_t)v10;
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                    v10->f0x10_32 = 0x3f800000;
                }
                v11 = (void *)sub_144e333d0(*(uint32_u *)v8 << 6, 4, 1, 2);
                self->f0x170_64 = (uint64_t)v11;
                v5 = (struct s_1402eac80_33 *)sub_1451ab980(((struct s_1402eac80_32 *)(self->f0x160_64)), v11, ((struct s_1451ab980_2 *)(v9)), *(uint32_u *)(self->f0x150_64 + 100));
                if (v3 == NULL || (int32_t)v3->f0xc_32 < 1 || v2 || v4 == 0) {
                    v4 = self->f0x170_64;
                    v5 = (struct s_1402eac80_33 *)self->f0x160_64;
                    self->f0x168_64 = (uint64_t)v5;
                } else {
                    self->f0x168_64 = (uint64_t)v3;
                }
                a4 = local_70;
                self->f0x178_64 = v4;
            }
        }
        if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
            v5 = (struct s_1402eac80_33 *)class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_68);
            *(uint128_t *)(((char *)((void *)self)) + 320) = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_68[16], *(uint128_u *)local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return (uint64_t)v5;
}
