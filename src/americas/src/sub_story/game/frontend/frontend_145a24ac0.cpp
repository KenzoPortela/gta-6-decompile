#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24ac0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457100e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

int8_t class_1466264d0::vf23(struct s_145710460_1 *a2)
{
    struct class_1466264d0 *self = this;
    v256_t v1, v5, v6, v7, v8;
    uint32_t v2;
    void *v3, *v9, *v11;
    uint64_t v4;
    uint128_t v10;
    uint8_t local_38[16];

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)self)) + 1224) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&self->f0x4b8_64 = v1;
    if ((void *)&self->f0x4b8_64 != a2) {
        self->f0x4ec_32 = 0;
        v2 = a2->f0x34_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + 56;
            v4 = (uint64_t)v2 << 3;
            if (self->f0x4e8_32 < v2) {
                self->f0x4e8_32 = v2;
            }
            memcpy(((char *)((void *)self)) + 1264, v3, v4);
            self->f0x4ec_32 = v2;
        }
    }
    v5 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)self)) + 1368) = v8;
    *(v256_u *)(((char *)((void *)self)) + 1344) = v7;
    *(v256_u *)(((char *)((void *)self)) + 1312) = v6;
    *(v256_u *)(((char *)((void *)self)) + 1280) = v5;
    v9 = (void *)self->f0x10_64;
    v10 = VCALL(v9, 39)(v9, trunc128_256(v6), trunc128_256(v7), trunc128_256(v8));
    self->f0x590_f64 = as_f64((uint64_t)v10) + a2->f0x50_f64;
    *(uint128_t *)local_38 = 0;
    self->f0x598_8 = (uint8_t)sub_140d2a0e0(((struct s_140069d60_32 *)(self->f0x8_64)), ((struct s_1412df150_1 *)(local_38)));
    v11 = *(ptr_u *)local_38;
    self->f0x4b8_64 = (uint8_t)sub_144dd33e0(v11, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])), 96, 2) != 0 ? (uint64_t)v11 : 0;
    return sub_145a24c00(self, ((struct s_140d2ac60_1 *)(((char *)((void *)self)) + 1208)));
}

int8_t sub_145a24c00(struct class_1466264d0 *a1, struct s_145a24c00_1 *a2)
{
    struct s_145a24c00_32 *v1, *v2, *v5;
    struct s_145a24c00_33 *v3, *v4;

    if (a2->f0x0_64 == 0) {
        return 0;
    }
    v1 = (struct s_145a24c00_32 *)a1->f0x578_64;
    if (v1 != NULL) {
        if (a1->f0x599_8 != a1->f0x598_8) {
            sub_140d2acc0(v1);
            v2 = (struct s_145a24c00_32 *)a1->f0x578_64;
            if (v2 != NULL) {
                VCALL(v2, 0)(v2, 1);
            }
            a1->f0x578_64 = 0;
            v1 = NULL;
        }
    }
    v3 = (struct s_145a24c00_33 *)a1->f0x580_64;
    if (v3 != NULL) {
        sub_140d2acc0(v3);
        v4 = (struct s_145a24c00_33 *)a1->f0x580_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        a1->f0x580_64 = 0;
        v1 = (struct s_145a24c00_32 *)a1->f0x578_64;
    }
    if (v1 == NULL) {
        v1 = (struct s_145a24c00_32 *)((struct class_1466261a0 *)(a1))->sub_140d2ac60(a2);
        a1->f0x578_64 = (uint64_t)v1;
        a1->f0x599_8 = a1->f0x598_8;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_140d2b3a0(v1, ((struct s_1400668b0_32 *)(a2))) != 0) {
        if ((uint8_t)sub_141904670(((struct s_1407e9180_32 *)(a1->f0x8_64)), ((struct class_146627e80 *)(a1->f0x10_64)), __noarg, __noarg) != 0) {
            v5 = (struct s_145a24c00_32 *)a1->f0x578_64;
            a1->f0x468_64 = v5->f0x468_64;
            return 1;
        }
    }
    return 0;
}
