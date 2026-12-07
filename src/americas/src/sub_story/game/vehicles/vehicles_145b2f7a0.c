#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b2f7a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/animation/animation_141d5e710.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_145b2f7a0(struct s_145b2f7a0_0 *a1, struct s_145b2f7a0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 256))) & 7) != 0) {
        if (sub_141140040(a1->f0xd0_32) != 0) {
            if ((uint8_t)sub_141d5e710(a1, local_28, a2->f0x14_32, a2) == 0) {
                sub_141d5e710(a1, local_28, a2->f0x18_32, a2);
            }
        }
    }
    v1 = sub_145b2f840(a1, local_28);
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}

int8_t sub_145b2f840(struct s_145b2f840_0 *a1, struct s_145b2f840_1 *a2)
{
    uint32_t v1, v2, v3, v9, v11, v14;
    uint64_t v4, v6, v7, v12, v13;
    void *v5, *v10, *v15;
    struct s_145b2f840_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return (uint8_t)0 & 1;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x8_64;
        v6 = v2;
        v7 = v6 << 3;
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 != NULL) {
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a2->f0x8_64;
                v11 = v8->f0x8_32;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(v10 + v13) == v11) {
                        v2 = v2 + 1;
                        goto continue_b6;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
            sub_142aeca70(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16,   &v4);
            v3 = a1->f0x4_32;
            v5 = (void *)a1->f0x8_64;
        }
        v14 = v3 - 1;
        *(uint64_u *)(v5 + v7) = 0;
        if (v14 != v2) {
            v15 = (void *)a1->f0x8_64;
            v4 = *(uint64_u *)(v15 + ((uint64_t)v14 << 3));
            *(uint64_u *)(v15 + v7) = v4;
            v6 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v6;
        v3 = v6;
        v4 = (v4 & 0xffffffffffffff00) | 1;
    continue_b6:;
    } while (v2 < v3);
    return (uint8_t)v4 & 1;
}
