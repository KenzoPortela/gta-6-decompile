#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1464caef0::vf162()
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v6, v10, v11;
    struct s_142040710_32 *v3;
    struct s_140c83160_0 *v7;
    void *v8;
    struct s_142040710_33 *v12;
    uint8_t local_38[16];

    this->f0xab9_8 = 0;
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint128_t *)local_38 = 0;
    sub_140c83160(v7, v6 + (uint32_t)v2 * v3->f0x8_32, ((struct s_140003fc0_0 *)(local_38)), this->f0x24_32);
    v8 = *(ptr_u *)&local_38[8];
    v9 = *(uint32_u *)&local_38[4];
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v8)) + v11)));
            if ((uint8_t)sub_144f9fed0(v12) != 0 || v12->f0x70_32 == 23) {
                this->f0xab9_8 = 1;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    return;
}
