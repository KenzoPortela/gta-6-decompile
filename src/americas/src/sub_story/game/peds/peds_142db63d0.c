#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db63d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_142db63d0(uint32_t a1, uint8_t a2)
{
    struct s_142db63d0_32 *v1;
    uint64_t v2, v3, v5, v7, v10, v15;
    int32_t v4, v6, v8;
    uint8_t v9;
    uint32_t v11, v12;
    struct s_142db63d0_33 *v13;
    struct s_142db63d0_34 *v14;

    v1 = (struct s_142db63d0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(v1->f0x650_64, 157) != 0) {
        v2 = sub_144e2e0f0(a1, 0);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
    }
    v3 = v1->f0x3c0_64;
    if ((v3 >> 12) & 1) {
        v4 = v1->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v5 << 2) + 850) << 16 == 0xc0000) {
                    return 1;
                }
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
        }
    }
    if ((v3 >> 40) & 1) {
        v6 = v1->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v7 << 2) + 850) << 16 == 0xe80000) {
                    return 1;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if ((v3 >> 42) & 1) {
        v8 = v1->f0x3b8_32;
        if (v8 < 1) {
            v9 = 0;
        } else {
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)((void *)v1 + (v10 << 2) + 848);
                if ((v11 & 0xffff0000) == 0x6a0000) {
                    v12 = v11;
                    break;
                }
                v10 = v10 + 1;
                if ((uint64_t)v8 == v10) {
                    v12 = 0xffffffff;
                    break;
                }
            }
            v9 = v12 != -1;
        }
    } else {
        v9 = 0;
    }
    if (((a2 ^ 1) | v9) != 0) {
        return v9;
    }
    v13 = (struct s_142db63d0_33 *)sub_144f3ea40(v1->f0x650_64, 220);
    if (v13 != NULL) {
        v14 = (struct s_142db63d0_34 *)v13->f0x100_64;
        if (v14 != NULL) {
            v15 = sub_142db63d0(v14->f0x9c_32, 0);
            if ((uint8_t)v15 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
