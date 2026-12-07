#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_140216de0(uint32_t a1, uint32_t a2)
{
    struct s_140216de0_32 *v1;
    uint32_t v2, v4;
    struct s_140216de0_33 *v3;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
    if ((~v2 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v2 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    if (v1->f0x0_64 == 0) {
        return 0;
    }
    if (a2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        return v3->f0x0_64 != 0;
    }
    return 0;
}
