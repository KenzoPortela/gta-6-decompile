#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438186a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1458d9930.h"

void sub_1438186a0(struct s_1438186a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1438186a0_32 *v2;
    void *v6, *v8;
    uint64_t v7, v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            v8 = (void *)sub_1458d9930(*(uint32_u *)(v6 + v3 * v2->f0x8_32 + 156));
            if (v8 != NULL) {
                v9 = *(uint64_u *)(*(uint64_u *)v8 + 424);
                ((fn_t)v9)(v8, v7, v9, v5); return;
            }
        }
    }
    return;
}
