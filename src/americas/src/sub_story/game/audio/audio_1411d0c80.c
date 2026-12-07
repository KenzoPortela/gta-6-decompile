#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c80.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_1411d0c80(struct s_1411d0c80_0 *a1)
{
    struct class_14631d910 *v1, *v5;
    struct s_1411d0c80_32 *v2;
    struct s_1411d0c80_33 *v3;
    struct s_1411d0c80_34 *v4;
    uint64_t v6;
    uint32_t local_14;

    v1 = (struct class_14631d910 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411d0c80_32 *)sub_1411d0d10(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1411d0c80_33 *)sub_141460980(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1411d0c80_34 *)sub_144fce000(v3->f0x14_32);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
                v5 = (struct class_14631d910 *)a1->f0x18_64;
                local_14 = 0x3ed4a537;
                v6 = v5->vt->vf13(v5, &local_14, 0);
                v4->f0x340_16 = ((uint32_t)(uint8_t)v6 << 4) | ((uint32_t)v4->f0x340_16 & 0xffffffef);
            }
        }
    }
    return;
}

uint64_t sub_1411d0d10(struct class_14631d910 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_145213ad0(a1->f0x40_64);
}
