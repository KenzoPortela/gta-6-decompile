#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t sub_1406104c0(struct s_1406104c0_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_1406104c0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1406104c0_33 *v3;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            return sub_144f3a220(a1->f0xf20_32);
        }
        v1 = (void *)a1 + 3472;
    } else {
        v1 = (void *)a1 + (int64_t)a2 * 192 + 16;
    }
    v2 = v1->f0x10_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}
