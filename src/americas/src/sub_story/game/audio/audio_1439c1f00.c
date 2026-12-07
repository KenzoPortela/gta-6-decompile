#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439c1f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"

uint64_t sub_1439c1f00(struct s_1439c1f00_0 *a1)
{
    struct s_1439c1f00_33 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = (struct s_1439c1f00_33 *)sub_1451dc370(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v1->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v1 = (struct s_1439c1f00_33 *)sub_1450bcca0(*(uint32_u *)(v5 + v3 * v1->f0x8_32 + 156));
            if (v1 != NULL) {
                *(uint32_u *)((void *)v1 + 1412) = 0x1ffff;
                *(uint8_t *)((void *)v1 + 1410) = 0;
            }
        }
    }
    return (uint64_t)v1;
}
