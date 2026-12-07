#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4050.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1432eebc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"

int8_t sub_142ee4050(struct s_142ee4050_0 *a1, void *a2, uint32_t a3)
{
    struct s_142ee4050_33 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4, v7;
    struct s_142ee4050_34 *v5;
    struct s_142ee4050_35 *v6;

    v1 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(a1->f0x78_64 + 40)));
    v2 = v1->f0x118_16;
    v3 = (void *)v1->f0x110_64;
    v4 = (uint32_t)sub_140540ca0(v3, v2, a3);
    if (((v4 < v2) & (v4 != -1)) != 1) {
        return 0;
    }
    v5 = ((struct s_142ee4050_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142ee40e0(a1, v5) != 0) {
        v6 = (struct s_142ee4050_35 *)v5->f0x10_64;
        v7 = v6->f0x8_32;
        if (v7 != 0) {
            v6 = (struct s_142ee4050_35 *)sub_140531750(((struct class_146396d00 *)(((char *)(a2)) + 400)), v7);
            if ((uint8_t)(uint64_t)v6 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_142ee40e0(struct s_1452206a0_0 *a1, struct s_142ee40e0_1 *a2)
{
    struct s_142ee40e0_32 *v1;
    uint32_t v2, v5;
    struct s_142ee40e0_33 *v3;
    void *v4, *v6;
    uint64_t v7;
    uint8_t local_38[16];

    v1 = (struct s_142ee40e0_32 *)a2->f0x10_64;
    if (v1->f0xac_8 != 1) {
        return 1;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_23();
    if ((uint8_t)sub_1452206a0(a1, ((struct s_140050480_35 *)(local_38))) == 0) {
        return 0;
    }
    v2 = a2->f0x20_32;
    v3 = (struct s_142ee40e0_33 *)sub_1403744e0(((void *)(*(uint64_u *)&local_38[8])));
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v6 = v4;
        v7 = (uint64_t)v5 << 2;
        while (*(uint32_u *)v6 != v2) {
            if (v7 == 4) {
                return 0;
            }
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        }
    }
    v1 = ((struct s_142ee4050_35 *)(((char *)(v4)) + ((uint64_t)v5 << 2)));
    if (v6 != v1) {
        return 1;
    }
    return 0;
}
