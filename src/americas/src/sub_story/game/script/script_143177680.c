#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143177680.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143177680(uint64_t a1, struct s_143177680_1 *a2)
{
    uint16_t v1, v5;
    struct s_143177680_32 *v2, *v4;
    uint64_t v3, v6, v7, v8;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143177680_32 *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 40 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x22_16;
        if (v5 == 0) goto continue_b7;
        v6 = v4->f0x18_64;
        v7 = (uint64_t)v5 * 0xffffffffffffffe8;
        v8 = 8;
        for (;;) {
            sub_14148e130(v6 + v8);
            if (v7 + v8 != -16) {
                v8 = v8 + 24;
            } else {
                break;
            }
        }
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v4 = (void *)v4 + 40;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
