#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142709170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"

int32_t class_146252920::vf7(struct s_140003340_34 *a2, uint64_t a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_142709170_32 *v4;

    v1 = ((char *)((void *)this)) + 160;
    this->f0xb0_8 = this->f0xbc_8;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 20) {
        v8 = 2;
    } else {
        a2->f0x10_32 = this->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v8 = 0;
    }
    return v8;
}
