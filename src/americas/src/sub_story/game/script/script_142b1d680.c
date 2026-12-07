#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"

int32_t sub_142b1d680(struct s_142b1d680_0 *a1)
{
    uint32_t v1, v3;
    struct s_14074bad0_0 *v2;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (struct s_14074bad0_0 *)sub_142b1d6c0(a1->f0x4_32);
        if (v2 != NULL) {
            return sub_14074bad0(v2, a1->f0x8_32);
        }
        v3 = 0;
    } else {
        v3 = v1;
    }
    return v3;
}

uint64_t sub_142b1d6c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_142b1d6c0_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                return sub_14074ba60(*(uint32_u *)(v5 + v1 * v2->f0x8_32 + 156));
            }
        }
    }
    return 0;
}
