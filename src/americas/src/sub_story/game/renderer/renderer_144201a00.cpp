#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144201a00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_14589e150.h"
#include "americas/src/sub_story/game/scene/scene_145bd5140.h"

uint64_t class_1465c27f0::vf3(struct s_140014c20_0 *a2, void *a3)
{
    uint32_t v1, v3, v8, v12;
    struct s_144201a00_32 *v2;
    void *v4, *v6, *v9, *v14;
    struct s_14589e390_0 *v5;
    uint64_t v7, v13;
    struct s_144201a00_34 *v10;
    int32_t v11;
    uint128_t local_38;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = v2->f0xc_32;
        v4 = (void *)v2->f0x10_64;
        v5 = (struct s_14589e390_0 *)sub_145bd5140(v3, v4, a2);
        if ((uint8_t)(uint64_t)v5 != 0) {
            return (uint64_t)v5;
        }
        v6 = *(ptr_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3)) + 8);
        v7 = VCALL(v6, 12)(v6, __noarg, a2);
        v8 = this->f0x34_32;
        v9 = (void *)this->f0x38_64;
        if ((uint8_t)v7 == 0) {
            v10 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(v8 - 1) << 3))));
            if (v10 == NULL) {
                this->f0x34_32 = 0;
                goto L_b1;
            }
        } else {
            v11 = a2->f0x8_32;
            v10 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(v8 - 1) << 3))));
            if (v11 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8)) {
                if (v8 != 0) {
                    return (uint32_t)v11;
                }
                goto L_b1;
            }
        }
        sub_1457719b0(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
        this->f0x34_32 = 0;
    }
L_b1:
    this->vt->vf7__purecall(this, &local_38);
    v5 = (struct s_14589e390_0 *)sub_144f97130(24);
    if (v5 != NULL) {
        sub_14589e320(v5, a2, a3, &local_38);
    }
    v12 = this->f0x34_32;
    if (v12 == this->f0x30_32) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 48)), (v12 > 1 ? v12 >> 1 : 1) + v12);
        v13 = this->f0x34_32;
    } else {
        v13 = v12;
    }
    v14 = (void *)this->f0x38_64;
    this->f0x34_32 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 80) = local_38;
    return (uint64_t)v5;
}
