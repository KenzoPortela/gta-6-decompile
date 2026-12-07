#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223b50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_14142d910.h"
#include "americas/src/sub_story/game/animation/animation_142223970.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_14630aa00::vf21(uint32_t a2)
{
    int32_t v1, v6, v11, v12, v14, v15, v18, v22;
    uint64_t v2, v9, v17, v23, v26, v30, v32;
    uint32_t v3, v4, v5, v7, v10, v13, v16, v19, v20, v21, v25, v27, v28, v29, v31;
    void *v8;
    struct s_142223b50_32 *v24;
    bool v33;
    uint8_t local_80[94];

    v1 = a2 + 1;
    v2 = (int32_t)(this->f0xba44_32 + v1) % 496;
    *(ptr_u *)local_80 = (void *)&g_1466fe170;
    *(uint64_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    *(uint64_u *)&local_80[56] = 0;
    sub_142223e40(((struct s_142223e40_0 *)(local_80)), ((struct s_142223e40_1 *)(((char *)((void *)this)) + v2 * 96 + 64)));
    v3 = *(uint32_u *)&g_149a2eef8;
    *(uint32_u *)&local_80[40] = v3;
    if (v3 == 0) {
        if (*(uint32_u *)&local_80[64] == 0) {
            v4 = (uint32_t)sub_140538f70();
            *(uint32_u *)&local_80[64] = v4;
        }
    } else {
        v5 = 0;
        *(uint32_u *)&local_80[64] = v5;
    }
    *(uint64_u *)&local_80[48] = 0;
    v6 = this->f0xba48_32;
    if (v1 >= v6) {
        v7 = v6;
    } else {
        v8 = ((char *)((void *)this)) + 64;
        v9 = (uint32_t)v1;
        do {
            v10 = this->f0xba44_32;
            v11 = v9 + v10 + 1;
            v12 = v10 + (uint32_t)v9;
            v13 = ((uint64_t)((int64_t)v11 * -2078209981) >> 32) + (uint32_t)v12 + 1;
            ((uint64_t (*)(FD_ANYARGS))sub_142223e40)(((char *)(v8)) + (int64_t)(v12 % 496) * 96, ((char *)(v8)) + (int64_t)(int32_t)(v11 - (((int32_t)v13 >> 8) + (v13 >> 31)) * 496) * 96, __noarg);
            v14 = this->f0xba48_32;
            v15 = (uint32_t)v9 + 1;
            v9 = (uint32_t)v15;
        } while (v15 < v14);
        v7 = v14;
    }
    this->f0xba48_32 = v7 - 1;
    v16 = this->f0xba40_32;
    this->f0xba40_32 = v16 != 0 ? v16 - 1 : 495;
    if (*(uint8_t *)&local_80[93] != 1 || *(uint8_t *)&local_80[92] == 1) {
        v17 = this->vt->vf13(this, local_80, 2);
        if (v17 == 0) {
            v17 = this->vt->vf22__purecall(this);
        }
    } else {
        v17 = this->vt->vf22__purecall(this);
    }
    if (*(uint8_t *)&local_80[93] == 0) {
        v18 = this->f0xd198_32;
        if (v18 != 62) {
            if (v18 > 61) goto L_b15;
            v19 = v18;
        } else {
            this->f0xd198_32 = 61;
            v20 = this->f0xd194_32;
            this->f0xd194_32 = v20 != 61 ? v20 + 1 : 0;
            v19 = 61;
        }
        v21 = this->f0xd190_32;
        v22 = v21 != 61 ? v21 + 1 : 0;
        v17 = sub_142223e40(((struct s_142223e40_0 *)(((char *)((void *)this)) + 0xba50 + (int64_t)v22 * 96)), ((struct s_142223e40_1 *)(local_80)));
        this->f0xd190_32 = v22;
        this->f0xd198_32 = v19 + 1;
    }
L_b15:
    v23 = *(uint64_u *)&local_80[56];
    if (v23 == 0) {
        return v17;
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
    v25 = (v23 - v24->f0x0_64) / v24->f0x8_32;
    v26 = v24->f0x20_64;
    v27 = ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0x7f000000) | v25) + 0x1000000;
    v28 = (v27 & 0x7f000000) != 0 ? v27 : (v25 & 0xffffff) | 0x1000000;
    v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
    v30 = v28 & 0xffffff;
    v31 = v28 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v26 & 0xffffff) | v31;
        v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v26, ((v26 & 0xffffffff00000000) | v30) + 0x100000000);
        v33 = v26 == v32;
        v17 = v33 ? v26 : v32;
        if (v26 != v32) {
            v26 = v17;
        } else {
            break;
        }
    }
    if (v24->f0x18_64 != 0) {
        v17 = sub_140189080(v24, ((void *)(v23)));
    }
    return v17;
}

uint64_t sub_142223e40(struct s_142223e40_0 *a1, struct s_142223e40_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v8, v12, v14, v17, v18, v19, v20, v23;
    uint8_t v3;
    void *v5, *v24, *v25;
    struct s_142223e40_32 *v6;
    uint32_t v7, v9, v10, v11, v13, v22, v27, v28;
    bool v15, v21;
    struct s_142223e40_33 *v16;
    struct s_142223e40_34 *v26;

    if ((void *)a1 != a2) {
        VCALL(a1, 6)(a1);
    }
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 8);
    *(uint128_u *)(((char *)((void *)a1)) + 17) = *(uint128_u *)(((char *)((void *)a2)) + 17);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = v1;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x48_64 = a2->f0x48_64;
    v2 = a2->f0x52_64;
    a1->f0x52_64 = v2;
    a1->f0x5c_8 = a2->f0x5c_8;
    a1->f0x5d_8 = a2->f0x5d_8;
    v3 = a2->f0x5e_8;
    a1->f0x5e_8 = v3;
    v4 = a1->f0x38_64;
    if (v4 == 0) {
        v5 = (void *)((v2 & 0xffffffffffffff00) | v3);
    } else {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
        v7 = (v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = v6->f0x20_64;
        v9 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
        v10 = (v9 & 0x7f000000) != 0 ? v9 : (v7 & 0xffffff) | 0x1000000;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v10 & 0xffffff;
        v13 = v10 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v8 & 0xffffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, (v8 & 0xffffffff00000000) + v12 + 0x100000000);
            v15 = v8 == v14;
            v5 = (void *)(v15 ? v8 : v14);
            if (v8 != v14) {
                v8 = (uint64_t)v5;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            v5 = (void *)sub_140189080(v6, ((void *)(v4)));
        }
        a1->f0x38_64 = 0;
    }
    if (a2->f0x38_64 == 0) {
        return (uint64_t)v5;
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
    if (v16->f0xc_32 == v16->f0x10_32) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 355, 0x6c92ee28);
    }
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0xfffffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            v26 = (struct s_142223e40_34 *)a2->f0x38_64;
            v27 = v26->f0xa0_32;
            v28 = v27 < 20 ? v27 : 20;
            *(uint32_u *)(((char *)(v25)) + 160) = v28;
            v5 = (void *)memcpy(v25, v26, v28 << 3);
            a1->f0x38_64 = (uint64_t)v25;
            return (uint64_t)v5;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}
