#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd0d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_1418af500.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_145cd0d30(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_145cd0d30_32 *v2;
    void *v5, *v6;
    struct class_1462b03e0 *v7;
    uint128_t v8;
    uint128_t local_d8;
    uint8_t local_c8[176];

    if (a2 > 36) {
        return;
    }
    *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2)) = a3;
    v1 = *(uint32_u *)(((char *)(a1)) + 148);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_1418af5e0(((struct s_1400016d0_33 *)(v6)), (uint32_t)a2, a3) != 0) {
                local_d8 = 0;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(&local_d8)), 2);
                v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
                v8 = local_d8;
                *(ptr_u *)local_c8 = (void *)&g_1462fa170;
                *(uint128_u *)&local_c8[160] = v8;
                *(uint32_u *)&local_c8[16] = 563;
                v7->vt->vf1(v7, local_c8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
            }
        }
    }
    return;
}
