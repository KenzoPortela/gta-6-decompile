#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff540.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/physics/physics_1442bbfe0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"

uint64_t sub_1458ff540(struct s_1458ff540_0 *a1, struct s_1458ff540_1 *a2)
{
    uint64_t v1, v2;
    struct s_1458ff540_1 *v3, *v5;
    uint32_t v4, v6;
    uint8_t local_18[8];

    v1 = sub_144eac4f0(5);
    sub_140644b10(local_18, (uint32_t)v1);
    sub_140644ef0();
    if (a2 != NULL && a1->f0x20_64 != 0) {
        v2 = VCALL(a2, 1)(a2);
        if (v2 == *(uint64_u *)&g_146d9eb70) {
            v3 = (struct s_1458ff540_1 *)a1->f0x230_64;
            if (v3 != a2) {
                v4 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
                v5 = (struct s_1458ff540_1 *)a1->f0x230_64;
                if (v5 != NULL) {
                    v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
                a1->f0x230_64 = (uint64_t)a2;
                v3 = a2;
            }
            sub_1458ff600(a1->f0x108_64, v3->f0x18_64);
        }
    }
    sub_140645130();
    return sub_140644920(local_18);
}

struct class_1465a1960 *class_1466950a0__vf1(void)
{
    return *(ptr_u *)&g_146d9eb70;
}

void sub_1458ff600(uint64_t a1, uint64_t a2)
{
    struct s_1458ff600_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_1458ff600_32 *)sub_1458ff640(a1);
        if (v1->f0x10_32 == 0) {
            v1->f0x10_32 = 1;
        }
        v1->f0x18_64 = a2;
        v1->f0x14_32 = 1;
    }
    return;
}

uint64_t sub_1458ff640(uint64_t a1)
{
    return sub_1458ff650(a1);
}

uint64_t sub_1458ff650(uint64_t a1)
{
    return sub_1408bb600(a1) + 8;
}
