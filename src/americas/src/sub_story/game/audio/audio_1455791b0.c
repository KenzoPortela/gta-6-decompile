#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455791b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

int8_t sub_1455791b0(int8_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_1455791b0_32 *v2;
    void *v5, *v6;
    struct s_1455791b0_33 *v7;
    uint64_t v9;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return a1 > -1;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return a1 > -1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return a1 > -1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return a1 > -1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v1 * v2->f0x8_32;
        v7 = *(ptr_u *)(v6 + 40);
        if (__builtin_expect(!!((uint8_t)sub_144ebbeb0(v6) == 0 || v7 == NULL), 0)) {
            return 0;
        }
        v8 = v7->f0x10_32;
        v9 = sub_144ee1290();
        return v8 == (uint32_t)v9;
    }
    return a1 > -1;
}
