#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407df4f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"

int8_t class_14664dad0__vf4(void)
{
    struct s_1407df4f0_32 *v1;

    v1 = (struct s_1407df4f0_32 *)sub_144fce550();
    return sub_1407df510(v1, v1->f0xb8_64);
}

int8_t sub_1407df510(struct s_1407df510_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x188_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        if (__builtin_expect(!!(a1->f0x110_64 == a2), 0)) {
            v2 = 1;
        } else {
            v3 = (int64_t)v1 - 1;
            v4 = 0;
            v5 = (void *)a1 + 288;
            for (;;) {
                if (v3 == v4) {
                    v4 = v1;
                    break;
                }
                v4 = v4 + 1;
                if (*(uint64_u *)v5 == a2) break;
                v5 = v5 + 16;
            }
            v2 = v4 < (uint64_t)v1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
