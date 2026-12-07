#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/control/control_141035560.h"

void *sub_144e96700(struct s_144e96700_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6, v8;
    bool v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) == 0), 0)) {
        v4 = NULL;
    } else {
        do {
            v4 = v1 + (uint16_t)(v3 >> 32) * v2;
            v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v4 << 32);
            v6 = atomic_cas64((uint64_t)a1, v3, v5);
            v7 = v3 == v6;
            v8 = v7 ? v3 : v6;
            if (__builtin_expect(!!(v3 == v6), 0)) {
                return v4;
            }
            v3 = v8;
        } while ((~v3 & 0xffff00000000) != 0);
        v4 = NULL;
    }
    return v4;
}
