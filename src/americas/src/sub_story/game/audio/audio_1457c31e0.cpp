#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c31e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c84e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465c0810 *class_1466500f0::vf1(uint64_t a2)
{
    struct class_1465c0810 *v1;

    v1 = (struct class_1465c0810 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_1465c0810 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465c0810 *class_1465c0810::ctor(struct class_1466500f0 *a2, uint64_t a3)
{
    struct class_1466500f0 *v1;
    struct class_1466482b0 *v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    this->vt = ((struct class_1465c0810_vtbl *)((void *)&g_1465c0810));
    this->f0x8_64 = (uint64_t)a2;
    sub_1457c3310(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16)), a2);
    this->f0x30_64 = a3;
    this->f0x40_64 = (uint64_t)a2 + 24;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)this)) + 80)), &local_48, &local_38, &local_28);
    this->f0xa0_64 = (uint64_t)a2 + 48;
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 168)));
    this->f0xc8_64 = 0;
    this->f0xd8_32 = 2;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xec_8 = this->f0xec_8 & 0xf8;
    this->sub_1457c33c0();
    v1 = (struct class_1466500f0 *)this->f0x8_64;
    v2 = (struct class_1466482b0 *)this->f0xc8_64;
    v2->f0x8_32 = v1->f0x10_32;
    v2->f0x10_64 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    if (v3 != 0) {
        sub_1417c84e0(((struct s_1417c84e0_0 *)(this->f0x30_64)), v3, v1->f0x68_32);
    }
    return this;
}

struct s_1457c3310_0 *sub_1457c3310(struct s_1457c3310_0 *a1, struct class_1466500f0 *a2)
{
    struct s_1457c3310_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1457c3310_33 *v4;
    uint128_t local_28;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x78_64)));
    v1 = (struct s_1457c3310_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(a2->f0x88_64)));
    v4 = (struct s_1457c3310_33 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 16) = local_28;
    return a1;
}

void class_1465c0810::sub_1457c33c0()
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct class_1466482b0 *v5;

    v1 = *(uint32_u *)(this->f0x8_64 + 12);
    if (v1 != 83) {
        v2 = v1 - 59;
        if (v2 <= 48) {
            v3 = (uint64_t)v2 & 0x3f;
            if (lshr64(0x2d001, v3) & 1) goto L_b1;
            if (lshr64(0x140000e850000, v3) & 1) goto L_b7;
        }
        v4 = v1 - 126;
        if (v4 > 9 || !(((uint32_t)773 >> (v4 & 0x1f)) & 1)) {
            v5 = (struct class_1466482b0 *)sub_144f97130(32);
            if (v5 == NULL) {
                this->f0xc8_64 = (uint64_t)v5;
                return;
            }
            ((struct class_146641410 *)((struct class_146641410 *)v5))->ctor();
            this->f0xc8_64 = (uint64_t)v5;
            return;
        }
    L_b7:
        v5 = (struct class_1466482b0 *)sub_144f97130(32);
        if (v5 == NULL) {
            this->f0xc8_64 = (uint64_t)v5;
            return;
        }
        ((struct class_1466412a0 *)((struct class_1466412a0 *)v5))->ctor();
        v5->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
        v5->f0x18_32 = 0;
        this->f0xc8_64 = (uint64_t)v5;
        return;
    }
L_b1:
    v5 = (struct class_1466482b0 *)sub_144f97130(48);
    if (v5 == NULL) {
        this->f0xc8_64 = (uint64_t)v5;
        return;
    }
    ((struct class_1466413e0 *)((struct class_1466413e0 *)v5))->ctor();
    this->f0xc8_64 = (uint64_t)v5;
    return;
}
