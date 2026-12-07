#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14043b010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

uint128_t class_146504940::vf3(struct s_14043b010_1 *a2)
{
    uint16_t v1, v2, v17, v18;
    void *v3, *v4, *v14, *v15, *v19, *v20, *v31, *v32;
    uint64_t v5, v7, v8, v9, v10, v13, v16, v22, v24, v25, v26, v27, v30, v33;
    struct s_14043b010_32 *v6;
    bool v11, v28;
    uint32_t v12, v29;
    uint128_t v21;
    struct s_14043b010_33 *v23;

    v1 = a2->f0x28_16;
    if (this->f0x12_16 < v1) {
        v2 = this->f0x10_16;
        v3 = (void *)this->f0x8_64;
        v4 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v4;
    }
    this->f0x10_16 = v1;
    if (a2->f0x28_16 != 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 != 0x1fffe) goto continue_14043b091;
                __trap("bp");
            continue_14043b091:
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (v7 != v10) {
                    v7 = v11 ? v7 : v10;
                } else {
                    break;
                }
            }
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            sub_1453c8060(v15);
            v16 = v5 << 3;
            *(ptr_u *)(this->f0x8_64 + v16) = v15;
            sub_14079b160(((struct s_14011d5f0_0 *)(*(uint64_u *)(this->f0x8_64 + v16))), ((struct s_14079b160_1 *)(v5 * 672 + a2->f0x20_64)));
            v5 = v5 + 1;
            if (v5 >= a2->f0x28_16) break;
        }
    }
    v17 = a2->f0x38_16;
    if (this->f0x22_16 < v17) {
        v18 = this->f0x20_16;
        v19 = (void *)this->f0x18_64;
        v20 = (void *)sub_144d9c140(8, (uint32_t)v17 << 3);
        if (v18 != 0) {
            memcpy(v20, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        this->f0x22_16 = v17;
        this->f0x18_64 = (uint64_t)v20;
    }
    this->f0x20_16 = v17;
    if (a2->f0x38_16 == 0) {
        v21 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)(((char *)((void *)this)) + 48) = v21;
        return v21;
    }
    v22 = 0;
    for (;;) {
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v24 = v23->f0x20_64;
        for (;;) {
            if ((uint32_t)v24 != 0x1fffe) goto continue_14043b16f;
            __trap("bp");
        continue_14043b16f:
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
            v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
            v28 = v24 == v27;
            if (v24 != v27) {
                v24 = v28 ? v24 : v27;
            } else {
                break;
            }
        }
        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v30 = v23->f0x28_64 + v25;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
        v31 = (void *)v23->f0x0_64;
        if (v31 == NULL) {
            __trap("bp");
        }
        v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v32);
        }
        sub_1453c8060(v32);
        v33 = v22 << 3;
        *(ptr_u *)(this->f0x18_64 + v33) = v32;
        sub_14079b160(((struct s_14011d5f0_0 *)(*(uint64_u *)(this->f0x18_64 + v33))), ((struct s_14079b160_1 *)(v22 * 672 + a2->f0x30_64)));
        v22 = v22 + 1;
        if (v22 >= a2->f0x38_16) break;
    }
    v21 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v21;
    return v21;
}
