#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6a9c0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

struct s_141b6a9e0_0 *sub_141b6a9c0(uint64_t a1, struct s_141b6a9e0_0 *a2, struct s_141b6a9e0_1 *a3)
{
    sub_141b6a9e0(a2, a3);
    return a2;
}

void sub_141b6a9e0(struct s_141b6a9e0_0 *a1, struct s_141b6a9e0_1 *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v8;
    struct s_141b6a9e0_32 *v4;
    struct s_141b6a9e0_33 *v6;
    uint32_t v7;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;

    if ((uint8_t)sub_1454bfbc0(a2, a2->f0x164_32, &local_48) == 0) {
        a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a1->f0x4_32 = 0xffffffff;
    } else {
        if (local_48 != 0x316c71f7) {
            a1->f0x0_64 = 0xffffffffffffffff;
            return;
        }
        v1 = (void *)&g_14aace4b0;
        v2 = 256;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b6;
            v3 = sub_144da31b0(v1 + 16);
            if (v3 == 0) goto continue_b6;
            if (v3 != sub_144da31b0(a2)) goto continue_b6;
            v4 = *(ptr_u *)(v1 + 8);
            v5 = (void *)v4->f0x230_64;
            if (v5 == NULL) {
                a1->f0x0_64 = 0xffffffffffffffff;
                return;
            }
            v6 = (struct s_141b6a9e0_33 *)v4->f0x0_64;
            if (v6 == NULL) {
                a1->f0x0_64 = 0xffffffffffffffff;
                return;
            }
            v7 = v6->f0xaf4_32;
            v8 = *(uint64_u *)(v5 + ((uint64_t)((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) ^ 1) << 3) + 76);
            if ((uint32_t)sub_144e66270((uint32_t)v8) == 0) {
                a1->f0x0_64 = 0xffffffffffffffff;
                return;
            }
            local_38 = *(uint128_t *)((void *)v6 + 1984);
            local_44 = v6->f0xaf4_32;
            sub_140c8bcf0(&local_40, &local_44, &local_38);
            sub_140c8be00(a1, local_40, v8);
            return;
        continue_b6:
            v1 = v1 + 64;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1->f0x0_64 = 0xffffffffffffffff;
    }
    return;
}
