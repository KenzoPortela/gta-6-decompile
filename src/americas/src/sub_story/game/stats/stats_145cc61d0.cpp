#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145cc61d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/peds/peds_14301c670.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146262dd0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_145cc61d0_32 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v13, v15, v16;
    struct s_145cc61d0_33 *v3;
    void *v6, *v7, *v17, *v18;
    uint64_t v8;
    struct s_145cc61d0_34 *v10;
    struct s_145cc61d0_35 *v14;
    uint128_t local_38;

    a3->f0x0_32 = 2;
    sub_140886c70(a3, this->f0x138_32, this->f0x13c_32);
    if (this->f0x157_8 == 1) {
        a3->f0x4_8 = a3->f0x4_8 | 0x80;
    }
    if (a4 == NULL) {
        v1 = (struct s_145cc61d0_32 *)this->vf58();
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_145cc61d0_32 *)sub_144f68b80(v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v1 = (struct s_145cc61d0_32 *)sub_14301c670(((struct s_14301c670_0 *)(((char *)((void *)v1)) + 0x55d0)), &local_38, 9);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    if (this->f0x155_8 == 1) {
        a3->f0x8_8 = a3->f0x8_8 | 0x10;
    }
    if (this->f0x156_8 == 1) {
        a3->f0x8_8 = a3->f0x8_8 | 0x20;
    }
    v2 = this->f0x134_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), ((struct s_1400016d0_33 *)(v7)));
                    a2->f0x16c_8 = a2->f0x16c_8 | 0xa0;
                    v1 = (struct s_145cc61d0_32 *)sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v7)));
                    goto L_b18;
                }
            }
        }
    }
    v1 = (struct s_145cc61d0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 != NULL) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), ((struct s_1400016d0_33 *)(v1)));
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        v1 = (struct s_145cc61d0_32 *)sub_140888210(a3, ((struct s_1400016d0_33 *)(v1)));
    }
L_b18:
    if (a4 == NULL) {
        return (uint64_t)v1;
    }
    v8 = sub_144ef6160(a4);
    a2->f0xe0_64 = ((uint32_t)(uint8_t)v8 << 25) | (a2->f0xe0_64 & 0xfffffffffdffffff);
    v1 = (struct s_145cc61d0_32 *)sub_1451ae730(a4, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    if (v1 != NULL) {
        v9 = this->f0x134_32;
        if (v9 == 0x1ffff) {
            return (uint64_t)v1;
        }
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000) || (uint64_t)v1 != v11 * v10->f0x8_32 + v10->f0x0_64) {
            return (uint64_t)v1;
        }
    }
    v13 = this->f0x130_32;
    if (v13 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0) {
        return v15;
    }
    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return v15;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return v15;
    }
    v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
    sub_140886cc0(a3, ((struct s_1400016d0_33 *)(v18)));
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), ((struct s_1400016d0_33 *)(v18)));
    v1 = (struct s_145cc61d0_32 *)(((uint32_t)this->f0x154_8 << 28) | (a2->f0xe0_64 & 0xffffffffefffffff));
    a2->f0xe0_64 = (uint64_t)v1;
    a2->f0x16c_8 = a2->f0x16c_8 | 1;
    return (uint64_t)v1;
}
