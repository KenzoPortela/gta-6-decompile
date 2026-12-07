#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1455447d0.h"

void sub_145895c70(struct class_146333ee0 *a1, struct s_145895d00_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint16_t v4;
    struct s_1412ea550_0 *v7;

    sub_145895d00((void *)a1 + 576, a2);
    v1 = a1->f0x2d4_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x250_32;
        a1->f0x2d4_32 = v3;
        v2 = v3;
    }
    v4 = a1->f0x24c_16;
    v5 = (((uint32_t)v4 & 1) << 10) | v2;
    if (((uint8_t)v4 & 0x10) != 0) {
        v6 = v5 | 0x800;
    } else {
        v6 = v5;
    }
    if (((uint8_t)v4 & 0x11) != 0) {
        a1->f0x2d4_32 = v6;
    }
    v7 = (struct s_1412ea550_0 *)sub_140ded9c0(a1->f0x278_32);
    if (v7 == NULL) {
        return;
    }
    sub_1412ea550(v7, (void *)a1 + 728, (void *)a1 + 736); return;
}

void sub_145895d00(struct s_145895d00_0 *a1, struct s_145895d00_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_16 = a2->f0xc_16;
    a1->f0x10_32 = a2->f0x10_32;
    if ((void *)a2 != a1) {
        a1->f0x18_32 = 0;
        v1 = a2->f0x18_32;
        if (v1 != 0) {
            v2 = (void *)a2 + 28;
            v3 = (uint64_t)v1 << 2;
            if (a1->f0x14_32 < v1) {
                a1->f0x14_32 = v1;
            }
            memcpy((void *)a1 + 28, v2, v3);
            a1->f0x18_32 = v1;
        }
    }
    sub_14546b690((void *)a1 + 48, a2->f0x30_64);
    a1->f0x38_32 = a2->f0x38_32;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    a1->f0x4d_64 = a2->f0x4d_64;
    sub_1453c60b0((void *)a1 + 88, (void *)a2 + 88);
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x80_64 = a2->f0x80_64;
    sub_1455447d0((void *)a1 + 136, a2->f0x88_64); return;
}
