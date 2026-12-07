#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/renderer/renderer_1409775d0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"

void class_146514d80::vf19(struct s_140001550_33 *a2, void *a3, uint8_t a4)
{
    struct class_146514d80 *self = this;
    bool v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = a3 == NULL;
    if (!v1) {
        sub_144e9e0a0(((char *)((void *)self)) + 904, a3);
        if (a4 == 0) {
            sub_1451ac2b0(((char *)((void *)self)) + 904, 0);
        }
    }
    if ((void *)&self->f0x368_32 != a2) {
        self->f0x36c_32 = 0;
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            if (self->f0x368_32 < v2) {
                self->f0x368_32 = v2;
            }
            v3 = (uint64_t)v2 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)self)) + v4 + 880) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 8);
                v4 = v4 + 4;
            } while (v3 != v4);
            self->f0x36c_32 = v2;
        }
    }
    if (v1) {
        a3 = NULL;
    } else if ((uint8_t)sub_144e3ee00(self->f0x388_32) == 0) {
        return;
    }
    self->sub_14068b910(a3, a4);
    self->f0x36c_32 = 0;
    return;
}

void class_146514d80::sub_14068b910(void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v7, v8, v11, v13, v15;
    void *v4, *v5;
    struct s_144e682e0_0 *v6;
    struct s_14068b910_33 *v9;
    struct s_144e682e0_0 *v10;
    struct s_1438a6480_0 *v12;
    struct s_14068b910_32 *v14;
    struct s_14068b910_34 *v16;
    uint8_t local_d8[24];
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_78[40];

    *(uint64_u *)local_b8 = 0x100000006;
    *(uint32_u *)local_98 = 6;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_98[4] = 0x100000001;
    v1 = this->f0x44_32;
    if (v1 == 0xa5fd0d42) {
        v2 = 2;
        v3 = 4;
    } else {
        if (v1 != 0xcdad26d9) goto L_14068b998;
        v2 = 3;
        v3 = 5;
    }
    *(uint32_u *)&local_b8[4] = 2;
    *(uint32_u *)&local_b8[12] = v2;
    *(uint32_u *)&local_98[4] = 2;
    *(uint32_u *)&local_98[12] = v3;
L_14068b998:
    v4 = ((char *)((void *)this)) + 872;
    v5 = ((char *)((void *)this)) + 792;
    local_bc = 0;
    v6 = (struct s_144e682e0_0 *)sub_1438a6620(v4, ((struct s_140001550_33 *)(local_b8)), &local_bc);
    v7 = this->f0x338_32;
    v8 = local_bc;
    if (a3 == 0) {
        if (v8 != v7) {
            *(uint64_u *)&local_d8[16] = 0;
            *(uint128_t *)local_d8 = 0;
            if (v6 != NULL) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_42();
                if ((uint8_t)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_78))) != 0) {
                    v9 = (struct s_14068b910_33 *)sub_1409775d0(((void *)(*(uint64_u *)&local_78[32])));
                    *(uint128_t *)local_d8 = *(uint128_u *)v9;
                    *(uint64_u *)&local_d8[16] = v9->f0x10_64;
                }
            }
            sub_1438a6480(((struct s_1401925c0_0 *)(v5)), v8, ((struct s_140064f50_2 *)(local_d8)), a2);
        }
        local_bc = 0;
        v10 = (struct s_144e682e0_0 *)sub_1438a6620(v4, ((struct s_140001550_33 *)(local_98)), &local_bc);
        v11 = local_bc;
        if (v11 == this->f0x360_32) {
            return;
        }
        v12 = ((struct s_1401925c0_0 *)(((char *)((void *)this)) + 832));
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_t *)local_d8 = 0;
        if (v10 == NULL) {
            v13 = v11;
            sub_1438a6480(v12, v13, ((struct s_140064f50_2 *)(local_d8)), a2);
            return;
        }
        v13 = v11;
    } else {
        if (v8 != v7) {
            *(uint64_u *)&local_d8[16] = 0;
            *(uint128_t *)local_d8 = 0;
            if (v6 == NULL) {
                sub_1438a6540(v5);
            } else {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_42();
                if ((uint8_t)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_78))) != 0) {
                    v14 = (struct s_14068b910_32 *)sub_1409775d0(((void *)(*(uint64_u *)&local_78[32])));
                    *(uint128_t *)local_d8 = *(uint128_u *)v14;
                    *(uint64_u *)&local_d8[16] = v14->f0x10_64;
                }
                sub_1438a6480(((struct s_1401925c0_0 *)(v5)), v8, ((struct s_140064f50_2 *)(local_d8)), a2);
            }
        }
        local_bc = 0;
        v10 = (struct s_144e682e0_0 *)sub_1438a6620(v4, ((struct s_140001550_33 *)(local_98)), &local_bc);
        v15 = local_bc;
        if (v15 == this->f0x360_32) {
            return;
        }
        v12 = ((struct s_1401925c0_0 *)(((char *)((void *)this)) + 832));
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_t *)local_d8 = 0;
        if (v10 == NULL) {
            sub_1438a6540(v12);
            return;
        }
        v13 = v15;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_42();
    if ((uint8_t)sub_144e682e0(v10, ((struct s_144e68240_1 *)(local_78))) == 0) {
        sub_1438a6480(v12, v13, ((struct s_140064f50_2 *)(local_d8)), a2);
        return;
    }
    v16 = (struct s_14068b910_34 *)sub_1409775d0(((void *)(*(uint64_u *)&local_78[32])));
    *(uint128_t *)local_d8 = *(uint128_u *)v16;
    *(uint64_u *)&local_d8[16] = v16->f0x10_64;
    sub_1438a6480(v12, v13, ((struct s_140064f50_2 *)(local_d8)), a2);
    return;
}
