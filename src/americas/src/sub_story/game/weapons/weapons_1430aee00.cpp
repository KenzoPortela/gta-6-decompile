#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1430aee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"

struct class_1463c9130 *class_1463c9130::vf4()
{
    struct s_1430aee00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v27, v29, v30, v31;
    void *v9, *v20, *v28;
    struct class_1463c9130 *v10;
    struct s_1430aee00_33 *v13;
    struct s_1430aee00_34 *v18;
    struct s_1430aee00_35 *v26;
    v256_t v32, v33;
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
            v10 = ((struct class_1463c9130 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_14 = this->f0x3e0_32;
            v11 = this->f0x378_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_1463c9130 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x368_64)), ((void *)(v12)), &local_14, 0);
            *(uint32_u *)(((char *)((void *)v10)) + 992) = this->f0x3e0_32;
            v16 = this->f0x378_32;
            if (v16 == 0x1ffff) {
                v17 = 0x1ffff;
            } else {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v19 = v16 & 0x1ffff;
                v20 = (void *)v18->f0x28_64;
                v21 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2));
                if ((~v21 & v18->f0x30_32) != 0) {
                    v17 = 0x1ffff;
                } else if ((v21 & 0x7fe0000) != (v16 & 0xfffe0000) || v18->f0x0_64 == 0) {
                    v17 = 0x1ffff;
                } else {
                    v22 = v18->f0x8_32;
                    v23 = (v19 * v22 / v22) & 0x1ffff;
                    v17 = (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 888) = v17;
            v24 = this->f0x37c_32;
            if (v24 == 0x1ffff) {
                v25 = 0x1ffff;
            } else {
                v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v27 = v24 & 0x1ffff;
                v28 = (void *)v26->f0x28_64;
                v29 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2));
                if ((~v29 & v26->f0x30_32) != 0) {
                    v25 = 0x1ffff;
                } else if ((v29 & 0x7fe0000) != (v24 & 0xfffe0000) || v26->f0x0_64 == 0) {
                    v25 = 0x1ffff;
                } else {
                    v30 = v26->f0x8_32;
                    v31 = (v27 * v30 / v30) & 0x1ffff;
                    v25 = (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 892) = v25;
            sub_14106b6a0(((char *)((void *)v10)) + 872, ((struct s_1400016d0_33 *)(this->f0x368_64)));
            sub_14106b6a0(((char *)((void *)v10)) + 880, ((struct s_1400016d0_33 *)(this->f0x370_64)));
            v32 = *(v256_u *)(((char *)((void *)this)) + 304);
            *(v256_u *)(((char *)((void *)v10)) + 336) = *(v256_u *)(((char *)((void *)this)) + 336);
            *(v256_u *)(((char *)((void *)v10)) + 304) = v32;
            v33 = *(v256_u *)(((char *)((void *)this)) + 464);
            *(v256_u *)(((char *)((void *)v10)) + 432) = *(v256_u *)(((char *)((void *)this)) + 432);
            *(v256_u *)(((char *)((void *)v10)) + 464) = v33;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
