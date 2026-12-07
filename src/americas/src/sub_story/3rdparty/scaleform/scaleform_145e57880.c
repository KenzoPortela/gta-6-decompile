#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57880.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

uint64_t sub_145e57880(struct s_145e57880_0 *a1)
{
    void *v1;
    struct class_146638fe0 *v2;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct class_146638fe0 *)VCALL(v1, 10)(v1, 208, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10001;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_t *)((void *)v2 + 64) = 0;
        sub_14518ae00((void *)v2 + 80);
        *(v256_u *)((void *)v2 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 128) = v256(0, 0, 0, 0);
        v2->vt = (void *)&g_146638fe0;
        *(uint128_t *)((void *)v2 + 160) = 0;
        v2->f0xb0_64 = 0x100000001;
        *(uint128_u *)((void *)v2 + 184) = 0;
        v2->f0xc8_64 = 0;
    }
    return sub_140284bd0(a1, v2);
}
