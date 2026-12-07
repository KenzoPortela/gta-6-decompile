#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb750.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"

int8_t sub_1455cb750(struct s_1455cb750_0 *a1, struct s_1455cb750_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v4;
    int32_t v3;
    uint8_t v5;

    if (__builtin_expect(!!(a2->f0x13_8 <= 1), 1)) {
        rax = 0;
        return rax;
    }
    v1 = a1->f0xb538_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = v3 + 1;
            v5 = *(uint64_u *)((void *)a1 + ((int64_t)v3 << 3) + 0xb120) == (uint64_t)a2;
            rax = (rax & 0xffffffffffffff00) | v5;
            if (((v2 == (uint32_t)v3) | v5) == 1) {
                return rax;
            }
            v3 = v4;
        }
    }
    rax = 0;
    return rax;
}
