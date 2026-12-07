#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bbc80.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1414bbc80(void)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_1414bbc80_32 *v4, *v6;

    *(uint16_u *)&g_14a9454d8 = 0;
    *(uint8_t *)&g_14a9454c8 = 1;
    v1 = *(uint32_u *)&g_14a94add8;
    if (v1 == 0) {
        *(uint32_u *)&g_14a94addc = 0;
        sub_1414bbd40(); return;
    }
    v2 = *(ptr_u *)&g_14a94ade0;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)v2;
    v4 = v2 + 44;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            sub_140b935b0((void *)v6 + 20);
            v8 = v6->f0x1c_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v6->f0x1c_64 = 0;
            sub_140c41c40(v6);
        continue_b4:
            v5 = v5 + 1;
            v6 = (void *)v6 + 64;
        } while (v5 != 16);
        v2 = v2 + 1040;
        v4 = (void *)v4 + 1040;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_14a94addc = 0;
    sub_1414bbd40(); return;
}
