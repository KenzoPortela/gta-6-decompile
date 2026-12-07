#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142852bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_1418af500.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462fbce0::sub_142852bc0()
{
    struct class_1462f7e48 *v1;
    uint32_t v2, v7;
    void *v3, *v8, *v9;
    uint64_t v4, v6, v10, v11;
    struct s_142852bc0_32 *v5;
    struct s_142852bc0_33 *v12;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    *(uint128_u *)(((char *)((void *)v1)) + 380) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v1->f0x18c_32 = this->f0x28_32;
    v1->f0x194_32 = this->f0x2c_32;
    v1->f0x190_8 = this->f0x30_8;
    v1->f0x191_8 = this->f0x31_8;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x10_64;
    v4 = ((uint64_t)v2 << 5) + (uint64_t)v3;
    v5 = ((struct s_142852bc0_32 *)(((char *)(v3)) + 16));
    for (;;) {
        v6 = *(uint64_u *)(((char *)((void *)v5)) - 16);
        local_78 = v6;
        *(uint128_u *)local_70 = 0;
        v7 = *(uint32_u *)(((char *)((void *)v5)) - 4);
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v10 = (uint64_t)v7 << 2;
            v9 = (void *)v5->f0x0_64;
            v8 = (void *)sub_144d9c140(4, v10);
            *(ptr_u *)&local_70[8] = v8;
            if (v8 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_70 = v7;
            memcpy(v8, v9, v10);
            *(uint32_u *)&local_70[4] = v7;
        }
        v11 = v5->f0x8_64;
        *(uint64_u *)&local_70[16] = v11;
        v12 = (struct s_142852bc0_33 *)sub_141b36c20((uint32_t)v6);
        if (v12 != NULL) {
            sub_142852d10(((char *)((void *)v12)) + 168, ((struct s_1400095e0_32 *)(local_70)));
            v12->f0x144_64 = v11;
            v12->f0x140_32 = (uint32_t)(v6 >> 32);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        if ((uint64_t)v5 + 16 != v4) {
            v5 = ((struct s_142852bc0_32 *)(((char *)((void *)v5)) + 32));
        } else {
            break;
        }
    }
    return;
}

void sub_142852d10(void *a1, struct s_142852d10_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_142852d10_32 *v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    v2 = 0;
    do {
        v3 = v2 << 2;
        *(uint32_u *)(((char *)(a1)) + v3) = *(uint32_u *)(((char *)(v1)) + v3);
        v2 = v2 + 1;
    } while (v2 < a2->f0x4_32);
    v4 = *(uint32_u *)(((char *)(a1)) + 148);
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0) {
        if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_1418af500(a1, ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32))); return;
            }
        }
    }
    return;
}
