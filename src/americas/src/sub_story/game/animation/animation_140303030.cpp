#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_1451c9310.h"
#include "americas/src/sub_story/game/camera/camera_1451c9340.h"
#include "americas/src/sub_story/game/task/ai_1453bb6f0.h"
#include "americas/src/sub_story/game/animation/animation_1455aaa90.h"

void *class_1461ced80::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    ((struct class_1461d07f0 *)((struct class_1461d07f0 *)this))->vf28(a2, __noarg, a4);
    v1 = *(uint32_u *)a2;
    sub_1403030a0(((struct s_1403030a0_0 *)(sub_144da24a0(this, v1))), a4);
    sub_1451c9340(((struct s_1423c6dc0_0 *)(sub_144ded1e0(this))), v1, 3);
    sub_1451c9310(this, v1, 0);
    sub_1403030c0(v1);
    return a2;
}

void sub_1403030a0(struct s_1403030a0_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = a2;
    a1->f0x24_32 = (a1->f0x24_32 & 0xe0000000) | 0x2000;
    a1->f0x28_64 = 0;
    return;
}

uint64_t sub_1403030c0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x3fffff;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1453bb6f0)(((struct s_1453bb6f0_0 *)((uint64_t)(v1 != 0x3fffff ? v1 : 0xffffffff) * 6 + *(uint64_u *)&g_149df7920)))));
}

int32_t sub_1403030f0(struct s_1403030f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v10, v11, v12, v13;
    bool v2;
    uint64_t v3, v7, v9;
    void *v5, *v6;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = a1->f0x18_64 + ((uint64_t)(v2 ? v1 : 0xffffffff) << 1);
    *(uint16_u *)v3 = *(uint16_u *)v3 & 0xff7f;
    v4 = a1->f0xec_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = (void *)a1->f0xf0_64;
    v6 = v5;
    v7 = (uint64_t)v4 << 2;
    while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v1 == 0x3fffff) : (uint32_t)((v1 == v8) & v2)) == 0)) {
        if (v7 == 4) {
            return v4;
        }
        v6 = ((char *)(v6)) + 4;
        v7 = v7 - 4;
    }
    v9 = (uint64_t)v6 - (uint64_t)v5;
    v10 = v9 >> 2;
    if ((uint32_t)(v9 >> 2) == -1) {
        v11 = v4;
    } else {
        v12 = v4 - 1;
        if (v12 == (uint32_t)(v9 >> 2)) {
            v11 = v12;
        } else {
            v13 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v12 << 2));
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(v9 >> 2) << 2)) = v13;
            v10 = a1->f0xec_32 - 1;
            v11 = v13;
        }
        a1->f0xec_32 = v10;
    }
    return v11;
}

void *class_1461d07f0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    struct class_1461d07f0 *self = this;
    uint64_t v1, v2, v3, v6;
    bool v4;
    uint32_t v5, v10;
    uint8_t v7;
    void *v8, *v9;

    v1 = self->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000);
        v3 = atomic_cas64((uint64_t)&self->f0x58_64, v1, v2);
        v4 = v1 == v3;
        if (v1 == v3) {
            v5 = atomic_add32((uint64_t)&self->f0x48_32, 1);
            v6 = self->f0x60_64 + ((uint32_t)v1 >> 3);
            v7 = atomic_or8(v6, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v8 = (void *)self->f0x38_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + self->f0x40_32 * (uint32_t)v1;
            if (self->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), v9);
            }
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)(v9)) + 32) = 8190;
            *(uint64_u *)(((char *)(v9)) + 40) = 0;
            v10 = (uint32_t)(((uint64_t)v9 - self->f0x38_64) / self->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((self->f0xc_32 & 0x3f) << 22) | v10;
            sub_1455aaa90(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), a4, v10 != 0x3fffff ? v10 : 0xffffffff);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}
