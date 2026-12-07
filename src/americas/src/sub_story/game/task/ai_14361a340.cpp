#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_14647a910::vf1(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14361a340_32 *v1;
    v256_t v2, v10;
    uint32_t v3, v11, v12, v13, v15, v18;
    uint64_t v4, v5, v6, v7, v14, v19;
    void *v8, *v17;
    struct s_1450caf90_0 *v9;
    struct s_14361a340_33 *v16;
    struct s_1450cb0e0_0 *v20;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[202];

    v1 = (struct s_14361a340_32 *)a5;
    local_128 = v1->f0x0_64;
    sub_145072400(((struct s_1400ff690_0 *)(local_118)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 16)));
    *(uint16_u *)&local_118[64] = v1->f0x50_16;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)&local_118[97] = *(v256_u *)(((char *)((void *)v1)) + 113);
    *(v256_u *)&local_118[80] = v2;
    *(uint128_u *)&local_118[136] = 0;
    v3 = v1->f0x9c_32;
    if (v3 != 0) {
        v4 = v1->f0xa0_64;
        local_138 = a4;
        v5 = (uint64_t)v3 << 3;
        local_130 = v4;
        v6 = sub_144d9c140(8, v5);
        *(uint64_u *)&local_118[144] = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&local_118[136] = v3;
        v7 = 0;
        do {
            v8 = (void *)(v6 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_130 + v7)));
            *(ptr_u *)v8 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, v8);
            }
        continue_b6:
            v7 = v7 + 8;
        } while (v5 != v7);
        a4 = local_138;
        *(uint32_u *)&local_118[140] = v3;
    }
    v10 = *(v256_u *)(((char *)((void *)v1)) + 176);
    *(v256_u *)&local_118[170] = *(v256_u *)(((char *)((void *)v1)) + 186);
    *(v256_u *)&local_118[160] = v10;
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf1(a2, a3, a4, ((uint64_t)(&local_128)));
    if (this->f0x78_64 == 0) {
        v11 = 6;
        this->f0x178_32 = v11;
    } else {
        v12 = this->f0x84_32;
        if (v12 == 0) {
            v13 = 7;
            this->f0x178_32 = v13;
        } else {
            v14 = 0;
            v15 = v12;
            do {
                v16 = ((struct s_140e537a0_32 *)(*(ptr_u *)(this->f0x88_64 + (v14 << 3))));
                if (v16->f0x86_8 == 0) {
                    sub_140e56770(this, v16, ((struct s_140018d40_32 *)(this->f0x78_64)));
                    v15 = this->f0x84_32;
                }
                v14 = v14 + 1;
            } while (v14 < v15);
        }
    }
    v17 = (void *)v1->f0xa0_64;
    v18 = v1->f0x9c_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        do {
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v17);
            }
            *(uint64_u *)v17 = 0;
            v17 = ((char *)(v17)) + 8;
            v19 = v19 - 8;
        } while (v19 != 0);
        v17 = (void *)v1->f0xa0_64;
    }
    v1->f0x9c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    return;
}
