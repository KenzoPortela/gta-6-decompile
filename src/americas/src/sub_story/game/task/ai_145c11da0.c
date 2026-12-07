#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c11da0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/network/network_141e00330.h"

int32_t sub_145c11da0(struct s_145c11da0_0 *a1)
{
    uint64_t rdi;
    uint16_t v1, v5;
    uint64_t v2, v4, v6, v8;
    void *v3;
    struct s_145c11da0_32 *v7;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = (void *)a1->f0x0_64;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        v5 = v1;
        for (;;) {
            v6 = v2 * 48;
            v7 = v3 + v6;
            if (v7->f0x24_32 == 2 || *(uint16_u *)((void *)v7 + 8) == 0) goto continue_b8;
            v8 = 0;
            do {
                if ((uint8_t)sub_141e00330(*(uint64_u *)(v7->f0x0_64 + (v8 << 3)), v7->f0x24_32) == 0) {
                    v4 = 0;
                }
                v3 = (void *)a1->f0x0_64;
                v8 = v8 + 1;
                v7 = v3 + v6;
            } while (v8 < *(uint16_u *)((void *)v7 + 8));
            v5 = a1->f0x8_16;
        continue_b8:
            v2 = v2 + 1;
            if (v2 >= v5) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = (rdi & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
