#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426b6d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int8_t class_14625f770::vf8()
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_1426b6d40_32 *v5;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        if ((this->f0x112_8 & 4) == 0) {
            return v2;
        }
        return 0;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 != NULL) {
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0) {
            return 0;
        }
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    }
    return v2;
}
