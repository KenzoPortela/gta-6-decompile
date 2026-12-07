#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420bf100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t sub_1420bf100(struct s_144db7a60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1420bf100_32 *v1;
    struct s_1420bf100_33 *v2;
    struct s_1420bf100_34 *v3;
    void *v4;
    uint32_t v5, v7, v8, v11;
    uint64_t v6;
    struct s_1420bf100_36 *v9;
    struct s_1420bf100_37 *v10;

    v1 = (struct s_1420bf100_32 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        v2 = (struct s_1420bf100_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420bf100_34 *)v2->f0x1eb0_64;
            if (v3 != NULL) {
                v4 = (void *)v3->f0x78_64;
                if (v4 != NULL) {
                    if ((uint8_t)sub_145272f60(v4 + 24, 2, 31) != 0) {
                        v5 = 2500;
                        goto L_b6;
                    }
                }
            }
        }
    }
    v5 = a2 + 6000;
L_b6:
    v6 = sub_144dc06c0(a3);
    v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v6 < v5) {
        return v7;
    }
    v8 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v9 = (struct s_1420bf100_36 *)sub_144e58940(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1420bf100_37 *)sub_144eb3780(v9->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x2c_32;
        if (v11 != 0) {
            if ((uint32_t)sub_144dc06c0(v11) <= 349) {
                return v7;
            }
        }
    }
    return 0;
}
