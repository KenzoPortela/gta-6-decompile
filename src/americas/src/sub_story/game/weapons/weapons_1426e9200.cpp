#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e9200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"

int8_t class_146212630::vf2(struct s_1418e4a30_0 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9;
    struct s_1426e9200_32 *v3;
    uint64_t v4, v10;
    uint8_t v11;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 != this->f0x10_32), 0)) {
        return 0;
    }
    v2 = a2->f0xb0_32;
    if (v2 == 0x1ffff) {
        v3 = (struct s_1426e9200_32 *)(uint64_t)v1;
        v4 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v5 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v7 = this->f0xb0_32;
    if (v7 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v10 = v8 * v3->f0x8_32 + v3->f0x0_64;
            if (v4 != v10) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            return v11;
        }
    }
    v10 = 0;
    if (v4 == v10) {
        return 1;
    }
    return 0;
}
