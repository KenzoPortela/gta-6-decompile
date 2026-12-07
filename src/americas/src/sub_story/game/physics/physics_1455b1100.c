#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b1100.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

int8_t sub_1455b1100(struct s_1455b1100_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    uint8_t v6;

    v1 = a1->f0x4b4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + v3 + 1208);
            if (v4 >= 0x10000) {
                v5 = sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v4);
                if (v5 != 0) {
                    v6 = 1;
                    break;
                }
            }
            v3 = v3 + 4;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}
