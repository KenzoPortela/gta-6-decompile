#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140672850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

uint64_t sub_140672850(struct s_140672850_0 *a1)
{
    uint64_t v1, v3, v7;
    uint8_t v2;
    uint16_t v4;
    void *v5, *v6;

    v1 = a1->f0x70_16;
    v2 = (uint64_t)1 << (a1->f0x72_8 & 0x3f);
    if (__builtin_expect(!!(v2 > 8), 0)) {
        v3 = sub_144d9c140(v2, v1 + v2);
        v4 = a1->f0x70_16;
        v5 = (void *)(v3 + v2);
        v6 = v5 - 8;
        if (__builtin_expect(!!(v4 == 32), 0)) {
            *(v256_u *)v5 = v256(0, 0, 0, 0);
        } else {
            memset(v5, 0, v4);
        }
    } else {
        v7 = v1 + 8;
        v6 = (void *)sub_144d9c140(v2, v7);
        memset(v6, 0, v7);
        if (v6 == NULL) {
            return 0;
        }
    }
    sub_144debac0(v6, a1);
    return (uint64_t)v6;
}
