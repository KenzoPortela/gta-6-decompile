#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87ad0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"

uint64_t sub_145a87ad0(void *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_145a87ad0_32 *v3;

    v1 = *(ptr_u *)&g_14abbeed8;
    v2 = (a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 51;
    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(v1 + (v2 << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 816) != 0) {
            a4 = 0;
            return a4;
        }
    }
    v3 = *(ptr_u *)&g_1499aaff8;
    *(uint16_u *)(v1 + (v2 << 1)) = (a4 - v3->f0x0_64) / v3->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return a4;
}
