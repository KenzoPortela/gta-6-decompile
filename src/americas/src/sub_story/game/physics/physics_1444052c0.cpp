#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444052c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/audio/audio_144405230.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444052c0_32 *v1;
    uint8_t v2, v4;
    struct s_1444052c0_33 *v3;
    uint32_t v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19;
    uint128_t v8, v12;
    void *v11, *v14;

    v1 = (struct s_1444052c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444052c0_33 *)sub_14065fa70(v1->f0x9c_32);
        v4 = 1;
        if (v3 == NULL) {
            return (v4 | (uint8_t)(uint64_t)v3) & 1;
        }
        v5 = v3->f0x10_32;
        if (v5 == 0) {
            return (v4 | (uint8_t)(uint64_t)v3) & 1;
        }
        v6 = this->f0x14_32;
        v3 = (struct s_1444052c0_33 *)v3->f0x18_64;
        v7 = v5 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)((void *)v3)) + (uint64_t)v10 * 1552;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + v16 * 96) != v6) goto continue_144405362;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        return (v4 | (uint8_t)(uint64_t)v3) & 1;
                    }
                    v18 = *(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(v17 >> 4) * 1552 + (v16 & 0xf) * 96 + 68);
                    if (v18 == 0) {
                        v3 = (struct s_1444052c0_33 *)(uint64_t)v18;
                        return (v4 | (uint8_t)(uint64_t)v3) & 1;
                    }
                    v3 = (struct s_1444052c0_33 *)(uint64_t)(uint32_t)sub_144db7770(v18);
                    v4 = 0;
                    return (v4 | (uint8_t)(uint64_t)v3) & 1;
                continue_144405362:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v4 | (uint8_t)(uint64_t)v3;
    }
    return v2 & 1;
}
