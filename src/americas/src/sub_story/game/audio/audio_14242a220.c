#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_142429310.h"

uint64_t sub_14242a220(struct s_142429310_0 *a1, uint32_t a2)
{
    uint64_t v1, v8;
    uint32_t v2, v4, v5, v6;
    struct s_14242a220_32 *v3;
    void *v7;

    v1 = sub_142429310(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_1499fc910;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        v1 = v4;
    } else {
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            v1 = v4;
        } else {
            v1 = v4 * v3->f0x8_32;
            v8 = (uint64_t)v7 + v1 + 5142;
            *(uint16_u *)v8 = *(uint16_u *)v8 & 0xfffe;
        }
    }
    return v1;
}
