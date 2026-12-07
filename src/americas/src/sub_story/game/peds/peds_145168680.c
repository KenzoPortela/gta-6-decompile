#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145168680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

void sub_145168680(struct s_145168680_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v8;
    struct s_145168680_33 *v2;
    struct s_145168680_32 *v4;
    uint64_t v5;
    struct s_145168680_34 *v6;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v4 = (struct s_145168680_32 *)sub_145168730(a2);
    if (v4 != NULL) {
        v5 = sub_144fdec90(v4->f0x38_64);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        } else {
            v8 = 0x1ffff;
        }
        a1->f0x1c_32 = v8;
    }
    return;
}
