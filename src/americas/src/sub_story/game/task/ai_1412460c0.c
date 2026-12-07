#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14594aa20.h"

int8_t sub_1412460c0(uint32_t a1, void *a2, int16_t a3, struct s_1412460c0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v7;
    uint64_t v2, v8;
    struct s_1412460c0_32 *v3;
    struct s_1412460c0_33 *v4;
    struct s_1412460c0_34 *v5, *v6;

    v1 = a6;
    v2 = a5;
    if (a4 == NULL) {
        if (a3 < 0) {
            if (v2 == 0) {
                return 0;
            }
        } else if ((v1 & (v2 != 0)) == 0) {
            return 0;
        }
        v3 = (struct s_1412460c0_32 *)sub_144da6540(a1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1412460c0_33 *)v3->f0x1098_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1412460c0_34 *)sub_1404582a0(v4->f0x5d0_32, v4->f0x5d8_32);
        if (v5 != NULL) {
            v6 = (struct s_1412460c0_34 *)sub_14594aa20(v5);
            if ((uint8_t)(uint64_t)v6 != 0) {
                v7 = 1;
                if (v5->f0x10_64 != (uint64_t)a2) {
                    return 0;
                }
                return v7;
            }
        }
        v6 = (struct s_1412460c0_34 *)sub_1404582a0(v4->f0x5d4_32, v4->f0x5dc_32);
        if (v6 == NULL) {
            return 0;
        }
        v5 = v6;
        v7 = 1;
        if (v5->f0x10_64 != (uint64_t)a2) {
            return 0;
        }
        return v7;
    }
    v8 = sub_144de7c70(a4->f0x60_32);
    return (v8 == (uint64_t)a2) & (v8 != 0);
}
