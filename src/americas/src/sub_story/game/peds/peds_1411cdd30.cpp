#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411cdd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146376ba0::vf2(void *a2, struct s_1411cdd30_2 *a3)
{
    uint16_t v1, v6, v10;
    struct s_1411cdd30_32 *v2, *v5, *v7;
    bool v3;
    uint32_t v4, v8, v16;
    uint64_t v9, v14;
    uint8_t v11;
    void *v12;
    uint128_t v13, v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x30_16;
    v2 = (struct s_1411cdd30_32 *)a3->f0x28_64;
    v3 = v1 == 0;
    if (v3 || v2->f0x0_32 != 0) {
        a3->f0x20_8 = 0;
        if (v1 != a3->f0x32_16) {
            v4 = (uint32_t)v1 + 1;
            v5 = ((struct s_1411cdd30_32 *)(((char *)((void *)v2)) + ((uint32_t)v1 << 6)));
            a3->f0x30_16 = v4;
            v5->f0x0_32 = 0;
            v6 = v4;
            v7 = v2;
        } else {
            v8 = (uint64_t)v1 + 16;
            v7 = (struct s_1411cdd30_32 *)sub_144d9c140(16, v8 << 6);
            if (!v3) {
                memcpy(v7, v2, (uint32_t)v1 << 6);
            }
            v9 = ((uint32_t)v1 << 6) + (uint64_t)v7;
            if (v7 != NULL) {
                *(uint128_t *)(v9 + 16) = 0;
                *(uint64_u *)(v9 + 32) = 0x412000000001ffff;
                *(uint128_u *)(v9 + 40) = 0;
                *(uint64_u *)(v9 + 56) = 0;
            }
            *(uint128_t *)(v9 + 80) = 0;
            *(uint64_u *)(v9 + 96) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 104) = 0;
            *(uint64_u *)(v9 + 120) = 0;
            *(uint128_t *)(v9 + 144) = 0;
            *(uint64_u *)(v9 + 160) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 168) = 0;
            *(uint64_u *)(v9 + 184) = 0;
            *(uint128_t *)(v9 + 208) = 0;
            *(uint64_u *)(v9 + 224) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 232) = 0;
            *(uint64_u *)(v9 + 248) = 0;
            *(uint128_t *)(v9 + 272) = 0;
            *(uint64_u *)(v9 + 288) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 296) = 0;
            *(uint64_u *)(v9 + 312) = 0;
            *(uint128_t *)(v9 + 336) = 0;
            *(uint64_u *)(v9 + 352) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 376) = 0;
            *(uint128_u *)(v9 + 360) = 0;
            *(uint128_t *)(v9 + 400) = 0;
            *(uint64_u *)(v9 + 416) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 424) = 0;
            *(uint64_u *)(v9 + 440) = 0;
            *(uint128_t *)(v9 + 464) = 0;
            *(uint64_u *)(v9 + 480) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 488) = 0;
            *(uint64_u *)(v9 + 504) = 0;
            *(uint128_t *)(v9 + 528) = 0;
            *(uint64_u *)(v9 + 544) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 552) = 0;
            *(uint64_u *)(v9 + 568) = 0;
            *(uint128_t *)(v9 + 592) = 0;
            *(uint64_u *)(v9 + 608) = 0x412000000001ffff;
            *(uint128_u *)(v9 + 616) = 0;
            *(uint64_u *)(v9 + 632) = 0;
            *(uint128_t *)(v9 + 656) = 0;
            *(uint64_u *)(v9 + 672) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 696) = 0;
            *(uint128_u *)(v9 + 680) = 0;
            *(uint128_t *)(v9 + 720) = 0;
            *(uint64_u *)(v9 + 736) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 760) = 0;
            *(uint128_u *)(v9 + 744) = 0;
            *(uint128_t *)(v9 + 784) = 0;
            *(uint64_u *)(v9 + 800) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 824) = 0;
            *(uint128_u *)(v9 + 808) = 0;
            *(uint128_t *)(v9 + 848) = 0;
            *(uint64_u *)(v9 + 864) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 888) = 0;
            *(uint128_u *)(v9 + 872) = 0;
            *(uint128_t *)(v9 + 912) = 0;
            *(uint64_u *)(v9 + 928) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 952) = 0;
            *(uint128_u *)(v9 + 936) = 0;
            *(uint128_t *)(v9 + 976) = 0;
            *(uint64_u *)(v9 + 992) = 0x412000000001ffff;
            *(uint64_u *)(v9 + 1016) = 0;
            *(uint128_u *)(v9 + 1000) = 0;
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            a3->f0x32_16 = v8;
            a3->f0x28_64 = (uint64_t)v7;
            v10 = a3->f0x30_16;
            v6 = (uint64_t)v10 + 1;
            a3->f0x30_16 = v6;
            v5 = ((struct s_1411cdd30_32 *)(((char *)((void *)v7)) + ((uint32_t)v10 << 6)));
            v11 = a3->f0x20_8 & 1;
            v5->f0x0_32 = 0;
            if (v11 != 0) {
                v2 = v5;
                goto L_b3;
            }
        }
        if (v6 != 0) {
            sub_145234d50(v7, ((char *)((void *)v7)) + ((uint32_t)v6 << 6), v6);
        }
        a3->f0x20_8 = 1;
        v2 = v5;
    }
L_b3:
    v12 = ((char *)((void *)v2)) + 16;
    if (this->f0x50_8 == 1) {
        sub_1400686d0(((struct s_140067d10_34 *)(*(uint64_u *)a2)), &local_58);
        v13 = local_58;
        v14 = 76;
    } else {
        v13 = *(uint128_t *)(*(uint64_u *)a2 + 0x2a030);
        v14 = 72;
    }
    *(uint128_t *)v12 = v13;
    v2->f0x24_32 = *(uint32_u *)(((char *)((void *)this)) + v14);
    v15 = *(uint128_u *)(*(uint64_u *)a2 + 696);
    local_68 = v15;
    v2->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3)(this, v15, &local_68);
    v16 = *(uint32_u *)&g_14abbef40 + 2000;
    v2->f0x34_32 = v16;
    return v16;
}
