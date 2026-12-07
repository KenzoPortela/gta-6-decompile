#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b1e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_141816950.h"
#include "americas/src/sub_story/game/script/script_14183c310.h"

void *class_1461ab280::vf7()
{
    struct s_141f6b1e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v17;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11, *v13, *v14;
    int32_t v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1461ab020;
            *(uint64_u *)(((char *)(v10)) + 8) = this->f0x8_64;
            *(v256_u *)(((char *)(v10)) + 176) = v256(0, 0, 0, 0);
            v11 = ((char *)(v10)) + 16;
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 196) = v256(0, 0, 0, 0);
            if (v10 != this) {
                v12 = this->f0xe0_32;
                v13 = ((char *)(v10)) + 32;
                v14 = ((char *)(v10)) + 224;
                *(uint32_u *)v14 = v12;
                if (v12 == 0) {
                    v15 = 0;
                } else {
                    v16 = (int64_t)v12 << 2;
                    v17 = 0;
                    do {
                        *(uint32_u *)(((char *)(v13)) + v17) = *(uint32_u *)(((char *)((void *)this)) + v17 + 32);
                        v17 = v17 + 4;
                    } while (v16 != v17);
                    v15 = *(int32_u *)v14;
                }
                *(ptr_u *)v11 = v13;
                *(uint64_u *)(((char *)(v10)) + 24) = v15;
            }
            *(ptr_u *)v10 = (void *)&g_1461ab1b0;
            *(v256_u *)(((char *)(v10)) + 232) = *(v256_u *)(((char *)((void *)this)) + 232);
            *(uint64_u *)(((char *)(v10)) + 264) = this->f0x108_64;
            *(uint32_u *)(((char *)(v10)) + 272) = this->f0x110_32;
            *(uint32_u *)(((char *)(v10)) + 276) = this->f0x114_32;
            *(ptr_u *)v10 = (void *)&g_1461ab280;
            *(uint128_u *)(((char *)(v10)) + 280) = *(uint128_u *)(((char *)((void *)this)) + 280);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
