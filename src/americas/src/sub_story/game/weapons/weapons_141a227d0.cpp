#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141a227d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1412dccd0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145d4de60.h"

int32_t class_1463e90b0::vf4()
{
    this->sub_141a227e0();
    return 0;
}

void class_1463e90b0::sub_141a227e0()
{
    struct class_1463e9100 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_141a227e0_32 *v3;
    uint64_t v6;
    void *v8;

    v1 = (struct class_1463e9100 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e9100_vtbl *)((void *)&g_1463e9100));
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568328));
    if (v3 == NULL) {
        v3 = (struct s_141a227e0_32 *)sub_145d4de60();
    }
    v4 = v3->f0x14_32;
    v5 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v4 != v3->f0x10_32) {
        v6 = v4;
    } else {
        v7 = v4 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v3)) + 16, (v4 > 1 ? v7 : 1) + v4, (uint8_t)v7);
        v6 = v3->f0x14_32;
    }
    v8 = (void *)v3->f0x18_64;
    v3->f0x14_32 = v6 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v6 << 2)) = v5;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return;
}
