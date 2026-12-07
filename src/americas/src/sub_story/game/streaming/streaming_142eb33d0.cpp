#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb33d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/control/control_1419754a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17830.h"

int32_t class_1463964c0::vf4()
{
    struct s_142eb33d0_32 *v1;
    uint32_t v2, v3, v4, v9, v10, v11;
    uint64_t v5, v12;
    void *v6, *v13;
    struct class_146396510 *v7;
    struct s_142eb33d0_33 *v8;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_147ed56c8));
    if (v1 == NULL) {
        v1 = (struct s_142eb33d0_32 *)sub_145d17770();
    }
    v2 = (uint32_t)(uint64_t)this - *(uint32_u *)&g_14ab83ec0;
    v3 = v1->f0x14_32;
    if (v3 == v1->f0x10_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v1)) + 16, (v3 > 1 ? v4 : 1) + v3, (uint8_t)v4);
        v5 = v1->f0x14_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)v1->f0x18_64;
    v1->f0x14_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = v2;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    v7 = (struct class_146396510 *)sub_144f97130(144);
    if (v7 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v7))->ctor();
        v7->f0x10_64 = 0;
        v7->f0x18_32 = 256;
        v7->vt = ((struct class_146396510_vtbl *)((void *)&g_146396510));
        v7->f0x20_32 = this->f0x8_32;
        *(v256_u *)(((char *)((void *)v7)) + 36) = *(v256_u *)(((char *)((void *)this)) + 12);
        v7->f0x44_32 = this->f0x2c_32;
        v7->f0x48_8 = this->f0x30_8;
        v7->f0x49_8 = this->f0x31_8;
        *(v256_u *)(((char *)((void *)v7)) + 76) = *(v256_u *)(((char *)((void *)this)) + 52);
        v7->f0x6c_8 = this->f0x54_8;
        v7->f0x6d_8 = this->f0x55_8;
        *(v256_u *)(((char *)((void *)v7)) + 112) = *(v256_u *)(((char *)((void *)this)) + 88);
    }
    v8 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568440));
    if (v8 == NULL) {
        v8 = (struct s_142eb33d0_33 *)sub_145d17830();
    }
    v9 = v8->f0x14_32;
    v10 = v7 != NULL ? (uint32_t)(uint64_t)v7 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v9 == v8->f0x10_32) {
        v11 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v8)) + 16, (v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
        v12 = v8->f0x14_32;
    } else {
        v12 = v9;
    }
    v13 = (void *)v8->f0x18_64;
    v8->f0x14_32 = v12 + 1;
    if (v13 != NULL) {
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = v10;
    }
    v8->f0x22_8 = 1;
    v8->f0x21_8 = v8->f0x20_8;
    v8->f0x24_8 = 1;
    return 0;
}
