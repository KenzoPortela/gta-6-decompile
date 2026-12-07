#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed48a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

uint64_t sub_145ed48a0(uint32_t a1, uint64_t a2)
{
    struct s_145ed48a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = v2 * v1->f0x8_32 + v1->f0x0_64;
            return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == a2);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == a2);
}
