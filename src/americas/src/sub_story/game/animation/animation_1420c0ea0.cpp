#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465cc3e0::vf6()
{
    struct s_1420c0ea0_32 *v1;
    struct s_1420c0ea0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_1420c0ea0_34 *v7;
    struct s_1420c0ea0_35 *v9;

    v1 = (struct s_1420c0ea0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1420c0ea0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_1420c0ea0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x715b8007)   == 0) goto continue_b6;
                v8 = v7->f0x78_64;
                if (v8 != 0) {
                    ((fn_t)v8)(((uint64_t)v7 + 95) & 0xfffffffffffffff0);
                }
                v7->f0x78_64 = 0;
                *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
                goto L_b12;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_1420c0ea0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b12:
    v9 = (struct s_1420c0ea0_35 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v9 = (struct s_1420c0ea0_35 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v9 != NULL) {
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v9)) + 0x6e68)));
        if (v9 != NULL) {
            v9 = (struct s_1420c0ea0_35 *)sub_1406d3bd0(*(uint32_u *)(((char *)((void *)v9)) + 36), 0xb65cba9d);
            if ((uint8_t)(uint64_t)v9 != 0) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1419c8fc0)(this, 157);
            }
        }
    }
    return (uint64_t)v9;
}
