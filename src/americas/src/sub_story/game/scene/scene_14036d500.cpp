#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14036d500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_141f97920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void *class_146208640__vf138(struct class_146208640 *self, void *a2, uint64_t a3, struct s_14095f550_0 *a4, uint8_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    v256_t v4, v5, v6;
    struct s_14036d500_37 *v7;
    uint8_t local_10e8[4281];

    __chkstk();
    v1 = (void *)self->f0x170_64;
    if (v1 != NULL) {
        return v1;
    }
    if (*(uint64_u *)(*(uint64_u *)(self->f0x1a8_64 + 24) + 24) == 0) {
        v1 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_10e8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_10e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
        }
        v2 = a6;
        v3 = a5;
        *(uint64_u *)&local_10e8[128] = 1024;
        *(uint8_t *)&local_10e8[4232] = 0;
        *(uint64_u *)&local_10e8[4240] = 0;
        *(uint16_u *)&local_10e8[4248] = 256;
        *(uint128_u *)&local_10e8[4264] = 0;
        *(uint8_t *)&local_10e8[4280] = 0;
        *(ptr_u *)&local_10e8[4256] = self;
        if (a2 != NULL) {
            v4 = *(v256_u *)a2;
            v5 = *(v256_u *)(((char *)(a2)) + 32);
            v6 = *(v256_u *)(((char *)(a2)) + 64);
            *(v256_u *)&local_10e8[96] = *(v256_u *)(((char *)(a2)) + 96);
            *(v256_u *)&local_10e8[64] = v6;
            *(v256_u *)&local_10e8[32] = v5;
            *(v256_u *)local_10e8 = v4;
        }
        *(uint8_t *)&local_10e8[4276] = (a4 != NULL) | (uint8_t)a3;
        *(uint8_t *)&local_10e8[4279] = v3;
        *(uint32_u *)&local_10e8[4272] = v2;
        if (a4 == NULL) {
            ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14095f400(((struct s_14095f550_1 *)(local_10e8)));
        } else {
            v7 = ((struct s_1400b80d0_34 *)(*(ptr_u *)&g_149fe6500));
            *(uint8_t *)&local_10e8[4278] = 1;
            ((struct class_146209258 *)(v7->f0x198_64))->sub_141f97920(a4, ((struct s_14095f550_1 *)(local_10e8)));
        }
        v1 = (void *)self->f0x170_64;
    }
    return v1;
}
