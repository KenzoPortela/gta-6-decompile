#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae1100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"

void sub_144ae1100(uint32_t a1, void *a2)
{
    struct s_144ae1100_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        *(uint32_u *)a2 = 0xfffcffff;
        return;
    }
    v1 = *(ptr_u *)&g_14a943c70;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1405bb730(v5 + v2 * v1->f0x8_32, a2); return;
            }
        }
    }
    *(uint32_u *)a2 = 0xfffcffff;
    return;
}
