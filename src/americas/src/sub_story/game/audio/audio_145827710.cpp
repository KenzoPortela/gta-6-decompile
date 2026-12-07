#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145827710.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1465f7140::vf2()
{
    uint64_t v1, v2;

    v1 = this->f0x278_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x278_64 = 0;
    }
    sub_145827760(this);
    this->f0xa0_32 = 0;
    v2 = sub_1458277b0(this);
    this->f0x128_32 = 0;
    return v2;
}

int32_t sub_145827760(struct class_1465f7140 *a1)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 32;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0xa0_32;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)v3);
    return v3;
}

int32_t sub_1458277b0(struct class_1465f7140 *a1)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a1->f0x128_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 168;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0x128_32;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)v3);
    return v3;
}
