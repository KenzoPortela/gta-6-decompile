#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e2bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/network/network_1419e2f00.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d50.h"

struct class_146404350 *class_146404350::vf4()
{
    struct s_1419e2bc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13;
    bool v6;
    uint32_t v7, v12, v15, v16, v17, v19;
    void *v9, *v18, *v20;
    struct class_146404350 *v10;
    struct s_1419e2bc0_33 *v14;
    uint32_t local_14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146404350 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x608_64;
            v12 = this->f0x418_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            ((struct class_146404350 *)(v10))->ctor(((void *)(v13)), v11);
            sub_1419e2f00(v10, ((struct s_140036d30_32 *)(((char *)((void *)this)) + 1172)));
            *(uint32_u *)(((char *)((void *)v10)) + 1236) = this->f0x4d4_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1344) = this->f0x540_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1352) = this->f0x548_32;
            *(uint128_u *)(((char *)((void *)v10)) + 1356) = *(uint128_u *)(((char *)((void *)this)) + 1356);
            *(uint32_u *)(((char *)((void *)v10)) + 1460) = this->f0x5b4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1492) = this->f0x5d4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1428) = this->f0x594_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1340) = this->f0x53c_32;
            *(uint128_t *)(((char *)((void *)v10)) + 1120) = *(uint128_t *)(((char *)((void *)this)) + 1120);
            *(uint64_u *)(((char *)((void *)v10)) + 1136) = this->f0x470_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1144) = this->f0x478_32;
            *(uint128_u *)(((char *)((void *)v10)) + 1148) = *(uint128_u *)(((char *)((void *)this)) + 1148);
            *(uint64_u *)(((char *)((void *)v10)) + 1164) = this->f0x48c_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1372) = this->f0x55c_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1570) = this->f0x622_8;
            sub_1419e2e40(v10, this->f0x208_32);
            *(uint32_u *)(((char *)((void *)v10)) + 1096) = this->f0x448_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1724) = this->f0x6bc_32;
            v17 = this->f0x4e8_32;
            v18 = ((char *)((void *)v10)) + 1256;
            if (*(uint32_u *)v18 != v17) {
                *(uint32_u *)v18 = v17;
            }
            v19 = this->f0x500_32;
            v20 = ((char *)((void *)v10)) + 1280;
            if (*(uint32_u *)v20 != v19) {
                *(uint32_u *)v20 = v19;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1748) = this->f0x6d4_32;
            local_14 = this->f0x1f0_32;
            sub_1419e2e70(v10, &local_14);
            *(uint32_u *)(((char *)((void *)v10)) + 1760) = this->f0x6e0_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1419e2e40(struct s_1419e2e40_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_1417bad20(a2) == 0) {
            return;
        }
    }
    if (a1->f0x208_32 == a2) {
        return;
    }
    a1->f0x208_32 = a2;
    return;
}

void sub_1419e2e70(struct s_1419e2e70_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_38;
    uint8_t local_28[16];

    a1->f0x6e4_32 = 0;
    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        if ((uint8_t)sub_1417ba380(v1) == 0) {
            return;
        }
    }
    v2 = a1->f0x1f0_32;
    if (__builtin_expect(!!(((v1 == v2) | (v2 == 0)) == 0), 0)) {
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1451b9ca0(((char *)((void *)a1)) + 384, local_28);
        sub_1457c2d50(a1);
        v4 = *(uint32_u *)a2;
        v3 = a1->f0x1f0_32;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if (v3 == v4) {
        return;
    }
    a1->f0x1f0_32 = v4;
    return;
}
