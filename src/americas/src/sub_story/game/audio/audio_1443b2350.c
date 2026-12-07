#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b2350.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1443b22f0.h"

int8_t sub_1443b2350(struct s_1443b2350_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;
    struct s_1443b2350_33 *v7;
    bool v8;
    uint8_t v9;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)((void *)a1 + v3 + 16) + 72) == (uint64_t)a2) {
                return 1;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v4 = a1->f0xbc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((uint64_t)v4 << 3) - 8;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)((void *)a1 + v6 + 192);
        v8 = v7->f0x48_64 == (uint64_t)a2;
        v9 = v8;
        if (__builtin_expect(!!(v8), 1)) {
            return v9;
        }
        if (v5 != v6) {
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    return v9;
}
