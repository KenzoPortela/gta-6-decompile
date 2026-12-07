#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141db3190.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eca0.h"

struct s_141db3190_0 *sub_141db3190(struct s_141db3190_0 *a1, struct class_1466228f0 *a2, uint16_t a3)
{
    void *v1, *v8;
    uint32_t v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    sub_14583ecd0(a1, a2);
    sub_140a1a290((void *)a1 + 8);
    sub_140a1a290((void *)a1 + 40);
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0x1f47f;
    a1->f0x58_64 = 0x1f47f;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v1 = (void *)a1 + 96;
    *(uint128_u *)v1 = 0;
    if (a3 != 0) {
        sub_1456d7b00(v1, a3);
        v2 = a3;
        a1->f0x64_32 = v2;
        v3 = (uint64_t)(v2 << 4) * 5;
        v4 = 0;
        do {
            v5 = a1->f0x68_64 + v4;
            *(v256_u *)(v5 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            v4 = v4 + 80;
        } while (v3 != v4);
    } else {
        a1->f0x64_32 = a3;
    }
    v6 = a3 == 0;
    v7 = (uint32_t)a3 << 2;
    v8 = (void *)sub_144f97130(v7);
    if (((v8 == NULL) | v6) == 0) {
        memset(v8, 0, v7);
    }
    a1->f0x70_64 = (uint64_t)v8;
    a1->f0x84_32 = 0x10101;
    return a1;
}
