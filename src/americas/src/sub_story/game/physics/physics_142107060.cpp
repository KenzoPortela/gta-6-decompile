#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142107060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void class_146659830::sub_142107060(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142107060_32 *v3;
    void *v6;
    uint16_t v7;
    uint8_t local_20[16];

    v1 = this->f0xf8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = (void *)sub_144de7c70(v1);
        v7 = this->f0xe0_16;
        if (v7 == 0xffff) {
            *(uint64_u *)a2 = 0xffffffff00000000;
            return;
        }
        *(uint64_u *)local_20 = this->f0xd8_64;
        *(uint16_u *)&local_20[8] = v7;
        *(uint32_u *)&local_20[10] = this->f0xe2_32;
        *(uint16_u *)&local_20[14] = this->f0xe6_16;
        VCALL(v6, 33)(v6, a2, local_20);
        return;
    }
    *(uint64_u *)a2 = 0xffffffff00000000;
    return;
}
