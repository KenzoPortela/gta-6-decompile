#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141851ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d280.h"
#include "americas/src/sub_story/game/renderer/renderer_1431abb30.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"

void class_1463cc520::vf1()
{
    sub_141851ae0(((struct s_141851ae0_0 *)(this->f0x20_64))); return;
}

void sub_141851ae0(struct s_141851ae0_0 *a1)
{
    struct s_141851ae0_32 *v1;
    struct s_141851ae0_33 *v2;
    float v3, v7;
    struct s_141851ae0_34 *v4;
    uint8_t v5, v6;
    struct s_144d9e2f0_0 *v8;
    uint32_t v9;
    uint32_t local_74;
    uint8_t local_70[34];

    a1->f0x2ec_32 = 0xbf800000;
    if ((a1->f0x94_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_14151d280(((struct s_140fa4b30_39 *)(a1))) != 0 && a1->f0x9c_32 != 1) {
        return;
    }
    v1 = (struct s_141851ae0_32 *)a1->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141851ae0_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_70)), ((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128, 26, 0x763e6614);
    if (*(uint8_t *)&local_70[33] != 0) {
        return;
    }
    v3 = -1.0f;
    for (;;) {
        v4 = ((struct s_141851ae0_34 *)(*(ptr_u *)&local_70[8]));
        v5 = v4->f0xf_8;
        v6 = v5;
        if (v5 != 26) {
            v7 = 1.0f;
        } else {
            v7 = v4->f0x20_f32;
        }
        if (v7 > v3) {
            if (a1->f0x2e0_32 != 0) {
                v8 = (struct s_144d9e2f0_0 *)v4->f0x28_64;
                if (v8 == NULL) goto L_b14;
                sub_1431abb30(v8, &local_74);
                v9 = local_74;
                if (v9 != a1->f0x2e0_32) goto L_b14;
                v6 = v4->f0xf_8;
            }
            if (v6 == 26) {
                v3 = v4->f0x20_f32;
                a1->f0x2ec_32 = v4->f0x18_32;
            }
        }
    L_b14:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_70)));
        if (*(uint8_t *)&local_70[33] == 1) break;
    }
    return;
}
