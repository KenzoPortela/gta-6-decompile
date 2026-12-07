#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0420.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fc0420(struct s_141fc0420_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint32_t v4;
    uint64_t v5, v6, v7;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x80_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x78_64;
        if (*(uint32_u *)(*(uint64_u *)v3 + 16) == a2) {
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v4;
        }
        v5 = (uint64_t)v2 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v7 = v2;
                break;
            }
            v7 = v6 + 1;
            if (*(uint32_u *)(*(uint64_u *)(v3 + (v6 << 3) + 8) + 16) == a2) break;
            v6 = v7;
        }
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v7 < v2);
    } else {
        v4 = 0;
    }
    sub_144d9dab0(v1);
    return v4;
}
