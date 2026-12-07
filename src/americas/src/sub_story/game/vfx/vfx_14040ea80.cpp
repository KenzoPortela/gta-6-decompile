#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ea80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"

uint64_t class_146385f40::vf6(struct s_140001550_33 *a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11;
    uint32_t v3, v4;
    void *v5;
    int32_t v8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b0[24];
    uint8_t local_98[88];

    a2->f0x4_32 = 0;
    *(uint8_t *)a3 = 0;
    *(uint32_u *)&local_b0[8] = 0x41c80000;
    *(ptr_u *)&local_b0[16] = this;
    *(ptr_u *)local_b0 = a2;
    sub_1402c1310(((struct s_1402c1310_0 *)(local_98)));
    *(ptr_u *)local_98 = (void *)sub_1402c1340;
    *(ptr_u *)&local_98[80] = local_b0;
    ((struct class_1463854c0 *)(this))->sub_14040eba0(local_c8, local_d8);
    *(uint128_t *)&local_98[16] = *(uint128_t *)local_c8;
    *(uint128_t *)&local_98[32] = *(uint128_t *)local_d8;
    v1 = sub_144e91d50(*(uint32_u *)local_c8);
    v2 = sub_144e91d50(*(uint32_u *)local_d8);
    v3 = (uint32_t)sub_144e91d80(*(uint32_u *)&local_c8[4]);
    v4 = (uint32_t)sub_144e91d80(*(uint32_u *)&local_d8[4]);
    if (v3 > v4) {
        return sub_14137f730(((struct s_14137f760_0 *)(local_98)));
    }
    if ((uint32_t)v1 > (uint32_t)v2) {
        return sub_14137f730(((struct s_14137f760_0 *)(local_98)));
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = (uint32_t)v1;
    v7 = (uint32_t)v2 - v6 + 1;
    v8 = v3 * 60;
    v9 = v3;
    for (;;) {
        v10 = v8 + v6;
        v11 = v7;
        do {
            if (v10 > 4799 || *(uint64_u *)(((char *)(v5)) + (v10 << 3) + 3120) == 0) {
                *(uint8_t *)a3 = 1;
                break;
            }
            v10 = v10 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
        if ((uint32_t)v9 != v4) {
            v8 = v8 + 60;
            v9 = (uint32_t)(v9 + 1);
        } else {
            break;
        }
    }
    return sub_14137f730(((struct s_14137f760_0 *)(local_98)));
}

void class_1463854c0::sub_14040eba0(void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(this->f0x28_64 + 144);
    *(uint128_t *)a3 = *(uint128_t *)(this->f0x28_64 + 160);
    return;
}
