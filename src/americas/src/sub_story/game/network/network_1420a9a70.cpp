#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a9a70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14079b160.h"
#include "americas/src/sub_story/game/network/network_140e16660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

uint64_t class_14659d490::vf3(struct s_1420a9a70_1 *a2, struct s_1401506a0_32 *a3)
{
    uint16_t v1;
    uint64_t v2, v5, v7, v9, v10, v11, v12, v15;
    void *v3, *v16, *v17;
    uint32_t v4, v14, v18;
    struct s_14079b160_1 *v6;
    struct s_1420a9a70_32 *v8;
    bool v13;

    v1 = a2->f0x28_16;
    if (this->f0x8_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = this->f0xc_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(this->f0x10_64)), (uint64_t)v4 << 3);
        }
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x10_64 = (uint64_t)v3;
        this->f0x8_32 = v1;
        v2 = a2->f0x28_16;
    }
    if ((uint16_t)v2 != 0) {
        v6 = (struct s_14079b160_1 *)a2->f0x20_64;
        v7 = (uint64_t)(uint16_t)v2 * 672 + (uint64_t)v6;
        do {
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v9 = v8->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 != 0x1fffe) goto continue_1420a9b08;
                __trap("bp");
            continue_1420a9b08:
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                v13 = v9 == v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) {
                __trap("bp");
            }
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            sub_1453c8060(v17);
            sub_14079b160(((struct s_14011d5f0_0 *)(v17)), v6);
            v18 = this->f0xc_32;
            v2 = this->f0x10_64;
            v6 = ((struct s_14079b160_1 *)(((char *)((void *)v6)) + 672));
            this->f0xc_32 = v18 + 1;
            *(ptr_u *)(v2 + ((uint64_t)v18 << 3)) = v17;
        } while ((uint64_t)v6 != v7);
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    a3->f0x99_8 = a3->f0x99_8 | 0x10;
    return v2;
}
