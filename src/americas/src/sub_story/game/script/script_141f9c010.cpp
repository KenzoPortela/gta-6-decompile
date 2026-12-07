#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9c010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int32_t class_14628a4a0::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7, v10;
    struct s_141f9c010_32 *v5;
    void *v8, *v9;
    struct s_141f9c010_33 *v11;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v11 = (struct s_141f9c010_33 *)sub_14536abf0(v10);
    if ((v11 == NULL || (v11->f0x20_8 & 1) != 0) && (*(uint8_t *)(((char *)(v9)) + 177) & 8) == 0) {
        if (*(uint8_t *)(((char *)(v9)) + 48) == 2) {
            if ((uint8_t)sub_144dd0a60(v10) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
