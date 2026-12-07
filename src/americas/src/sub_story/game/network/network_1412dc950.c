#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dc950.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int32_t sub_1412dc950(struct s_1412dc950_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x4_8 == 0), 0)) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_1412dc980(v1);
            a1->f0x4_8 = v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_1412dc980(uint32_t a1)
{
    uint32_t v1;
    struct s_1412dc980_32 *v2;

    v1 = *(uint32_u *)&g_14abcd958;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0x8_32 == 0) break;
        return sub_144e7ac10((void *)v2 + 4);
    }
    return 0;
}
