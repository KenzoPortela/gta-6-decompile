#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e730.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_142d9e730(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142d9e730_32 *v1;
    uint32_t v2, v6, v10;
    uint64_t v3, v7, v12, v13, v14;
    void *v4, *v5, *v11;
    struct s_142d9e730_33 *v8;
    struct s_142d9e730_34 *v9;

    v1 = (struct s_142d9e730_32 *)sub_1409ecbc0(a1);
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = v1->f0x20_32;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 2;
                v4 = a3 + ((uint64_t)a2 << 2);
                v5 = a3;
                do {
                    v6 = *(uint32_u *)v5;
                    v7 = 0;
                    do {
                        if (*(uint32_u *)((void *)v1 + v7 + 36) == v6) {
                            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                        }
                        v7 = v7 + 4;
                    } while (v3 != v7);
                    v5 = v5 + 4;
                } while (v5 != v4);
            }
        }
    }
    v8 = (struct s_142d9e730_33 *)sub_144e59150(a1);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return 0;
    }
    v9 = (struct s_142d9e730_34 *)v8->f0x88_64;
    if (v9 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v12 = ((uint64_t)a2 << 2) - 4;
    v10 = v9->f0x4c_32;
    v11 = (void *)v9->f0x50_64;
    v13 = 0;
    for (;;) {
        v14 = sub_1402f4220(v10, v11, *(uint32_u *)(a3 + v13));
        if ((uint8_t)v14 != 0) {
            return v14;
        }
        if (v12 != v13) {
            v13 = v13 + 4;
        } else {
            break;
        }
    }
    return v14;
}
