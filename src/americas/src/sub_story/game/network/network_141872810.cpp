#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_1412dccd0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4c7b0.h"

uint64_t class_1463e3ce0::vf4()
{
    return ((uint64_t)(this->sub_141872820()));
}

struct class_1463e6210 *class_1463e3ce0::sub_141872820()
{
    struct class_1463e6210 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_141872820_32 *v3;
    uint64_t v7;
    void *v8;

    v1 = (struct class_1463e6210 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e6210_vtbl *)((void *)&g_1463e6210));
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568330));
    if (v3 == NULL) {
        v3 = (struct s_141872820_32 *)sub_145d4c7b0();
    }
    v4 = v3->f0x14_32;
    v5 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v4 == v3->f0x10_32) {
        v6 = v4 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v3)) + 16, (v4 > 1 ? v6 : 1) + v4, (uint8_t)v6);
        v7 = v3->f0x14_32;
    } else {
        v7 = v4;
    }
    v8 = (void *)v3->f0x18_64;
    v3->f0x14_32 = v7 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return v1;
}
