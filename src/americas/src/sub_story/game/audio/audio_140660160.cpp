#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140660160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

void class_146376da0::vf19(struct s_140660160_1 *a2, struct s_1406604a0_0 *a3)
{
    struct s_140660160_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v12, v13;
    uint32_t v7, v9, v10, v11;
    struct s_140660160_33 *v8;
    uint128_t v14;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[104];

    v1 = (struct s_140660160_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_141044f30(((struct s_140082520_32 *)(local_a8)));
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint32_t)v2 << 6;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v8->f0x30_32, (v10 & v11) != v11)) goto continue_b8;
        v12 = v8->f0x0_64;
        if (v12 != 0) {
            v13 = v12 + v9 * v8->f0x8_32;
            *(uint128_t *)&local_e8[48] = *(uint128_t *)(((char *)(v6)) + 16);
            v14 = this->f0x40_32;
            local_f8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            sub_141044ef0(((struct s_140082520_32 *)(local_a8)), local_e8, &local_f8, 0);
            ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_a8)), v13, a3);
        }
    continue_b8:
        v5 = v5 + 64;
    } while (v4 != v5);
    return;
}
