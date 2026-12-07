#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0210.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144322ce0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"

int32_t sub_142db0210(struct s_142db0210_0 *a1)
{
    uint64_t rbp;
    struct s_142db0210_32 *v1;
    struct s_144318fb0_2 *v2;
    struct s_144318fb0_3 *v3;
    struct s_144318fb0_3 *v4;
    uint64_t v5, v6;
    void *v7, *v8;
    uint8_t local_79;
    uint8_t local_78[64];

    v1 = (struct s_142db0210_32 *)sub_142da4c20(a1, 1);
    v2 = (struct s_144318fb0_2 *)v1->f0x0_64;
    v3 = (struct s_144318fb0_3 *)v1->f0x60_64;
    v4 = (struct s_144318fb0_3 *)v1->f0x68_64;
    if (((v4 != NULL) & (v3 != NULL) & ((v2 != NULL) & (uint8_t)sub_144fde3f0((void *)a1 + 3008))) != 1) {
        v5 = 0;
    } else {
        sub_142daf0e0(a1, local_78);
        v6 = sub_144323df0(a1->f0x8_64 & 0xfffffffffffffff0, 1);
        v7 = (void *)a1 + 5440;
        v8 = (void *)a1 + 5872;
        local_79 = (uint8_t)v6 ^ 1;
        if ((uint8_t)sub_1443193e0(v7) == 0) {
            v5 = 0;
        } else if ((uint8_t)sub_1443193e0(v8) == 0) {
            v5 = 0;
        } else {
            if ((uint8_t)sub_144319440(v7) == 0) {
                v5 = (rbp & 0xffffffffffffff00) | 1;
            } else if ((uint8_t)sub_144319440(v8) == 0) {
                v5 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v5 = 0;
            }
            sub_144319f60(v7, 1);
            sub_144319f60(v8, 1);
        }
        if ((uint8_t)sub_144318fb0(a1->f0x8_64 & 0xfffffffffffffff0, local_78, v2, v3, &local_79, v7) != 0) {
            if ((uint8_t)sub_144318fb0(a1->f0x8_64 & 0xfffffffffffffff0, local_78, v2, v4, 0, v8) != 0) {
                return v5;
            }
        }
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v5;
}
